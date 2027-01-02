import java.util.Scanner;
public class PalindromeString { public static void main(String[] args) { String s=new Scanner(System.in).nextLine(); String r=new StringBuilder(s).reverse().toString(); System.out.println(s.equalsIgnoreCase(r)?"Palindrome":"Not palindrome"); } }
