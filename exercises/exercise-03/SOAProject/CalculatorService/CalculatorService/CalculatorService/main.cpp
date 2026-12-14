
#include <iostream>
#include "httplib.h"

using namespace std;

int main()
{
    httplib::Server server;

    server.Get("/hello", [](const httplib::Request& req, httplib::Response& res)
        {
            res.set_content("Hello from C++ Service!", "text/plain");
        });

    server.Get("/calculate", [](const httplib::Request& req, httplib::Response& res)
        {
            double a = stod(req.get_param_value("a"));
            double b = stod(req.get_param_value("b"));

            string operation = req.get_param_value("operation");

            double result = 0;

            if (operation == "add")
            {
                result = a + b;
            }
            else if (operation == "subtract")
            {
                result = a - b;
            }
            else if (operation == "multiply")
            {
                result = a * b;
            }
            else if (operation == "divide")
            {
                result = a / b;
            }

            res.set_content(to_string(result), "text/plain");
        });

    cout << "C++ Service is running on port 8080..." << endl;

    server.listen("localhost", 8080);

    return 0;
}
