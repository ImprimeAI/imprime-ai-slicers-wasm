# elegoo-link (LAN and cloud printer connections) cannot run in a web page. Only ElegooLink.cpp includes its headers, and
# stand-ins/elegoo_link_none.cpp replaces that file, so an empty target is all the program's CMake needs.
add_library(elegoolink::elegoolink INTERFACE IMPORTED)
set(elegoolink_FOUND TRUE)
