#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
  std::vector<int> task1{};
  int i{0};
  while (i < student_scores.size()) {
    int score = static_cast<int>(student_scores.at(i));
    task1.emplace_back(score);
    ++i;
  }
  // TODO: Implement round_down_scores
  return task1;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
  int failed_students = 0;
  for (int i = 0; i < student_scores.size(); i++) {
    if (student_scores.at(i) <= 40) {
      ++failed_students;
    }
  }
  // TODO: Implement count_failed_students
  return failed_students;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
  int step = (highest_score - 40) / 4;
  int D_score = 41;
  int C_score = 41 + step * 1;
  int B_score = 41 + step * 2;
  int A_score = 41 + step * 3;
  // TODO: Implement letter_grades
  return {D_score, C_score, B_score, A_score};
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string>
student_ranking(std::vector<int> student_scores,
                std::vector<std::string> student_names) {
  std::vector<std::string> ranking;
  for (int i = 0; i < student_names.size(); i++) {
    ranking.emplace_back(std::to_string(i + 1) + ". " + student_names.at(i) +
                         ": " + std::to_string(student_scores.at(i)));
  }
  // TODO: Implement student_ranking
  return ranking;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
  for (int i = 0; i < student_scores.size(); i++) {
    if (student_scores.at(i) == 100) {
      return student_names.at(i);
    }
  }
  return "";
}
