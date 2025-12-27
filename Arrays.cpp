#include <iostream>
#include <vector> 

 int main() 
 {


	std:: vector<int> vec_testing; 
	vec_testing.push_back(10); 
	vec_testing.push_back(20); 

	int arr[2][3] = 
	{
		{1, 2, 3}, 
		{4, 5, 6}
	};

	std::cout << "Address of arr[0][0]: " 
            << &arr[0][0] 
            << std::endl;

	std::cout << "Address of arr[0][1]: " 
            << &arr[0][1] 
            << std::endl;

	std::cout << "Address of arr[1][0]: " 
            << &arr[1][0] 
            << std::endl;

	std:: cout << "Size of the vector "
			<< vec_testing.size()
			<< std::endl;  
	vec_testing.push_back(30); 

	std:: cout << "Size of the vector "
			<< vec_testing.size()
			<< std::endl;  
	std:: cout << "Capicity of the vector "
			<< vec_testing.capacity()
			<< std::endl;  

	vec_testing.push_back(30); 
	std:: cout << "Capicity of the vector "
			<< vec_testing.capacity()
			<< std::endl;  
	vec_testing.push_back(30); 
		std:: cout << "Capicity of the vector "
			<< vec_testing.capacity()
			<< std::endl;  
	
	return 0; 
	

 }