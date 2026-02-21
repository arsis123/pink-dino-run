package service;

import model.Book;
import model.Order;
import model.User;
import java.util.ArrayList;
import java.util.List;

public class OrderService {
    private List<Order> orders = new ArrayList<>();
    private int nextOrderId = 1;

    public void placeOrder(User user, Book book, int quantity) {
        if (book == null) {
            System.out.println("❌ Book not found!");
            return;
        }
        
        if (book.getStock() < quantity) {
            System.out.println("❌ Not enough stock! Available: " + book.getStock());
            return;
        }
        
        List<Book> orderedBooks = new ArrayList<>();
        for (int i = 0; i < quantity; i++) {
            orderedBooks.add(book);
        }
        
        Order order = new Order(nextOrderId++, user.getId(), orderedBooks);
        orders.add(order);
        
        book.reduceStock(quantity);
        
        System.out.println("✅ Order placed successfully!");
        System.out.println("Order ID: " + order.getOrderId());
        System.out.println("Total: $" + order.getTotalPrice());
    }

    public Order createOrder(int userId, List<Book> selectedBooks) {
        Order order = new Order(nextOrderId++, userId, selectedBooks);
        orders.add(order);
        return order;
    }

    public void viewOrders() {
        if (orders.isEmpty()) {
            System.out.println("No orders yet.");
        } else {
            for (Order o : orders) {
                System.out.println(o);
            }
        }
    }
    
    public void viewUserOrders(int userId) {
        boolean found = false;
        System.out.println("\n📦 Your Orders:");
        for (Order o : orders) {
            if (o.getUserId() == userId) {
                System.out.println(o);
                found = true;
            }
        }
        if (!found) {
            System.out.println("No orders found.");
        }
    }
}