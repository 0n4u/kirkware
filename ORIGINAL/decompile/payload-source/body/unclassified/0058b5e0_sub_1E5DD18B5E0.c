// RVA 0x58b5e0  size 68 B  kind function
// class -
// symbol sub_1E5DD18B5E0  category unclassified
// body is Hex-Rays output, unmodified: 0058b5e0.c
// RVA 0x58B5E0  EA 0x1E5DD18B5E0  size 68
// name sub_1E5DD18B5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18B5E0()
{
  __int64 *v0; // rbx
  __int64 result; // rax

  v0 = (__int64 *)qword_1E5DD76B568;
  if ( qword_1E5DD76B568 )
  {
    std::string::_Tidy_deallocate((__int64)qword_1E5DD76B568 + 64);
    sub_1E5DCC2A450(v0 + 4);
    std::string::_Tidy_deallocate((__int64)v0);
    return operator_delete(v0);
  }
  return result;
}

