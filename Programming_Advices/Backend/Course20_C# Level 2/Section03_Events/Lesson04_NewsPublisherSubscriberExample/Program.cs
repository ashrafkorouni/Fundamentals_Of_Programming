using System;


public class NewsArticle
{
    public string Title { get; }
    public string Content { get; }

    public NewsArticle(string title, string content)
    {
        this.Title = title;
        this.Content = content;
    }
}

public class NewsPublisher
{
    public event EventHandler<NewsArticle> NewNewsArticle;

    public void PublishNews(string Title, string Content)
    {

        NewsPublished(Title, Content);

    }

    public void NewsPublished(string Title, string Content)
    {
        NewsPublished(new NewsArticle(Title, Content));
    }

    protected virtual void NewsPublished(NewsArticle newsArticle)
    {
        NewNewsArticle?.Invoke(this, newsArticle);
    }
}

public class NewsSubscriber
{
    public string Name { get; }

    public NewsSubscriber(string Name)
    {
        this.Name = Name;
    }

    public void Subscribed(NewsPublisher publisher)
    {
        publisher.NewNewsArticle += HandleNewNews;
    }

    public void UnSubscribed(NewsPublisher publisher)
    {
        publisher.NewNewsArticle -= HandleNewNews;
    }

    public void HandleNewNews(object sender, NewsArticle Article)
    {
        Console.WriteLine($"{Name} received a new news article");
        Console.WriteLine($"Title: {Article.Title}");
        Console.WriteLine($"Content: {Article.Content}");
        Console.WriteLine();
    }

}

internal class Program
{
    static void Main(string[] args)
    {
        NewsPublisher publisher = new NewsPublisher();
        NewsSubscriber subscriber1 = new NewsSubscriber("Subscriber1");

        NewsSubscriber subscriber2 = new NewsSubscriber("Subscriber2");

        subscriber1.Subscribed(publisher);
        subscriber2.Subscribed(publisher);

        publisher.PublishNews("Breaking News", "A significant event just happened!");
        publisher.PublishNews("Tech Update", "New gadgets are hitting the markets.");

        subscriber1.UnSubscribed(publisher);

        publisher.PublishNews("Weather Forecast", "Expect sunny weather for the weekend!");

        subscriber2.UnSubscribed(publisher);

        publisher.PublishNews("Final Edition", "Last news update for today.");


    }
}
