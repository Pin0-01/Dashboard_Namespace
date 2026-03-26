#include <iostream>
#include "../include/Marketing.hpp"
#include "../include/Sales.hpp"
using namespace std;


int main() {
  vector<string> marketingMembers;
  vector<string> salesMembers;

  Marketing::Team marketingTeam("Stellar Corp", marketingMembers, 500000);
  marketingTeam.addMember("Scott");
  marketingTeam.addMember("Nicole");
  marketingTeam.addMember("Artem");

  Sales::Team salesTeam("Stellar Corp", salesMembers, "London");
  salesTeam.addMember("Pratik");
  salesTeam.addMember("Emily");
  salesTeam.addMember("Clive");

  salesTeam.printTeamDetails();

  namespace audit = Marketing::Support;
  audit::auditTeam(marketingTeam);

 return 0;
}