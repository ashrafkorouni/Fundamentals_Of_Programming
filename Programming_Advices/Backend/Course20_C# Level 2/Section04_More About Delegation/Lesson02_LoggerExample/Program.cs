using System;
using System.IO;

public class Logger
{
    public delegate void LogAction(string message);

    private LogAction _logAction;


    public Logger(LogAction Action)
    {
        _logAction = Action;
    }

    public void Log(string message)
    {
        _logAction?.Invoke(message);
    }
}

internal class Program
{
    public static void LogToScreen(string message)
    {
        Console.WriteLine(message + "Hello");
    }

    public static void LogToFile(string message)
    {
        string fileName = "Log.txt";

        using (StreamWriter writer = new StreamWriter(fileName, true))
        {
            writer.WriteLine(message);
        }
    }

    public static void LogToDatabase(string message)
    {
        Console.WriteLine(message);
    }


    static void Main(string[] args)
    {
        Logger screenLogger = new Logger(LogToScreen);
        Logger fileLogger = new Logger(LogToFile);
        Logger DBLogger = new Logger(LogToDatabase);


        screenLogger.Log("This will be logged in the screen.");
        fileLogger.Log("This will be logged in the file.");
        DBLogger.Log("This will be logged to database.");


        Console.ReadLine();
    }
}

