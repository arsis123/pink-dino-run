package main;

import model.Book;
import model.User;
import service.BookService;
import service.UserService;
import service.OrderService;

import java.util.List;
import java.util.Scanner;

public class Main {

    static Scanner scanner = new Scanner(System.in);
    static BookService bookService = new BookService();
    static UserService userService = new UserService();
    static OrderService orderService = new OrderService();
    static User currentUser;

    public static void main(String[] args) {

        System.out.print("Enter your name to register: ");
        currentUser = userService.registerUser(scanner.nextLine());

        while (true) {
            System.out.println("\n📖 ONLINE BOOKSTORE");
            System.out.println("1. View Books");
            System.out.println("2. Buy Book");
            System.out.println("3. View My Orders");
            System.out.println("4. Exit");
            System.out.print("Choose: ");

            int choice = scanner.nextInt();
            scanner.nextLine(); // Consume newline

            switch (choice) {
                case 1 -> viewBooks();
                case 2 -> buyBook();
                case 3 -> viewMyOrders();
                case 4 -> {
                    System.out.println("👋 Goodbye!");
                    System.exit(0);
                }
                default -> System.out.println("❌ Invalid option");
            }
        }
    }

    static void viewBooks() {
        List<Book> books = bookService.getAllBooks();
        System.out.println("\n📚 Available Books:");
        for (Book book : books) {
            System.out.println(book);
        }
    }

    static void buyBook() {
        viewBooks();
        System.out.print("Enter Book ID: ");
        int id = scanner.nextInt();

        Book book = bookService.getBookById(id);
        if (book == null) {
            System.out.println("❌ Book not found");
            return;
        }

        System.out.print("Enter quantity: ");
        int qty = scanner.nextInt();
        scanner.nextLine(); // Consume newline
        
        if (qty <= 0) {
            System.out.println("❌ Quantity must be positive");
            return;
        }

        orderService.placeOrder(currentUser, book, qty);
    }
    
    static void viewMyOrders() {
        orderService.viewUserOrders(currentUser.getId());
    }
}