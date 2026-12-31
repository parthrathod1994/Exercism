#include <array>
#include <string>
#include <vector>

using namespace std;

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    vector<int> temp;
    for(double v: student_scores){
        temp.emplace_back(static_cast<int>(v));
    }
    return temp;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    int count = 0;
    for(int v: student_scores){
        if(v<=40){
            count++;
        }
    }
    // TODO: Implement count_failed_students
    return count;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    int interval = (highest_score-40)/4;
    std::array<int, 4> data;
    data[0] = 41;
    data[1] = data[0] + interval;
    data[2] = data[1] + interval;
    data[3] = data[2] + interval;
    return data;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {
    std::vector<std::string> temp;
    for(int i = 0; i < student_scores.size();i++){
        temp.emplace_back(to_string(i+1) + ". " + student_names[i] + ": " + to_string(student_scores[i]));
    }
    return temp;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    int index = -1;
    for(int i=0;i<student_scores.size();i++){
        if(student_scores[i] == 100){
            index = i;
            break;
        }
    }
    return index == -1? "" : student_names[index];
}
