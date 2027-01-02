import java.nio.file.*;
public class FileWrite { public static void main(String[] args) throws Exception { Files.writeString(Path.of("java-notes.txt"),"Java file example\n"); } }
