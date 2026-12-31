    public class marks
    {
     public static void main(String args[])
	  {
    int sub1 = 85;
    int sub2 = 90;
    int sub3 = 80;
    int sub4 = 95;

    int total = sub1 + sub2 + sub3 + sub4;

    double avg = total / 4.0;

    System.out.println("Total Marks: " + total);
    System.out.println("Average Marks: " + avg);

    if (avg >= 90 && avg <= 100) {
        System.out.println("Grade: A+");
    }
    else if (avg >= 80 && avg < 90) {
        System.out.println("Grade: A");
    }
    else if (avg >= 70 && avg < 80) {
        System.out.println("Grade: B");
    }
    else if (avg >= 60 && avg < 70) {
        System.out.println("Grade: C");
    }
    else if (avg >= 40 && avg < 60) {
        System.out.println("Grade: D");
    }
    else if (avg >= 0 && avg < 40) {
        System.out.println("Grade: Fail");
    }
    else {
        System.out.println("Invalid Marks!");
    }
    }
    }

