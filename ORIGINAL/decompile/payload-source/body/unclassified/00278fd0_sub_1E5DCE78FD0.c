// RVA 0x278fd0  size 192 B  kind function
// class -
// symbol sub_1E5DCE78FD0  category unclassified
// body is Hex-Rays output, unmodified: 00278fd0.c
// RVA 0x278FD0  EA 0x1E5DCE78FD0  size 192
// name sub_1E5DCE78FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE78FD0(_QWORD *a1, char *a2)
{
  char v2; // al
  unsigned __int8 *v4; // r8
  __int64 v5; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rdx

  v2 = *a2;
  if ( !*a2 )
    return 1;
  while ( 1 )
  {
    v4 = (unsigned __int8 *)a1[16];
    v5 = *v4;
    if ( v2 != (_BYTE)v5 )
      break;
    a1[16] = v4 + 1;
    if ( v4 + 1 == (unsigned __int8 *)a1[15] )
    {
      v7 = (_QWORD *)a1[1];
      for ( a1[16] = v4; *(_BYTE *)(*v4 + *v7 + 4LL) != 1; a1[16] = v4 )
        --v4;
      goto LABEL_11;
    }
    v2 = *++a2;
    if ( !v2 )
      return 1;
  }
  v8 = (_QWORD *)a1[1];
  if ( *(_BYTE *)(v5 + *v8 + 4) != 1 )
  {
    do
      a1[16] = --v4;
    while ( *(_BYTE *)(*v4 + *v8 + 4LL) != 1 );
  }
LABEL_11:
  sub_1E5DCE6E650((__int64)a1, 0x14u, (__int64)&v4[-a1[14]]);
  return 0;
}

