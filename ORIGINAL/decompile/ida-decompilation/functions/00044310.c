// RVA 0x44310  EA 0x1E5DCC44310  size 206
// name sub_1E5DCC44310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC44310(unsigned __int64 *a1, __int64 a2, __int64 *a3)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int64 v10; // rdx

  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(*a3 + v7) );
  v8 = -1;
  do
    ++v8;
  while ( *(_BYTE *)(a2 + v8) );
  sub_1E5DCC1E9F0(a1, v8 + v7);
  v9 = -1;
  do
    ++v9;
  while ( *(_BYTE *)(a2 + v9) );
  sub_1E5DCC2A7F0(a1, a2, v9);
  v10 = *a3;
  do
    ++v6;
  while ( *(_BYTE *)(v10 + v6) );
  sub_1E5DCC2A7F0(a1, v10, v6);
  return a1;
}

