// RVA 0x4945d0  size 100 B  kind function
// class -
// symbol sub_1E5DD0945D0  category unclassified
// body is Hex-Rays output, unmodified: 004945d0.c
// RVA 0x4945D0  EA 0x1E5DD0945D0  size 100
// name sub_1E5DD0945D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0945D0(_QWORD *a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  _DWORD *v7; // rax

  if ( a4 != 1 )
    return 8;
  v7 = (_DWORD *)sub_1E5DD087470(40, a2);
  if ( !v7 )
    return 5;
  *v7 = 0;
  v7[1] = *a3 + 1;
  *a1 = v7;
  return 0;
}

