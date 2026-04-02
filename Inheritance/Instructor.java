package Inheritance;

    public class Instructor extends Person {
        private String department;
     
        public Instructor(String name, int age, String department) {
            super(name, age);
            this.department = department;
        }
     
        public String getDepartment() { return department; }
        public void setDepartment(String department) { this.department = department; }
     
        @Override
        public void introduce() {
            System.out.println("Hi, my name is " + getName() + ", I am " + getAge() +
                    " years old, and I teach in the " + department + " department.");
        }
    }
     

