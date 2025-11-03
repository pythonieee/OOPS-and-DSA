class  Box<T> 
{
    private T item  ;
    public void setItem(T item)
    {
        this.item = item ;
    }
    public T getItem()
    {
        return item ;
    }
}


public class Generics {
    public static void main(String[] args) {
        // Create a Box that *only* holds Strings
        Box<String> stringBox = new Box<>();
        stringBox.setItem("Hello");
        // stringBox.setItem(123); // This would be a COMPILE ERROR

        // Create a Box that *only* holds Integers
        Box<Integer> intBox = new Box<>();
        intBox.setItem(123);

        System.out.println("The item set in intBox is : "+ intBox.getItem());
        System.out.println("The item set in stringBox is : "+ stringBox.getItem());

    }
}
