// **************  Advance OOP Homework  ***************

//Homework   37 - 40
//
//Level 1 (basic): Create Animal with a name and a speak() method. Derive Dog publicly and call both from main().
//
//Level 2 (easy): Create Shape with a protected width and height. Derive Rectangle with an area() method that uses them.
//
//Level 3 (easy-medium): Create Person (name, age) and Teacher (subject, salary). Use constructors so Teacher forwards name and age to Person. Add a display() method.
//
//Level 4 (medium): Build a Base class with one public, one protected and one private member. Derive three classes (public, protected and private). In each, print what is accessible, and put the failing lines in comments with a note on why they fail.
//
//Level 5 (hard): Build the multilevel chain Person ? Employee ? Manager. Employee stores a salary and Manager adds a bonus. Add a totalPay() method and a menu loop that reads several managers from user input.
//
//Level 6 (challenge, hard): Model a library: Item ? Book ? TextBook. Give each level its own data, forward constructors correctly, and add display() at every level. TextBook::display() should call the parent’s version first.








//Homework  41 - 45

//Level 1 (easy): Create Teacher and Researcher, each with one protected int and a setter. Derive Professor publicly from both and print the sum of the two values.
//
//Level 2 (easy-medium): Make two base classes that both define display(). In the derived class, call both versions with ::. Then call one specific version from main().
//
//Level 4 (medium): Build a UnitConverter that inherits from TemperatureConverter (°C ? °F) and LengthConverter (km ? miles). Add a menu loop with cin, and reject invalid choices.
//
//Level 6 (hard challenge): Model a diamond: Account (account number, balance) is a virtual base for SavingsAccount (interest rate) and CurrentAccount (overdraft limit). PremiumAccount inherits from both. Forward the constructors correctly, and add applyInterest() and a withdraw() that respects the overdraft










//Homework  50 - 53 (Pointers)

//Level 1 (easy): Allocate one float and an array of 5 ints with new. Fill the array with squares (1, 4, 9, 16, 25), print everything, then free both correctly.
//
//Level 2 (easy): Create a Student class (roll number, marks) with setData() and show(). Allocate one object with new, use only ->, then delete it.
//
//Level 3 (medium): Create an Employee class (id, salary). Read n from the user and allocate n employees with new[]. Fill them with cin, print them with a travelling pointer, and find the highest salary. Keep a separate start pointer so delete[] works.
//
//Level 5 (hard): Build a Calculator class whose add, subtract and multiply return Calculator& for chaining. Add result() and reset(). Test it on a stack object and on a heap object. Also print this inside one method and prove it equals the object's address.
//
//Level 6 (hard challenge): Build a StudentList class that holds a dynamic array of Student objects (capacity and count). Write add() so that when the array is full, it allocates a bigger array, copies the objects, frees the old one, and continues. Test it with 10 additions starting at capacity 2.










