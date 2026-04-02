package Inheritance;

public class GraduateStudent extends Student {
    private String researchTopic;
 
    public GraduateStudent(String name, int age, String major, String researchTopic) {
        super(name, age, major);
        this.researchTopic = researchTopic;
    }
 
    public String getResearchTopic() { return researchTopic; }
    public void setResearchTopic(String researchTopic) { this.researchTopic = researchTopic; }
 
    @Override
    public void introduce() {
        System.out.println("Hi, my name is " + getName() + ", I am " + getAge() +
                " years old, I study " + getMajor() +
                ", and my research topic is " + researchTopic + ".");
    }
}