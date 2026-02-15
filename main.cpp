#include "includes/http/httplib.h"
#include "includes/route.hpp"
#include <iostream>
#include <string>

int main() {
  httplib::Server svr;

  std::vector<Route> routes = {
    {Route::Method::GET, "/hello", [](const httplib::Request&, httplib::Response& res){
      res.set_content("Hello GET!", "text/plain");
    }},
    {Route::Method::POST, "/hello", [](const httplib::Request&, httplib::Response& res){
      res.set_content("Hello POST!", "text/plain");
    }}
  };

  for (auto& r : routes)
    r.register_route(svr);

  std::cout << "Server running at http://127.0.0.1:8080\n";
  svr.listen("127.0.0.1", 8080);
}
