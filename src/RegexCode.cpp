#include "RegexCode.hpp"

/* given a text file, want to regex match and display <filename>:<line number>: string */
bool displayMatching(string fileName, string expression) {

    fstream tf; 
    tf.open(fileName, ios::in);

    if (tf.is_open()) {
        string tp;

        int line_no = 1;
        while (getline(tf, tp)) {
            if (regex_search(tp, regex(expression)))
                printf("%s:line no. %d: %s\n", fileName.c_str(), line_no, tp.c_str());
            line_no++;
        }

        tf.close();
    }
    else {
        printf("File could not be opened\n");
        return false;
    }

    return true;

}