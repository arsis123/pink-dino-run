package service;

import model.Book;
import java.util.ArrayList;
import java.util.List;

public class BookService {

    private List<Book> books = new ArrayList<>();
    private int nextId = 1;

    public BookService() {
        // Add all your books here
        addBook("The 48 Laws of Power", "Robert Greene", 25.99, 10);
        addBook("The Laws of Human Nature", "Robert Greene", 27.99, 8);
        addBook("The 33 Strategies of War", "Robert Greene", 26.99, 5);
        addBook("The Art of Seduction", "Robert Greene", 24.99, 7);
        addBook("Mastery", "Robert Greene", 29.99, 6);
        addBook("The Prince", "Niccolò Machiavelli", 19.99, 12);
        addBook("The Art of War", "Sun Tzu", 15.99, 15);
        addBook("On War", "Carl von Clausewitz", 22.99, 4);
        addBook("The Power Broker", "Robert A. Caro", 32.99, 3);
        addBook("Dictator's Handbook", "Bruce Bueno de Mesquita", 21.99, 5);
        addBook("Influence", "Robert Cialdini", 20.99, 10);
        addBook("Pre-Suasion", "Robert Cialdini", 22.99, 8);
        addBook("Thinking, Fast and Slow", "Daniel Kahneman", 23.99, 9);
        addBook("Games People Play", "Eric Berne", 18.99, 7);
        addBook("What Every BODY Is Saying", "Joe Navarro", 19.99, 6);
        addBook("Never Split the Difference", "Chris Voss", 21.99, 8);
        addBook("The Elephant in the Brain", "Kevin Simler", 25.99, 4);
        addBook("Predictably Irrational", "Dan Ariely", 22.99, 7);
        addBook("Meditations", "Marcus Aurelius", 18.99, 15);
        addBook("The Obstacle Is the Way", "Ryan Holiday", 19.99, 15);
    }

    public void addBook(String title, String author, double price, int stock) {
        books.add(new Book(nextId++, title, author, price, stock));
    }

    public void viewBooks() {
        for (Book b : books) {
            System.out.println(b);
        }
    }

    public List<Book> getAllBooks() {
        return books;
    }

    public Book findBookById(int id) {
        for (Book b : books) {
            if (b.getId() == id) return b;
        }
        return null;
    }

    public Book getBookById(int id) {
        return findBookById(id);
    }

    public boolean isInStock(Book book, int qty) {
        return book.getStock() >= qty;
    }

    public void updateStock(Book book, int qty) {
        book.reduceStock(qty);
    }
}