using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

class clsCalculator
{
    private float _Result = 0;
    private string _LastOperation = "Clear";
    private float _LastNumber;

    private bool _IsDivideZero(float value)
    {  return value == 0; }

    public void Add(float value)
    {
        _LastOperation = "Adding";
        _LastNumber = value;
        _Result += value;
    }

    public void Subtract(float value)
    {
        _LastOperation = "Subtracting";
        _LastNumber = value;
        _Result -= value;
    }

    public bool Divide(float value)
    {
        _LastOperation = "Dividing";
        bool Succeeded = true;

        if(_IsDivideZero(value))
        {
            _LastNumber = value;
            _Result /= 1;

            Succeeded = false;
        }
        else
        {
            _LastNumber = value;
            _Result /= value;
        }

        return Succeeded;
    }

    public void Multiply(float value)
    {
        _LastNumber = value;
        _LastOperation = "Multipling";
        _Result *= value;
    }

    public void Clear()
    {
        _LastNumber = 0;
        _Result = 0;
        _LastOperation = "Clearing";
    }

    public void Print()
    {
        Console.WriteLine("Result After {0} {1} is: {2}", _LastOperation, _LastNumber, _Result);
      
    }
}

namespace Calculator_Project_Solution
{
    internal class Program
    {
        static void Main(string[] args)
        {
            clsCalculator Calculator1 = new clsCalculator();
            Calculator1.Add(10);
            Calculator1.Print();

            Calculator1.Add(100);
            Calculator1.Print();


            Calculator1.Subtract(20);
            Calculator1.Print();

            Calculator1.Divide(0);
            Calculator1.Print();

            Calculator1.Divide(2);
            Calculator1.Print();


            Calculator1.Multiply(3);
            Calculator1.Print();

            Calculator1.Add(10);
            Calculator1.Print();



            Calculator1.Clear();
            Calculator1.Print();

            Console.ReadLine();
        }
    }
}
