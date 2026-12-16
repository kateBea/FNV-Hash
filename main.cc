#include <print>
#include <cstdint>
#include <cstddef>
#include <string_view>

#include <unordered_map>

constexpr auto Fnva64( std::string_view str ) -> std::uint64_t {
    constexpr std::uint64_t kFnvPrime64{ 0x100000001b3ULL };
    constexpr std::uint64_t kFnvOffsetBasis{ 0xcbf29ce484222325ULL };

    std::uint64_t hash{ kFnvOffsetBasis };
    for (char c : str ) {
        hash ^= static_cast<std::uint8_t>(c);
        hash *= kFnvPrime64;
    }

    return hash;
}

constexpr auto Fnva64( const char* ptr, std::size_t count ) -> std::uint64_t {
    return Fnva64( std::string_view{ ptr, count} );
}

auto main(int, char**) -> int {
    std::println("Hash 'Prime' -> {}", Fnva64("Prime") );
    std::println("Hash 'Prime Numbers' -> {}", Fnva64("Prime Numbers") );

    return 0;
}