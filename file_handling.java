import java.io.* ;

public class file_handling {
    public static void main(String[] args) {
        try {
        BufferedWriter out = new BufferedWriter(new FileWriter("First.txt" , true)) ;
        out.write("Hello \n");
        out.close();

        BufferedReader in = new BufferedReader(new FileReader("First.txt")) ;
        String line ;
        while((line = in.readLine())!= null)
        {
            System.out.println(line);
        }

        in.close();
        } catch (Exception e) {
            System.out.println("The error : " + e.getMessage());
        }
         
    }
}
