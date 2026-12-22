// RVA 0x18b080  size 75 B  kind function
// class -
// symbol sub_1E5DCD8B080  category unclassified
// body is Hex-Rays output, unmodified: 0018b080.c
// RVA 0x18B080  EA 0x1E5DCD8B080  size 75
// name sub_1E5DCD8B080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8B080(__int64 a1, void *a2)
{
  __int64 *v2; // rbx
  __int64 result; // rax

  v2 = (__int64 *)qword_1E5DD76B568;
  qword_1E5DD76B568 = a2;
  if ( v2 )
  {
    std::string::_Tidy_deallocate((__int64)(v2 + 8));
    sub_1E5DCC2A450(v2 + 4);
    std::string::_Tidy_deallocate((__int64)v2);
    return operator_delete(v2);
  }
  return result;
}

