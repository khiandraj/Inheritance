package Inheritance;

public class UniversityDriver {
    public static void main(String[] args) {
        Person[] people = new Person[5];
 
        people[0] = new Person("John", 30);
        people[1] = new Student("Alice", 20, "Computer Science");
        people[2] = new Student("Bob", 19, "Mathematics");
        people[3] = new GraduateStudent("Carol", 24, "Data Science", "Machine Learning");
        people[4] = new Instructor("Dr. Smith", 45, "Computer Science");
 
        for (Person p : people) {
            p.introduce();
        }
    }
}
