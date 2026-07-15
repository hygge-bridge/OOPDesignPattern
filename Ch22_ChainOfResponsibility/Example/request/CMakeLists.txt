add_library(request STATIC Request.cpp)
target_include_directories(request PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_features(request PUBLIC cxx_std_17)
