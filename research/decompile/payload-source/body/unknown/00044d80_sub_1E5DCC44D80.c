// RVA 0x44d80  size 168 B  kind function
// class -
// symbol sub_1E5DCC44D80  category unknown
// body is Hex-Rays output, unmodified: 00044d80.c
// RVA 0x44D80  EA 0x1E5DCC44D80  size 168
// name sub_1E5DCC44D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC44D80(__int64 a1, __int64 a2, _QWORD *a3)
{
  size_t v5; // rbx
  __int64 v6; // rdx
  _BYTE *v7; // rdx

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( *(_BYTE *)(*a3 + v6) );
  sub_1E5DCC1E9F0((void **)a1, v6 + 51);
  sub_1E5DCC2A7F0((void **)a1, "cannot use operator[] with a numeric argument with ", 0x33u);
  v7 = (_BYTE *)*a3;
  do
    ++v5;
  while ( v7[v5] );
  sub_1E5DCC2A7F0((void **)a1, v7, v5);
  return a1;
}

