#include <stdio.h>
#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;


struct Question {
    string text;
    vector<string> options;
    char correctOption;
};

 
void administerQuiz(const vector<Question>& questions, vector<char>& userAnswers) {
    cout << "\n--- Quiz Start ---\n\n";
    for (size_t i = 0; i < questions.size(); ++i) {
        cout << "Q" << i + 1 << ". " << questions[i].text << endl;
        for (size_t j = 0; j < questions[i].options.size(); ++j) {
            cout << static_cast<char>('A' + j) << ") " << questions[i].options[j] << endl;
        }
        char answer;
        do {
            cout << "Your answer (A, B, C, D): ";
            cin >> answer;
            answer = toupper(answer);
        } while (answer < 'A' || answer > 'D');
        userAnswers.push_back(answer);
        cout << endl;
    }
}


int calculateScore(const vector<Question>& questions, const vector<char>& userAnswers) {
    int score = 0;
    for (size_t i = 0; i < questions.size(); ++i) {
        if (userAnswers[i] == questions[i].correctOption) {
            score++;
        }
    }
    return score;
}


int main() {
    string name, section;
    vector<Question> questions = {
        {"What is the capital of France?", {"Rome", "Berlin", "Paris", "Madrid"}, 'C'},
        {"What is the largest planet in our solar system?", {"Mars", "Earth", "Jupiter", "Saturn"}, 'C'},
        {"What is the chemical symbol for water?", {"H2O", "CO2", "O2", "NaCl"}, 'A'},
        {"Who painted the Mona Lisa?", {"Michelangelo", "Raphael", "Leonardo da Vinci", "Donatello"}, 'C'},
        {"What is the tallest mountain in the world?", {"K2", "Mount Everest", "Kangchenjunga", "Lhotse"}, 'B'},
        {"What is the name of Earth's natural satellite?", {"Sun", "Moon", "Mars", "Venus"}, 'B'},
        {"What is the smallest country in the world?", {"Monaco", "Vatican City", "Nauru", "Tuvalu"}, 'B'},
        {"What is the largest ocean in the world?", {"Indian Ocean", "Atlantic Ocean", "Arctic Ocean", "Pacific Ocean"}, 'D'},
        {"What is the chemical symbol for gold?", {"Ag", "Au", "Fe", "Hg"}, 'B'},
        {"Who wrote Hamlet?", {"William Shakespeare", "Jane Austen", "Charles Dickens", "Leo Tolstoy"}, 'A'},
        {"What year did World War II begin?", {"1914", "1939", "1945", "1918"}, 'B'},
        {"What is the currency of Japan?", {"Yuan", "Peso", "Yen", "Rupee"}, 'C'},
        {"What is the name of the longest river in the world?", {"Amazon River", "Nile River", "Mississippi River", "Yangtze River"}, 'B'},
        {"What is the capital of Australia?", {"Sydney", "Melbourne", "Canberra", "Perth"}, 'C'},
        {"What is the name of Earth's only natural satellite?", {"Sun", "Moon", "Star", "Planet"}, 'B'},
        {"What is the speed of light?", {"300,000 km/s", "100,000 km/s", "200,000 km/s", "400,000 km/s"}, 'A'},
        {"What is the name of the largest desert in the world?", {"Sahara Desert", "Arabian Desert", "Gobi Desert", "Antarctic Desert"}, 'D'},
        {"What is the name of the largest mammal in the world?", {"African Elephant", "Blue Whale", "Polar Bear", "Giraffe"}, 'B'},
        {"What is the name of the tallest building in the world?", {"Shanghai Tower", "Burj Khalifa", "Merdeka 118", "One World Trade Center"}, 'B'},
        {"What is the name of the smallest continent in the world?", {"Asia", "Australia", "Europe", "Africa"}, 'B'},
        {"What is the name of the largest country in the world by land area?", {"China", "Russia", "Canada", "United States"}, 'B'},
        {"What is the name of the longest bone in the human body?", {"Femur", "Tibia", "Fibula", "Humerus"}, 'A'},
        {"What is the name of the largest organ in the human body?", {"Brain", "Heart", "Liver", "Skin"}, 'D'},
        {"What is the name of the smallest bone in the human body?", {"Stapes", "Malleus", "Incus", "Femur"}, 'A'},
        {"What is the name of the largest muscle in the human body?", {"Gluteus Maximus", "Quadriceps", "Biceps", "Gastrocnemius"}, 'A'},
        {"What is the chemical symbol for oxygen?", {"H", "O", "C", "N"}, 'B'},
        {"What is the chemical symbol for carbon?", {"O", "C", "H", "N"}, 'B'},
        {"What is the chemical symbol for hydrogen?", {"H", "O", "C", "N"}, 'A'},
        {"What is the chemical symbol for nitrogen?", {"N", "O", "C", "H"}, 'A'},
        {"What is the boiling point of water in Celsius?", {"0°C", "100°C", "50°C", "212°C"}, 'B'},
        {"What is the freezing point of water in Celsius?", {"100°C", "50°C", "0°C", "-100°C"}, 'C'},
        {"What is the name of the Earth's core?", {"Crust", "Mantle", "Core", "Lithosphere"}, 'C'},
        {"What is the name of the Earth's outermost layer?", {"Core", "Mantle", "Crust", "Lithosphere"}, 'C'},
        {"What is the name of the layer between the crust and core?", {"Crust", "Mantle", "Core", "Lithosphere"}, 'B'},
        {"What is the name of the process by which plants make their own food?", {"Respiration", "Photosynthesis", "Transpiration", "Fermentation"}, 'B'},
        {"What is the name of the process by which animals breathe?", {"Photosynthesis", "Respiration", "Transpiration", "Fermentation"}, 'B'},
        {"What is the name of the process by which plants lose water?", {"Respiration", "Photosynthesis", "Transpiration", "Fermentation"}, 'C'},
        {"What is the name of the process by which yeast makes bread rise?", {"Respiration", "Photosynthesis", "Transpiration", "Fermentation"}, 'D'},
        {"What is the name of the force that pulls objects towards the center of the Earth?", {"Friction", "Gravity", "Magnetism", "Electricity"}, 'B'},
        {"What is the name of the force that opposes motion?", {"Gravity", "Friction", "Magnetism", "Electricity"}, 'B'},
        {"What is the name of the force that attracts iron?", {"Gravity", "Friction", "Magnetism", "Electricity"}, 'C'},
        {"What is the name of the force that causes lightning?", {"Gravity", "Friction", "Magnetism", "Electricity"}, 'D'},
        {"What is the name of the unit of electric current?", {"Volt", "Ampere", "Ohm", "Watt"}, 'B'},
        {"What is the name of the unit of electric potential difference?", {"Ampere", "Volt", "Ohm", "Watt"}, 'B'},
        {"What is the name of the unit of electric resistance?", {"Volt", "Ampere", "Ohm", "Watt"}, 'C'},
        {"What is the name of the unit of power?", {"Volt", "Ampere", "Ohm", "Watt"}, 'D'},
        {"What is the name of the process by which water changes from a liquid to a gas?", {"Freezing", "Melting", "Evaporation", "Condensation"}, 'C'},
        {"What is the name of the process by which water changes from a gas to a liquid?", {"Freezing", "Melting", "Evaporation", "Condensation"}, 'D'},
        {"What is the name of the process by which water changes from a liquid to a solid?", {"Freezing", "Melting", "Evaporation", "Condensation"}, 'A'},
        {"What is the name of the process by which water changes from a solid to a liquid?", {"Freezing", "Melting", "Evaporation", "Condensation"}, 'B'},
    };

    vector<char> userAnswers;

    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your section: ";
    getline(cin, section);

   
    administerQuiz(questions, userAnswers);

    
    int score =

     
    return 0;  
     
}

