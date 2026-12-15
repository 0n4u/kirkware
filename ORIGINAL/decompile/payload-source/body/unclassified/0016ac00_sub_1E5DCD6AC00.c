// RVA 0x16ac00  size 77 B  kind function
// class -
// symbol sub_1E5DCD6AC00  category unclassified
// body is Hex-Rays output, unmodified: 0016ac00.c
// RVA 0x16AC00  EA 0x1E5DCD6AC00  size 77
// name sub_1E5DCD6AC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD6AC00(const void **a1)
{
  const void **v2; // rcx
  const void *v3; // rdx

  if ( qword_1E5DD76B568 )
  {
    v2 = (const void **)((char *)qword_1E5DD76B568 + 64);
    if ( !*((_QWORD *)qword_1E5DD76B568 + 10) && v2 != a1 )
    {
      v3 = a1;
      if ( (unsigned __int64)a1[3] > 0xF )
        v3 = *a1;
      sub_1E5DCC2A700((__int64)v2, v3, (size_t)a1[2]);
    }
  }
  std::string::_Tidy_deallocate((__int64)a1);
}

