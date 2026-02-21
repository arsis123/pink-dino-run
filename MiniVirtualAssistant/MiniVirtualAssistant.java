import java.util.Scanner;
import java.time.LocalDate;
import java.time.LocalTime;

public class MiniVirtualAssistant {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        String command;

        System.out.println("🤖 Mini Virtual Assistant Started");
        System.out.println("Type 'exit' to close the assistant");

        while (true) {
            System.out.print("\nYou: ");
            command = sc.nextLine().toLowerCase();

            if (command.contains("hello")) {
                System.out.println("Assistant: Hello! How can I help you?");
            } else if (command.contains("time")) {
                System.out.println("Assistant: Current time is " + LocalTime.now());
            } else if (command.contains("date")) {
                System.out.println("Assistant: Today's date is " + LocalDate.now());
            } else if (command.contains("exit")) {
                System.out.println("Assistant: Goodbye!");
                break;
            } else {
                System.out.println("Assistant: Sorry, I don't understand that command.");
            }
        }

        sc.close();
    }
}

