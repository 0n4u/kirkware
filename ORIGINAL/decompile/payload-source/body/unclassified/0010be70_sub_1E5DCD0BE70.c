// RVA 0x10be70  size 84 B  kind function
// class -
// symbol sub_1E5DCD0BE70  category unclassified
// body is Hex-Rays output, unmodified: 0010be70.c
// RVA 0x10BE70  EA 0x1E5DCD0BE70  size 84
// name sub_1E5DCD0BE70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0BE70(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 64;
    do
    {
      std::string::_Tidy_deallocate(v3 + 40);
      std::string::_Tidy_deallocate(v3);
      std::string::_Tidy_deallocate(v3 - 32);
      std::string::_Tidy_deallocate(v3 - 64);
      v3 += 152;
      result = v3 - 64;
    }
    while ( v3 - 64 != a2 );
  }
  return result;
}

