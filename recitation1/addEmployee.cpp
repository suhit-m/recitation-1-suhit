#include "addEmployee.hpp"

int addAnEmployee(employee arr[], string name, string birthday, string emailid, int count)
/*TODO 3: complete this function
** this function will add a record in the struct array at index count
** it will return the next available index in the array
*/
{
    employee arr_buf[size(arr)+1];
    for (int i = 0; i < count; i++) {
        arr_buf[i]=arr[i];
    }

    arr_buf[count] = new employee{name, emailid, birthday};

    for (int j = count+1; j<size(arr)+1; j++) {
        arr_buf[i]=arr[i];
    }

    arr = arr_buf;
    
    return size(arr);
}
