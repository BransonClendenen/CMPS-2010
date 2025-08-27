#include <string>

class TVShow{
    private:
        std::string title;
        std::string platform;
        double score;
    public:
        TVShow();
        void setterTitle(std::string t);
        void setterPlatform(std::string p);
        void setterScore(double s);
        std::string getTitle();
        std::string getPlatform();
        double getScore();
        std::string toString(std::string t, std::string p, double s);
};
