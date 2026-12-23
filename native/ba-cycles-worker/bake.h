#pragma once
#include "bsg_reader.h"
#include <span>
namespace ccl
{
class Session;
class SessionParams;
} // namespace ccl
namespace ba
{
struct Settings;
size_t bake(ccl::Session &, ccl::SessionParams, ccl::Object *, const Settings &,
            const std::string &, const std::string &, int, const std::string &,
            const std::string &, std::span<const uint8_t> corners = {});
} // namespace ba
