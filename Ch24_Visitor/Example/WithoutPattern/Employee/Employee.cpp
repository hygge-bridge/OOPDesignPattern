#include "Employee.h"

Employee::Employee(std::string name) : name_(std::move(name)) {}
