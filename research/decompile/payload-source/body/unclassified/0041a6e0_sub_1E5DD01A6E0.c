// RVA 0x41a6e0  size 486 B  kind function
// class -
// symbol sub_1E5DD01A6E0  category unclassified
// body is Hex-Rays output, unmodified: 0041a6e0.c
// RVA 0x41A6E0  EA 0x1E5DD01A6E0  size 486
// name sub_1E5DD01A6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01A6E0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // r14
  _BYTE *v4; // rbx
  char v5; // di
  unsigned int v6; // ebp
  char v7; // al
  _BYTE *v8; // rdi
  char v9; // cl
  _BYTE *i; // rsi
  BOOL v11; // eax
  __int16 v12; // ax

  v2 = *(_QWORD *)(a1 + 24);
  *a2 = 0;
  sub_1E5DD004D60(v2, 0);
  *(_QWORD *)(v2 + 1744) = 120000;
  *(_QWORD *)(v2 + 1832) = sub_1E5DD01C6D0;
  *(_QWORD *)(v2 + 1840) = sub_1E5DD01ADB0;
  *(_BYTE *)(v2 + 1945) = 3;
  sub_1E5DD03F250(v2 + 1848, a1, &off_1E5DD1B82C0);
  sub_1E5DCFE85A0((_QWORD *)(v2 + 1888), 0x10000);
  sub_1E5DD03E280(v2 + 1688);
  v4 = *(_BYTE **)(v2 + 496);
  v5 = 0;
  v6 = 0;
  do
  {
    if ( !v4 )
      break;
    v7 = *v4;
    if ( !*v4 )
      break;
    v8 = v4;
    do
    {
      v9 = v7;
      if ( v7 == 61 )
        break;
      v7 = *++v4;
      v9 = v7;
    }
    while ( v7 );
    for ( i = v4 + 1; v9; v9 = *++v4 )
    {
      if ( v9 == 59 )
        break;
    }
    if ( sub_1E5DCFE8420(v8, "AUTH=+LOGIN", 11) )
    {
      v5 = 1;
      *(_WORD *)(v2 + 1874) = 0;
    }
    else
    {
      v11 = sub_1E5DCFE8420(v8, "AUTH=", 5);
      v5 = 0;
      if ( v11 )
        v6 = sub_1E5DD03F2F0(v2 + 1848, i, v4 - i);
      else
        v6 = 3;
    }
    if ( *v4 == 59 )
      ++v4;
  }
  while ( !v6 );
  if ( v5 )
  {
    *(_BYTE *)(v2 + 1945) = 1;
  }
  else
  {
    v12 = *(_WORD *)(v2 + 1874);
    if ( v12 )
      *(_BYTE *)(v2 + 1945) = (v12 == -33) + 2;
    else
      *(_BYTE *)(v2 + 1945) = 0;
  }
  if ( v6 )
    return v6;
  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 1;
  *(_WORD *)(v2 + 1940) = 42;
  return sub_1E5DD01A990(a1, a2);
}

