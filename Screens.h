#pragma once
#include<iostream>
#include<string>
using namespace std;

class Screens {
public:
	static void bankName();
	static void welcome();
	static void loginOperations();
	static int loginAs();
	static void invalid(int c);
	static void logout();
	static void loginScreen(int choice);
	static void runApp();
};
