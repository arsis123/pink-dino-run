package model;

import java.util.List;
import java.time.LocalDate;

public class Order {
    private int orderId;
    private int userId;
    private List<Book> books;
    private double totalPrice;
    private LocalDate date;

    public Order(int orderId, int userId, List<Book> books) {
        this.orderId = orderId;
        this.userId = userId;
        this.books = books;
        this.totalPrice = books.stream()
                               .mapToDouble(Book::getPrice)
                               .sum();
        this.date = LocalDate.now();
    }

    public int getOrderId() { return orderId; }
    public int getUserId() { return userId; }
    public List<Book> getBooks() { return books; }
    public double getTotalPrice() { return totalPrice; }
    public LocalDate getDate() { return date; }

    @Override
    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("Order ID: ").append(orderId).append("\n");
        sb.append("User ID: ").append(userId).append("\n");
        sb.append("Books:\n");
        for (Book b : books) {
            sb.append("- ")
              .append(b.getTitle())
              .append(" ($")
              .append(b.getPrice())
              .append(")\n");
        }
        sb.append("Total: $").append(totalPrice).append("\n");
        sb.append("Date: ").append(date).append("\n");
        return sb.toString();
    }
}