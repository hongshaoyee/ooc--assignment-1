//Assignment_1 Bohr Model
//Calculate transition energy using Bohr formula
//Hansheng Ye, 3/2/2026

#include<iostream>
#include<iomanip>

int main()
{
  // Declare variables here
  const double EV_TO_J{1.602176634e-19};
  char unit;
  int Z; //atomic number
  int n_i; //initial_quantum_number
  int n_j; //final_quantum_number
  float E; //Energy
  // Ask user to enter atomic number
  while(true)
  {
    std::cout<<"Enter atomic number:";
    std::cin>>Z;
    if(std::cin.fail())
    {
      std::cout<<"Z must be an interger.";
      std::cin.clear(); 
      std::cin.ignore(); 
      continue;
    }
    if(Z<1)
    {
      std::cout<<"Z must be a positive integer.";
      continue;
    }
    break;
  }

  // Ask user to enter initial and final quantum numbers
  while(true)
  {
    std::cout<<"Enter initial and final quantum numbers:";
    std::cin>>n_i>>n_j;
    if(std::cin.fail())
    {
      std::cout<<"Quantum numbers must be integers.";
      std::cin.clear();
      std::cin.ignore();
     continue;
    }
    if(n_i<1)
    {
      std::cout<<"Initial quantum number must be a positive integer.";
      continue;
    }
    if(n_j<1)
    {
      std::cout<<"Final quantum number must be a positive integer.";
      continue;
    }
    if(n_i<=n_j)
    {
      std::cout<<"Initial level must be higher than final.";
      continue;
    }
    break;
  }
  //Ask user to enter unit
  while(true)
  {
    std::cout<<"Enter unit for output J (Joule) or e (eV):";
    std::cin>>unit;
    if (unit=="J"||unit=="e"){break;}
    else{std::out<<"Unit must be "J" or "e"};
  }
  // Compute photon energy, Delta E = 13.6*(Z^2)*(1/n_j^2-1/n_i^2) eV
  // Output answer
  std::cout << "Here is my answer:" << "..." << std::endl;

  return 0;
}
