using System;


public class TemperatureChangedEventArgs : EventArgs
{
    public double OldTempareture { get; }
    public double NewTemperature { get; }
    public double Diffrence { get; }


    public TemperatureChangedEventArgs(double OldTempareture, double NewTemperature)
    {
        this.OldTempareture = OldTempareture;
        this.NewTemperature = NewTemperature;
        this.Diffrence = NewTemperature - OldTempareture;
    }
}

public class Thermostat
{
    public event EventHandler<TemperatureChangedEventArgs> ThermostatChanged;

    private double OldTemperature;
    private double CurrentTemperature;

    public void SetTemperature(double newTemperature)
    {
        if (newTemperature != CurrentTemperature)
        {

            OldTemperature = CurrentTemperature;
            CurrentTemperature = newTemperature;

            RaiseTemperatureChanged(OldTemperature, CurrentTemperature);
        }
    }

    public void RaiseTemperatureChanged(double OldTemperature, double CurrentTemperature)
    {
        RaiseTemperatureChanged(new TemperatureChangedEventArgs(OldTemperature, CurrentTemperature));
    }

    protected virtual void RaiseTemperatureChanged(TemperatureChangedEventArgs e)
    {
        ThermostatChanged?.Invoke(this, e);
    }
}

public class Display
{
    public void Subscribe(Thermostat thermostat)
    {
        thermostat.ThermostatChanged += HandleTemperatureChange;
    }

    public void HandleTemperatureChange(object sender, TemperatureChangedEventArgs e)
    {
        Console.WriteLine("\n\nTemperature Changed:");
        Console.WriteLine($"Temperature Changed From {e.OldTempareture}°C");
        Console.WriteLine($"Temperature Changed To {e.NewTemperature}°C");
        Console.WriteLine($"Temperature Differance To {e.Diffrence}°C");
    }
}

internal class Program
{
    static void Main(string[] args)
    {
        Thermostat thermostat = new Thermostat();
        Display display = new Display();

        display.Subscribe(thermostat);

        thermostat.SetTemperature(20);
        thermostat.SetTemperature(20);
        thermostat.SetTemperature(20);


        thermostat.SetTemperature(30);
        Console.ReadLine();
    }
}


