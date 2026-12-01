#include <iostream>
#include <vector>
#include "StringUtils.h"

using namespace std;

int main()
{

    // 1 - Object Initialization
    StringUtils string1("hello, welcome");
    StringUtils string2;

    string2.setValue("Developing Skills");

    cout << "===== Object Initialization =====\n\n";

    cout << "String 1: " << string1.getValue() << endl;
    cout << "String 2: " << string2.getValue() << endl;

    // 2 - String Information
    cout << "\n===== String Information =====\n\n";

    cout << "Length: " << string2.length() << endl;
    cout << "Number of Words: " << string2.countWords() << endl;
    cout << "Capital Letters: " << string2.countCapitalLetters() << endl;
    cout << "Small Letters: " << string2.countSmallLetters() << endl;
    cout << "Number of Vowels: " << string2.countVowels() << endl;

    // 3 - String Case Manipulation
    cout << "\n===== String Case Manipulation =====\n\n";

    string1.upperFirstLetterOfEachWord();
    cout << "Upper First Letters: " << string1.getValue() << endl;

    string1.UpperAllString();
    cout << "Uppercase: " << string1.getValue() << endl;

    string1.lowerAllString();
    cout << "Lowercase: " << string1.getValue() << endl;

    string1.invertAllLettersCase();
    cout << "Inverted Case: " << string1.getValue() << endl;

    // 4 - Static Methods
    cout << "\n===== Static Methods =====\n\n";

    cout << "Word Count: "
         << StringUtils::countWords("Object Oriented Programming") << endl;

    cout << "Reverse Words: "
         << StringUtils::reverseWordsInString("Hello My Friend") << endl;

    cout << "Replace Word: "
         << StringUtils::replaceWord("Hello World", "World", "Everyone") << endl;

    cout << "Remove Punctuation: "
         << StringUtils::removePunctuations("Hello, World!") << endl;

    // 5 - Splitting and Joining Strings
    cout << "\n===== Splitting and Joining Strings =====\n\n";

    vector<string> vWords = StringUtils::split("C++,Java,Python", ",");

    cout << "Split Result:\n";

    for (const string &word : vWords)
    {
        cout << word << endl;
    }

    cout << "\nJoined String: " << StringUtils::joinString(vWords, " | ") << endl;

    return 0;
}
