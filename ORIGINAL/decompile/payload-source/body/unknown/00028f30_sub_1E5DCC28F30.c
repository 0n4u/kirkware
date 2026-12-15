// RVA 0x28f30  size 142 B  kind function
// class -
// symbol sub_1E5DCC28F30  category unknown
// body is Hex-Rays output, unmodified: 00028f30.c
// RVA 0x28F30  EA 0x1E5DCC28F30  size 142
// name sub_1E5DCC28F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC28F30(char *a1, _QWORD *a2, unsigned int a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rsi
  __int64 result; // rax
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  v6 = (_DWORD *)sub_1E5DD0C5C70();
  v7 = v6;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    a1 = *(char **)a1;
  *v6 = 0;
  result = sub_1E5DD0C6CB4(a1, &v9, a3);
  if ( a1 == v9 )
    sub_1E5DD09D61C("invalid stoull argument");
  if ( *v7 == 34 )
    sub_1E5DD09D664("stoull argument out of range");
  if ( a2 )
    *a2 = v9 - a1;
  return result;
}

