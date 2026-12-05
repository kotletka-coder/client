enable_testing()

find_package(Qt6 REQUIRED COMPONENTS Test Widgets)

add_executable(mainwindow_test
    mainwindow_test_src/main.cpp
    mainwindow_test_src/mainwindow_test.hpp
    mainwindow_test_src/mainwindow_test.cpp
)

add_test(NAME mainwindow_test COMMAND mainwindow_test)
target_link_libraries(mainwindow_test PRIVATE Qt6::Test Qt6::Widgets client_orders_lib)
