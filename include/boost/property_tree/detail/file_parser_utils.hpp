// Distributed under the Boost Software License, Version 1.0.
// (See accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)
#ifndef BOOST_PROPERTY_TREE_DETAIL_FILE_PARSER_UTILS_HPP_INCLUDED
#define BOOST_PROPERTY_TREE_DETAIL_FILE_PARSER_UTILS_HPP_INCLUDED

#include <boost/throw_exception.hpp>
#include <locale>
#include <string>

namespace boost { namespace property_tree { namespace detail
{
    // Keep the format-specific exception and the caller's source location.
    template<class Error, class Stream>
    void prepare_file_stream(Stream &stream, const std::string &filename,
                             const std::locale &loc, const char *message,
                             const boost::source_location &location)
    {
        if (!stream)
            boost::throw_exception(Error(message, filename, 0), location);
        stream.imbue(loc);
    }
} } }

#endif
