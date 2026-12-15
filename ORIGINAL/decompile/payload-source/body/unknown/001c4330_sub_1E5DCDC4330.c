// RVA 0x1c4330  size 129 B  kind function
// class -
// symbol sub_1E5DCDC4330  category unknown
// body is Hex-Rays output, unmodified: 001c4330.c
// RVA 0x1C4330  EA 0x1E5DCDC4330  size 129
// name sub_1E5DCDC4330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC4330(_QWORD *a1, unsigned __int8 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rbx
  char *v8; // rbx
  __int64 v9; // rax

  v2 = a1;
  v3 = a1[2];
  if ( v2[3] > 0xFu )
    v2 = (_QWORD *)*v2;
  if ( !v3 )
    return -1;
  v5 = v3 - 1;
  v6 = -1;
  v7 = -1;
  if ( v5 != -1 )
    v7 = v5;
  v8 = (char *)v2 + v7 + 1;
  v9 = sub_1E5DD09F680(v2, v8, a2);
  if ( (char *)v9 != v8 )
    return v9 - (_QWORD)v2;
  return v6;
}

