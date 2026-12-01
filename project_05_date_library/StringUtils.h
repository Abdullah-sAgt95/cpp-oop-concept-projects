#pragma once
#include <iostream>
#include <vector>
#include <cctype>

using namespace std;

class StringUtils
{

private:
    string _value;
    enum enWhatToCount
    {
        SmallLetters = 1,
        CapitalLetters = 2,
        All = 3
    };

public:
    StringUtils()
    {

        _value = "";
    }

    StringUtils(string value)
    {

        _value = value;
    }

    // Property set
    void setValue(string value)
    {

        _value = value;
    }

    string getValue()
    {

        return _value;
    }

    __declspec(property(get = getValue, put = setValue)) string value;

    // 1 - counts words function.
    // static, so you can call it without creating an object.
    static short countWords(string text)
    {

        string delimiter = " ";
        short pos = 0;
        short counter = 0;
        string sWord = "";

        while ((pos = text.find(delimiter)) != string::npos)
        {

            sWord = text.substr(0, pos); // Store the word from 0 to space.

            if (sWord != "")
            {

                counter++;
            }

            // erase() untill position and move to next word.
            text.erase(0, pos + delimiter.length());
        }

        if (text != "")
        {

            counter++; // it counts the last word of the string
        }

        return counter;
    }

    short countWords()
    {

        return countWords(_value);
    }

    // 2 - Upper First Letter Of Each Word
    static string upperFirstLetterOfEachWord(string text)
    {

        bool isFirstLetter = true;

        for (short i = 0; i < text.length(); i++)
        {

            if (text[i] != ' ' && isFirstLetter)
            {

                text[i] = toupper(text[i]);
            }

            isFirstLetter = (text[i] == ' ' ? true : false);
        }

        return text;
    }

    void upperFirstLetterOfEachWord()
    {

        _value = upperFirstLetterOfEachWord(_value);
    }

    // 3 - Lower First Letter Of Each Word
    static string lowerFirstLetterOfEachWord(string text)
    {

        bool isFirstLetter = true;

        for (short i = 0; i < text.length(); i++)
        {

            if (text[i] != ' ' && isFirstLetter)
            {

                text[i] = tolower(text[i]);
            }

            isFirstLetter = (text[i] == ' ' ? true : false);
        }

        return text;
    }

    void lowerFirstLetterOfEachWord()
    {

        _value = lowerFirstLetterOfEachWord(_value);
    }

    // 4 - Upper All Letters Of String
    static string UpperAllString(string text)
    {

        for (short i = 0; i < text.length(); i++)
        {

            text[i] = toupper(text[i]);
        }

        return text;
    }

    void UpperAllString()
    {

        _value = UpperAllString(_value);
    }

    // 5 - Lower All Letters Of String
    static string lowerAllString(string text)
    {

        for (short i = 0; i < text.length(); i++)
        {

            text[i] = tolower(text[i]);
        }

        return text;
    }

    void lowerAllString()
    {

        _value = lowerAllString(_value);
    }

    // 6 - Invert Letter Case
    static char invertLetterCase(char ch)
    {

        return isupper(ch) ? tolower(ch) : toupper(ch);
    }

    // 7 - Invert All String Letters Case
    static string invertAllLettersCase(string text)
    {

        for (short i = 0; i < text.length(); i++)
        {

            text[i] = invertLetterCase(text[i]);
        }

        return text;
    }

    void invertAllLettersCase()
    {

        _value = invertAllLettersCase(_value);
    }

    // 8 - Count Letters
    static short countLetters(string text, enWhatToCount whatToCount = enWhatToCount::All)
    { // default value.

        if (whatToCount == enWhatToCount::All)
        {

            return text.length();
        }

        short counter = 0;

        for (short i = 0; i < text.length(); i++)
        {

            if (isupper(text[i]) && whatToCount == enWhatToCount::CapitalLetters)
                counter++;

            if (islower(text[i]) && whatToCount == enWhatToCount::SmallLetters)
                counter++;
        }

        return counter;
    }

    // 9 - Count Capital Letters
    static short countCapitalLetters(string text)
    {

        short counter = 0;

        for (short i = 0; i < text.length(); i++)
        {

            if (isupper(text[i]))
                counter++;
        }

        return counter;
    }

    short countCapitalLetters()
    {

        return countCapitalLetters(_value);
    }

    // 10 - Count Small Letters
    static short countSmallLetters(string text)
    {

        short counter = 0;

        for (short i = 0; i < text.length(); i++)
        {

            if (islower(text[i]))
                counter++;
        }

        return counter;
    }

    short countSmallLetters()
    {

        return countSmallLetters(_value);
    }

