// RVA 0x44310  size 206 B  kind function
// class -
// symbol sub_1E5DCC44310  category unknown
// body is Hex-Rays output, unmodified: 00044310.c
// RVA 0x44310  EA 0x1E5DCC44310  size 206
// name sub_1E5DCC44310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC44310(__int64 a1, _BYTE *a2, _QWORD *a3)
{
  size_t v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  size_t v9; // r8
  _BYTE *v10; // rdx

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(*a3 + v7) );
  v8 = -1;
  do
    ++v8;
  while ( a2[v8] );
  sub_1E5DCC1E9F0((void **)a1, v8 + v7);
  v9 = -1;
  do
    ++v9;
  while ( a2[v9] );
  sub_1E5DCC2A7F0((void **)a1, a2, v9);
  v10 = (_BYTE *)*a3;
  do
    ++v6;
  while ( v10[v6] );
  sub_1E5DCC2A7F0((void **)a1, v10, v6);
  return a1;
}

