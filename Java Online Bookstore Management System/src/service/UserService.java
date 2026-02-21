package service;

import model.User;
import java.util.ArrayList;
import java.util.List;

public class UserService {
    private int nextId = 1;
    private List<User> users = new ArrayList<>();

    public UserService() {
        // default admin account
        users.add(new User(nextId++, "admin", "admin", "ADMIN"));
    }

    public User registerUser(String name) {
        User user = new User(nextId++, name, "", "CUSTOMER");
        users.add(user);
        System.out.println("User registered: " + name);
        return user;
    }

    public void register(String username, String password) {
        if (getUserByUsername(username) != null) {
            System.out.println("Username already exists!");
            return;
        }
        users.add(new User(nextId++, username, password, "CUSTOMER"));
        System.out.println("Registration successful! Please login.");
    }

    public User login(String username, String password) {
        for (User u : users) {
            if (u.getUsername().equals(username) && u.getPassword().equals(password)) {
                return u;
            }
        }
        return null;
    }

    public void viewUsers() {
        for (User u : users) {
            System.out.println(u);
        }
    }

    public User getUserByUsername(String username) {
        for (User u : users) {
            if (u.getUsername().equals(username)) return u;
        }
        return null;
    }
}