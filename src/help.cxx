#include <spkg.hxx>

#include <iostream>

void spkg::Help()
{
    std::cout << R"(spkg

spkg [help|h]                       - print manual
spkg (list|l)                       - list all packages
spkg (install|i) <id>[:<fragment>]  - install package
spkg (remove|r) <id>[:<fragment>]   - remove package
spkg (update|u) [<id>[:<fragment>]] - update all or specific package)" << std::endl;
}
