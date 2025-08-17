#include <iostream>

using namespace std; 

class cls_calculation
{

private :

	enum e_op {adding = 1 , subtracting , deviding , multiplying , clear };
	
	struct st_last_calc {
		int _last_final_number = 0; 
		int _last_user_number = 0; 
		e_op _last_operation = e_op::adding;
	};

	st_last_calc last_calc;

	int _final_number = 0; 

	e_op _operation = e_op::adding;

	int _user_number = 0; 

	void _fill_user_number(int number)
	{
		_user_number = number;
	}

	void _fill_last_calc()
	{

		last_calc._last_final_number = _final_number;
		last_calc._last_user_number = _user_number;
		last_calc._last_operation = _operation; 
	}


public :

	void clear_calc()
	{
		_fill_last_calc();

		_operation = e_op::clear;
		_final_number = 0;
	}

	void add_calc(int number)
	{
		_fill_last_calc();

		_operation = e_op::adding;
		_fill_user_number(number);
		_final_number += _user_number;
	}

	void subtract_calc(int number)
	{
		_fill_last_calc();

		_operation = e_op::subtracting; 
		_fill_user_number(number);
		_final_number = _final_number - _user_number;
	}

	void devide_calc(int number)
	{
		_fill_last_calc();

		_operation = e_op::deviding;

		if (number == 0)
			number = 1;

		_fill_user_number(number);
		_final_number /= _user_number;
	}

	void multiply_calc(int number)
	{
		_fill_last_calc();

		_operation = e_op::multiplying;
		_fill_user_number(number);
		_final_number *= _user_number;
	}

	void cancel_last_operation()
	{
		_operation = last_calc._last_operation;
		_fill_user_number(last_calc._last_user_number);
		_final_number = last_calc._last_final_number;
	}

	void print_result()
	{
		switch (_operation)
		{

		case e_op::adding : 
			cout << "result after adding " << _user_number << " is : " << _final_number << endl; 
			break; 

		case e_op::clear : 
			cout << "result after clearing is " << _final_number << endl;
			break; 

		case e_op::deviding:
			cout << "result after deviding " << _user_number << " is : " << _final_number << endl;
			break;

		case e_op::multiplying:
			cout << "result after multiplying " << _user_number << " is : " << _final_number << endl;
			break;

		case e_op::subtracting:
			cout << "result after subtracting " << _user_number << " is : " << _final_number << endl;
			break;

		}


	}

};

int main()
{

	cls_calculation calc_one;

	calc_one.add_calc(50);
	calc_one.print_result();

	calc_one.multiply_calc(2);
	calc_one.print_result();

	calc_one.subtract_calc(50); 
	calc_one.print_result();

	calc_one.cancel_last_operation();
	calc_one.print_result();

	calc_one.devide_calc(0);
	calc_one.print_result();

	calc_one.devide_calc(2);
	calc_one.print_result();

	calc_one.clear_calc();
	calc_one.print_result();

	calc_one.cancel_last_operation();
	calc_one.print_result();

	return 0; 
}
