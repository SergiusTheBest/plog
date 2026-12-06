#include "Common.h"
#include <plog/Version.h>
#include <sstream>

TEST_CASE("public version matches the CMake project version")
{
    std::ostringstream version;
    version << PLOG_VERSION_MAJOR << '.' << PLOG_VERSION_MINOR << '.' << PLOG_VERSION_PATCH;
    CHECK_EQ(version.str(), PLOG_VERSION_STRING);
    CHECK_EQ(version.str(), PLOG_TEST_VERSION);
}
