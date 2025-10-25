#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Function prototypes
void displayQuestion(int questionNum, string question, string options[]);
char getUserAnswer();
bool checkAnswer(char userAnswer, char correctAnswer);
void displayResult(int score, int totalQuestions);
void displayWelcomeMessage();

int main() {
    // Quiz data arrays
    const int TOTAL_QUESTIONS = 5;
    
    // Array to store questions
    string questions[TOTAL_QUESTIONS] = {
        "What is the capital of France?",
        "Which programming language is known for its use in web development?",
        "What is the largest planet in our solar system?",
        "In which year did World War II end?",
        "What does CPU stand for in computer science?"
    };
    
    // 2D array to store options for each question (4 options per question)
    string options[TOTAL_QUESTIONS][4] = {
        {"A) London", "B) Berlin", "C) Paris", "D) Madrid"},
        {"A) Python", "B) JavaScript", "C) C++", "D) Java"},
        {"A) Earth", "B) Jupiter", "C) Saturn", "D) Mars"},
        {"A) 1944", "B) 1945", "C) 1946", "D) 1947"},
        {"A) Central Processing Unit", "B) Computer Processing Unit", "C) Central Program Unit", "D) Computer Program Unit"}
    };
    
    // Array to store correct answers
    char correctAnswers[TOTAL_QUESTIONS] = {'C', 'B', 'B', 'B', 'A'};
    
    // Variables for scoring
    int score = 0;
    char userAnswer;
    
    // Display welcome message
    displayWelcomeMessage();
    
    // Main quiz loop
    for (int i = 0; i < TOTAL_QUESTIONS; i++) {
        cout << "\n" << string(60, '=') << endl;
        cout << "QUESTION " << (i + 1) << " of " << TOTAL_QUESTIONS << endl;
        cout << string(60, '=') << endl;
        
        // Display current question and options
        displayQuestion(i + 1, questions[i], options[i]);
        
        // Get user's answer
        userAnswer = getUserAnswer();
        
        // Check if answer is correct and update score
        if (checkAnswer(userAnswer, correctAnswers[i])) {
            cout << "\n✅ Correct! Well done!" << endl;
            score++;
        } else {
            cout << "\n❌ Incorrect! The correct answer was: " << correctAnswers[i] << endl;
        }
        
        // Pause before next question
        cout << "\nPress Enter to continue to the next question...";
        cin.ignore();
        cin.get();
    }
    
    // Display final results
    cout << "\n" << string(60, '=') << endl;
    cout << "QUIZ COMPLETED!" << endl;
    cout << string(60, '=') << endl;
    
    displayResult(score, TOTAL_QUESTIONS);
    
    return 0;
}

/**
 * Displays a question with its options in a formatted manner
 * @param questionNum - The question number
 * @param question - The question text
 * @param options - Array containing the four options
 */
void displayQuestion(int questionNum, string question, string options[]) {
    cout << "\n" << question << "\n" << endl;
    
    // Display all four options
    for (int i = 0; i < 4; i++) {
        cout << "  " << options[i] << endl;
    }
    
    cout << "\nEnter your answer (A, B, C, or D): ";
}

/**
 * Gets and validates user input for their answer choice
 * @return char - The validated answer choice
 */
char getUserAnswer() {
    char answer;
    
    while (true) {
        cin >> answer;
        answer = toupper(answer); // Convert to uppercase for consistency
        
        // Validate input
        if (answer == 'A' || answer == 'B' || answer == 'C' || answer == 'D') {
            return answer;
        } else {
            cout << "Invalid input! Please enter A, B, C, or D: ";
        }
    }
}

/**
 * Checks if the user's answer matches the correct answer
 * @param userAnswer - The user's answer choice
 * @param correctAnswer - The correct answer
 * @return bool - True if correct, false otherwise
 */
bool checkAnswer(char userAnswer, char correctAnswer) {
    return (userAnswer == correctAnswer);
}

/**
 * Displays the final result with score and appropriate message
 * @param score - Number of correct answers
 * @param totalQuestions - Total number of questions
 */
void displayResult(int score, int totalQuestions) {
    double percentage = (double)score / totalQuestions * 100;
    
    cout << "\n📊 YOUR RESULTS:" << endl;
    cout << "Score: " << score << " out of " << totalQuestions << endl;
    cout << "Percentage: " << fixed << setprecision(1) << percentage << "%" << endl;
    
    // Conditional logic for result messages
    if (percentage >= 80.0) {
        cout << "\n🎉 CONGRATULATIONS!" << endl;
        cout << "Excellent work! You scored above 80%!" << endl;
        cout << "You have a strong understanding of the topics covered." << endl;
    } else if (percentage >= 60.0) {
        cout << "\n👍 GOOD JOB!" << endl;
        cout << "You passed the quiz! Consider reviewing some topics to improve further." << endl;
    } else {
        cout << "\n💪 KEEP TRYING!" << endl;
        cout << "Don't give up! Review the material and try again." << endl;
        cout << "Practice makes perfect!" << endl;
    }
    
    cout << "\nThank you for taking the quiz!" << endl;
}

/**
 * Displays a welcome message and instructions
 */
void displayWelcomeMessage() {
    cout << string(60, '=') << endl;
    cout << "           WELCOME TO THE QUIZ APPLICATION" << endl;
    cout << string(60, '=') << endl;
    cout << "\nInstructions:" << endl;
    cout << "• You will be presented with " << 5 << " questions" << endl;
    cout << "• Each question has 4 options (A, B, C, D)" << endl;
    cout << "• Choose the correct answer by typing A, B, C, or D" << endl;
    cout << "• Your score will be calculated at the end" << endl;
    cout << "• Good luck!" << endl;
    cout << "\nPress Enter to start the quiz...";
    cin.get();
}
