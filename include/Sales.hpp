#include <iostream>
#include <string>
#include <vector>
using namespace std;

namespace Sales {
  class Team{
    private:
      string teamName;           
      vector<string> teamMembers;
      string teamLocation;
    public:
      Team(string name, vector<string> members, string location) :
            teamName(name), teamMembers(members), teamLocation(location) 
        {} 
      string getTeamName(){
          return teamName;
      }
      vector<string> getMembers() {
        return teamMembers;
      }
      void addMember(string member){
          teamMembers.push_back(member);
      }
      string getLocation(){
        return teamLocation;
      }
      void  setLocation(const string& newLocation){
        teamLocation = newLocation;
      }
      void printTeamDetails(){
        cout<<"Sales Team Name: "<<getTeamName()<<endl;
        cout<<"Location: "<<getLocation()<<endl;
        cout<<"Members: ";
        for(size_t i = 0; i<teamMembers.size();i++){ 
          cout<<teamMembers[i];
          if(i != teamMembers.size()-1)
            cout<<", "; 
        }
        cout<<endl;
      }
  };
  


}