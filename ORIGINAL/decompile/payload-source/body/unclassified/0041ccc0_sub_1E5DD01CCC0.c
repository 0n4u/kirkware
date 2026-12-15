// RVA 0x41ccc0  size 478 B  kind function
// class -
// symbol sub_1E5DD01CCC0  category unclassified
// body is Hex-Rays output, unmodified: 0041ccc0.c
// RVA 0x41CCC0  EA 0x1E5DD01CCC0  size 478
// name sub_1E5DD01CCC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01CCC0(__int64 a1, _BYTE *a2)
{
  __int64 v4; // r14
  _BYTE *v5; // rbx
  unsigned int v6; // edi
  char v7; // al
  _BYTE *v8; // r9
  char v9; // cl
  _BYTE *i; // rbp
  __int16 v11; // cx
  char v12; // al

  v4 = *(_QWORD *)(a1 + 24);
  *a2 = 0;
  sub_1E5DD004D60(v4, 0);
  *(_QWORD *)(v4 + 1744) = 120000;
  *(_QWORD *)(v4 + 1832) = sub_1E5DD01DA70;
  *(_QWORD *)(v4 + 1840) = sub_1E5DD01D2A0;
  *(_BYTE *)(v4 + 1921) = 7;
  sub_1E5DD03F250(v4 + 1872, a1, &off_1E5DD1B88C0);
  sub_1E5DD03E280(v4 + 1688);
  v5 = *(_BYTE **)(v4 + 496);
  v6 = 0;
  do
  {
    if ( !v5 )
      break;
    v7 = *v5;
    if ( !*v5 )
      break;
    v8 = v5;
    do
    {
      v9 = v7;
      if ( v7 == 61 )
        break;
      v7 = *++v5;
      v9 = v7;
    }
    while ( v7 );
    for ( i = v5 + 1; v9; v9 = *++v5 )
    {
      if ( v9 == 59 )
        break;
    }
    if ( sub_1E5DCFE8420(v8, "AUTH=", 5) )
    {
      v6 = sub_1E5DD03F2F0(v4 + 1872, i, v5 - i);
      if ( v6 && sub_1E5DCFE8420(i, "+APOP", v5 - i) )
      {
        *(_BYTE *)(v4 + 1921) = 2;
        *(_WORD *)(v4 + 1898) = 0;
        v6 = 0;
      }
    }
    else
    {
      v6 = 3;
    }
    if ( *v5 == 59 )
      ++v5;
  }
  while ( !v6 );
  if ( *(_BYTE *)(v4 + 1921) != 2 )
  {
    v11 = *(_WORD *)(v4 + 1898);
    if ( v11 )
    {
      v12 = 7;
      if ( v11 != -33 )
        v12 = 4;
      *(_BYTE *)(v4 + 1921) = v12;
    }
    else
    {
      *(_BYTE *)(v4 + 1921) = 0;
    }
  }
  if ( v6 )
    return v6;
  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 1;
  return sub_1E5DD01CF60(a1, a2);
}

