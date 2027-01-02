interface Shape { double area(); }
class Circle implements Shape { public double area(){return Math.PI*3*3;} }
public class InterfaceExample { public static void main(String[] args){System.out.println(new Circle().area());} }
