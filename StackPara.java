
import java.util.Scanner;
import java.util.Stack;

public class StackPara {
    public static void main(String[] args) {
        Scanner scr = new Scanner(System.in); 
        Stack<Character> stack = new Stack<>();

        System.out.println("Enter parenthesis");
        String para = scr.next(); //()
        
        for(int i=0;i<para.length();i++){
            char c = para.charAt(i);
            stack.push(c);
        }

        System.out.println(stack);

    }
}
