import java.nio.file.*;
public class FileRead { public static void main(String[] args) throws Exception { System.out.println(Files.readString(Path.of("java-notes.txt"))); } }
