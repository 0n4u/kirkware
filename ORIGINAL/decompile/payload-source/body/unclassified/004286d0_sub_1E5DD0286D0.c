// RVA 0x4286d0  size 203 B  kind function
// class -
// symbol sub_1E5DD0286D0  category unclassified
// body is Hex-Rays output, unmodified: 004286d0.c
// RVA 0x4286D0  EA 0x1E5DD0286D0  size 203
// name sub_1E5DD0286D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0286D0(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v6; // esi
  BOOL v7; // r14d
  _BYTE *v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r8

  v3 = *(_QWORD *)(a1 + 1736);
  v6 = 2;
  v7 = a3 >= 5;
  if ( !v3 )
    goto LABEL_13;
  while ( 1 )
  {
    v8 = *(_BYTE **)v3;
    v9 = -1;
    do
      ++v9;
    while ( v8[v9] );
    if ( v9 >= a3 )
    {
      v10 = a3;
    }
    else
    {
      v10 = -1;
      do
        ++v10;
      while ( v8[v10] );
    }
    if ( sub_1E5DCFE8420(v8, a2, v10) )
      break;
    v3 = *(_QWORD *)(v3 + 8);
    if ( !v3 )
      goto LABEL_13;
  }
  v6 = v7;
  if ( a3 < 5 )
  {
LABEL_13:
    v11 = 5;
    if ( a3 <= 5 )
      v11 = a3;
    if ( sub_1E5DCFE8420("HTTP/", a2, v11) )
      return v7;
  }
  return v6;
}

