// RVA 0x43c20  size 168 B  kind function
// class -
// symbol sub_1E5DCC43C20  category unclassified
// body is Hex-Rays output, unmodified: 00043c20.c
// RVA 0x43C20  EA 0x1E5DCC43C20  size 168
// name sub_1E5DCC43C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC43C20(__int64 a1, __int64 a2, _QWORD *a3)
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
  sub_1E5DCC1E9F0((void **)a1, v6 + 21);
  sub_1E5DCC2A7F0((void **)a1, "cannot use at() with ", 0x15u);
  v7 = (_BYTE *)*a3;
  do
    ++v5;
  while ( v7[v5] );
  sub_1E5DCC2A7F0((void **)a1, v7, v5);
  return a1;
}

