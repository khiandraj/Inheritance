package Inheritance;

    public class Student extends Person {
        private String major;
     
        public Student(String name, int age, String major) {
            super(name, age);
            this.major = major;
        }
     
        public String getMajor() { return major; }
        public void setMajor(String major) { this.major = major; }
     
        @Override
        public void introduce() {
            System.out.println("Hi, my name is " + getName() + ", I am " + getAge() +
                    " years old, and I study " + major + ".");
        }
    }

