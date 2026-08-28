#include "addEmployee.hpp"

int main(int argc, char *argv[])
{
    // check for number of arguments
    if (argc < 2)
    {
        cout << "file name missing" << endl;
        return -1;
    }

    string fileName =  argv[1]; // TODO 1: get the file name from the command line parameters Done
    cout << "Opening file, " << fileName << endl;
    employee array[4];
    
    for (int i = 0; i<4; i++) {
        array[i] = employee{"null", "null", "null"};
    }
    

    // open the file
    ifstream myfile;
    myfile.open(fileName);

    string line;
    string name;
    string emailid;
    string birthday;
    // int length = 0;
    int num = 0;

    if (myfile.is_open()) // check that this file exists
    {
        // TODO 2:  Read each line from the file
        //          for each line do the following
        //               extract name, extract email, exract birthday
        //               call the addAemployee function to add them in the array

        
        while (getline(myfile, line))
             
            {
            int idx_buf;
            string str_buf = line;
            string info[3]; 
            
            
            for (int i = 0; i < 2; i++) {
                idx_buf = str_buf.find(',');
                // cout << "idx_buf: " << idx_buf << endl;
                
                info[i] = (str_buf.substr(0, idx_buf));
                // cout << "(chosen) info[i]: " << info[i] << endl;
                
                str_buf = str_buf.substr(idx_buf+1, str_buf.size() - info[i].size());
                // cout << "(remaining) str_buf: " << str_buf << endl;

            }
            info[2] = str_buf;

            
            name = info[0];
            // cout << "name: " << name << endl;
            emailid = info[1];
            // cout << "emailid: " << emailid << endl;
            birthday = info[2];
            // cout << "birthday: " << birthday << endl << endl;
            

            num = addAnEmployee(array, name, birthday, emailid, num);
        } 
    } 
    else
    {
        cout << "err: can not open file" << endl;
    }

    for (int i = 0; i < 4; i++)
    {
        cout << "name:" << array[i].name << endl;
        cout << "email:" << array[i].email << endl;
        cout << "bday:" << array[i].birthday << endl << endl;
    }

    

    return 0;
}