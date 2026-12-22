// RVA 0x39e650  size 69 B  kind function
// class -
// symbol sub_1E5DCF9E650  category unclassified
// body is Hex-Rays output, unmodified: 0039e650.c
// RVA 0x39E650  EA 0x1E5DCF9E650  size 69
// name sub_1E5DCF9E650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9E650(__int64 a1, _QWORD *a2, __int64 a3, char a4)
{
  char v7; // r9
  _QWORD *v8; // rdx

  if ( !a1 )
    return 37;
  v7 = a4 | 3;
  v8 = nullptr;
  if ( a2 )
    v7 = a4;
  if ( (v7 & 1) == 0 )
    v8 = a2;
  if ( !v8 || *v8 == *(_QWORD *)(a1 + 8) )
    return sub_1E5DCFA23A0(a1, a2);
  else
    return 35;
}

