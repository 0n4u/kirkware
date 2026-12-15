// RVA 0x8e3c0  size 142 B  kind function
// class -
// symbol sub_1E5DCC8E3C0  category unclassified
// body is Hex-Rays output, unmodified: 0008e3c0.c
// RVA 0x8E3C0  EA 0x1E5DCC8E3C0  size 142
// name sub_1E5DCC8E3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8E3C0(char *a1, _QWORD *a2, unsigned int a3)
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
  result = sub_1E5DD0C6A98(a1, &v9, a3);
  if ( a1 == v9 )
    sub_1E5DD09D61C("invalid stoi argument");
  if ( *v7 == 34 )
    sub_1E5DD09D664("stoi argument out of range");
  if ( a2 )
    *a2 = v9 - a1;
  return result;
}

