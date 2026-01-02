cmake_minimum_required(VERSION 3.10)
project(BoostCppProject)

# C++ 표준 설정
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Release 빌드 (최적화) + 디버그 심볼
set(CMAKE_BUILD_TYPE RelWithDebInfo)
# set(CMAKE_BUILD_TYPE Release)

# Boost 라이브러리 찾기
find_package(Boost REQUIRED COMPONENTS system locale container context thread)

# 모든 .cpp 파일 수집
file(GLOB SOURCES "*.cpp")

# 실행 파일 생성
add_executable(filename.out ${SOURCES})

# Boost 라이브러리 정적 링크
set(Boost_USE_STATIC_LIBS ON)
target_link_libraries(filename.out 
    Boost::system 
    Boost::locale 
    Boost::container 
    Boost::context 
    Boost::thread
    pthread
)
