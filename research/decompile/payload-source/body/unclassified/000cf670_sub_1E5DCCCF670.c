// RVA 0xcf670  size 131 B  kind function
// class -
// symbol sub_1E5DCCCF670  category unclassified
// body is Hex-Rays output, unmodified: 000cf670.c
// RVA 0xCF670  EA 0x1E5DCCCF670  size 131
// name sub_1E5DCCCF670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCCF670(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // r15
  __int64 i; // rdi

  if ( a3 == a4 )
  {
    *a2 = a3;
    return a2;
  }
  else
  {
    v7 = sub_1E5DCC382B0(a4, *(_QWORD *)(a1 + 8), a3);
    v8 = *(_QWORD *)(a1 + 8);
    v9 = v7;
    for ( i = v7; i != v8; i += 32 )
      std::string::_Tidy_deallocate(i);
    *(_QWORD *)(a1 + 8) = v9;
    *a2 = a3;
    return a2;
  }
}

