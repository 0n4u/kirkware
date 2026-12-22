// RVA 0x442EC0  EA 0x1E5DD042EC0  size 337
// name sub_1E5DD042EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD042EC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // r15

  v7 = -1;
  if ( a1 )
  {
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(a1 + v8) );
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(a2 + v9) );
    do
      ++v7;
    while ( *(_BYTE *)(v7 + a3) );
    if ( v8 > 0x3FFFFFFFFFFFFFFFLL )
      return 27;
  }
  else
  {
    v8 = 0;
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(a2 + v9) );
    do
      ++v7;
    while ( *(_BYTE *)(v7 + a3) );
  }
  if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
    return 27;
  if ( v7 > 0x7FFFFFFFFFFFFFFDLL )
    return 27;
  v10 = v8 + v7 + v9;
  v11 = off_1E5DD2F6D98(v10 + 3);
  v12 = v11;
  if ( !v11 )
    return 27;
  if ( v8 )
    sub_1E5DD16B4D0(v11, a1, v8);
  *(_BYTE *)(v12 + v8) = 0;
  sub_1E5DD16B4D0(v12 + v8 + 1, a2, v9);
  *(_BYTE *)(v12 + v9 + v8 + 1) = 0;
  sub_1E5DD16B4D0(v8 + v12 + v9 + 2, a3, v7);
  *(_BYTE *)(v12 + v10 + 2) = 0;
  sub_1E5DD03EB70(a4, v12, v10 + 2, (__int64)sub_1E5DCFE61A0);
  return 0;
}

