int main() {
    int choice;

    printf("Programming Language Menu\n");
    printf("1. C\n2. C++\n3. Java\n4. Python\n5. JavaScript\n");
    
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("C: A powerful procedural programming language used for system and application programming.\n");
            break;

        case 2:
            printf("C++: An object-oriented programming language based on C.\n");
            break;

        case 3:
            printf("Java: A popular object-oriented language used for applications, web, and Android development.\n");
            break;

        case 4:
            printf("Python: A simple and versatile programming language widely used in web development, AI, and data science.\n");
            break;

        case 5:
            printf("JavaScript: A scripting language mainly used to make web pages interactive.\n");
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}