#include <string>
class Monster {
    private:
        std::string name;
        std::string type;
        std::string color;
        int eyes;
        int arms;
        int legs;
    public:

        //setters
        void setName(std::string);
        void setType(std::string);
        void setColor(std::string);
        void setEyes(int);
        void setArms(int);
        void setLegs(int);
        
        //getters
        std::string getName() const;
        std::string getType() const;
        std::string getColor() const;
        int getEyes() const;
        int getArms() const;
        int getLegs() const;
};
