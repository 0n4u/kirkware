// RVA 0x35ee50  size 33 B  kind function
// class -
// symbol sub_1E5DCF5EE50  category unclassified
// body is Hex-Rays output, unmodified: 0035ee50.c
// RVA 0x35EE50  EA 0x1E5DCF5EE50  size 33
// name sub_1E5DCF5EE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5EE50(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  size_t v4; // r8
  __int64 result; // rax

  v2 = (_QWORD *)(a2 + 8);
  v3 = a1 + 96;
  if ( (_QWORD *)v3 != v2 )
  {
    v4 = v2[2];
    if ( v2[3] > 0xFu )
      v2 = (_QWORD *)*v2;
    return sub_1E5DCC2A700(v3, v2, v4);
  }
  return result;
}

