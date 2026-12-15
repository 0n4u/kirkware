// RVA 0x794b0  size 100 B  kind function
// class -
// symbol sub_1E5DCC794B0  category unknown
// body is Hex-Rays output, unmodified: 000794b0.c
// RVA 0x794B0  EA 0x1E5DCC794B0  size 100
// name sub_1E5DCC794B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC794B0(_QWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 v4; // rax
  char *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx

  v3 = a1;
  v4 = a1[2];
  if ( a1[3] > 0xFu )
    v3 = (_QWORD *)*a1;
  if ( a3 >= v4 )
    return -1;
  v6 = (char *)v3 + v4;
  v7 = sub_1E5DD09F690((char *)v3 + a3, (char *)v3 + v4, a2);
  v8 = -1;
  if ( (char *)v7 != v6 )
    return v7 - (_QWORD)v3;
  return v8;
}