    // 11 - Count Specific Letter In String
    static short countSpecificLetter(string text, char letter, bool caseSensitive = true)
    {

        short counter = 0;

        for (short i = 0; i < text.length(); i++)
        {

            if (caseSensitive)
            {

                if (text[i] == letter)
                    counter++;
            }
            else
            {

                if (tolower(text[i]) == tolower(letter))
                    counter++;
            }
        }

        return counter;
    }

    short countSpecificLetter(char letter, bool caseSensitive = true)
    {

        return countSpecificLetter(_value, letter, caseSensitive);
    }

    // 12 - Is Vowel
    static bool isVowel(char ch)
    {

        ch = tolower(ch);

        return ((ch == 'a') || (ch == 'u') || (ch == 'i') || (ch == 'o') || (ch == 'e'));
    }

    // 13 - Count Vowels
    static short countVowels(string text)
    {

        short counter = 0;

        for (short i = 0; i < text.length(); i++)
        {

            if (isVowel(text[i]))
                counter++;
        }

        return counter;
    }

    short countVowels()
    {

        return countVowels(_value);
    }

    // 14 - Split a String
    static vector<string> split(string text, string delimiter)
    {

        vector<string> vString;

        short position = 0;
        string sWord = "";

        while ((position = text.find(delimiter)) != string::npos)
        {

            sWord = text.substr(0, position);

            if (sWord != "")
            {

                vString.push_back(sWord);
            }

            // increment to move to the next word in the string text.
            text.erase(0, position + delimiter.length());
        }

        // for the last word there will be no space after it.
        if (text != "")
        {

            vString.push_back(text);
        }

        return vString;
    }

    vector<string> split(string delimiter)
    {

        return split(_value, delimiter);
    }

    // 15 - Trim Left
    static string trimLeft(string text)
    {

        for (short i = 0; i < text.length(); i++)
        {

            if (text[i] != ' ')
            {

                return text.substr(i, text.length() - i);
            }
        }

        return "";
    }

    void trimLeft()
    {

        _value = trimLeft(_value);
    }

    // 16 - Trim Right
    static string trimRight(string text)
    {

        for (short i = text.length() - 1; i >= 0; i--)
        { // "mm   " = 5

            if (text[i] != ' ')
            {

                return text.substr(0, i); //
            }
        }

        return "";
    }

    void trimRight()
    {

        _value = trimRight(_value);
    }

    // 17 - Trim all
    static string trim(string text)
    {

        return (trimLeft(trimRight(text)));
    }

    void trim()
    {

        _value = trim(_value);
    }

    // 18 - Join String
    static string joinString(vector<string> vString, string delimiter)
    {

        string stringJoin = "";

        for (string &s1 : vString)
        {

            stringJoin += s1 + delimiter;
        }

        // return stringJoin;
        return stringJoin.substr(0, stringJoin.length() - delimiter.length()); // 1 or without it worked.
    }

    static string joinString(string arrString[], short arrLength, string delimiter)
    {

        string stringJoin = "";

        for (short i = 0; i < arrLength; i++)
        {

            stringJoin += arrString[i] + delimiter;
        }

        return stringJoin.substr(0, stringJoin.length() - delimiter.length());
    }

    // 19 - Reverse Words In String
    static string reverseWordsInString(string text)
    {

        vector<string> vString;
        vString = split(text, " ");

        string s2 = "";

        vector<string>::iterator iter = vString.end();

        // cout << "Test iter end value : " << *iter << endl;

        while (iter != vString.begin())
        {

            --iter;

            s2 += *iter + " ";
        }

        s2 = s2.substr(0, s2.length() - 1); // remove last sapce.

        return s2;
    }

    void reverseWordsInString()
    {

        _value = reverseWordsInString(_value);
    }

    // 20 - Replace word
    static string replaceWord(string text, string stringToReplace, string replaceTo, bool matchCase = true)
    {

        vector<string> vString = split(text, " ");

        for (string &s : vString)
        {

            if (matchCase)
            {

                if (s == stringToReplace)
                {

                    s = replaceTo;
                }
            }

            else
            {

                if (lowerAllString(s) == lowerAllString(stringToReplace))
                {

                    s = replaceTo;
                }
            }
        }

        return joinString(vString, " ");
    }

    string replaceWord(string stringToReplace, string replaceTo)
    {

        return replaceWord(_value, stringToReplace, replaceTo);
    }

    // 21 - Remove Punctuation
    static string removePunctuations(string text)
    {

        string textAfterRemovePunctuations = "";

        for (short i = 0; i < text.length(); i++)
        {

            if (!ispunct(text[i]))
            {

                textAfterRemovePunctuations += text[i];
            }
        }

        return textAfterRemovePunctuations;
    }

    void removePunctuations()
    {

        _value = removePunctuations(_value);
    }

    // 22 - Length of String
    static short length(string text)
    {

        return text.length();
    }

    short length()
    {

        return _value.length();
    }
};
