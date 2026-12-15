// RVA 0x442ec0  size 337 B  kind function
// class -
// symbol sub_1E5DD042EC0  category unclassified
// body is Hex-Rays output, unmodified: 00442ec0.c
// RVA 0x442EC0  EA 0x1E5DD042EC0  size 337
// name sub_1E5DD042EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD042EC0(_BYTE *a1, _BYTE *a2, _BYTE *a3, __int64 a4)
{
  size_t v7; // rbx
  size_t v8; // rsi
  size_t v9; // rdi
  size_t v10; // r13
  void *v11; // rax
  __int64 v12; // r15

  v7 = -1;
  if ( a1 )
  {
    v8 = -1;
    do
      ++v8;
    while ( a1[v8] );
    v9 = -1;
    do
      ++v9;
    while ( a2[v9] );
    do
      ++v7;
    while ( a3[v7] );
    if ( v8 > 0x3FFFFFFFFFFFFFFFLL )
      return 27;
  }
  else
  {
    v8 = 0;
    v9 = -1;
    do
      ++v9;
    while ( a2[v9] );
    do
      ++v7;
    while ( a3[v7] );
  }
  if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
    return 27;
  if ( v7 > 0x7FFFFFFFFFFFFFFDLL )
    return 27;
  v10 = v8 + v7 + v9;
  v11 = (void *)off_1E5DD2F6D98(v10 + 3);
  v12 = (__int64)v11;
  if ( !v11 )
    return 27;
  if ( v8 )
    memmove(v11, a1, v8);
  *(_BYTE *)(v12 + v8) = 0;
  memmove((void *)(v12 + v8 + 1), a2, v9);
  *(_BYTE *)(v12 + v9 + v8 + 1) = 0;
  memmove((void *)(v8 + v12 + v9 + 2), a3, v7);
  *(_BYTE *)(v12 + v10 + 2) = 0;
  sub_1E5DD03EB70(a4, v12, v10 + 2, (__int64)sub_1E5DCFE61A0);
  return 0;
}

