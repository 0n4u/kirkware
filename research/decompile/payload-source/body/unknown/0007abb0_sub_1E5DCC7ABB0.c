// RVA 0x7abb0  size 233 B  kind function
// class -
// symbol sub_1E5DCC7ABB0  category unknown
// body is Hex-Rays output, unmodified: 0007abb0.c
// RVA 0x7ABB0  EA 0x1E5DCC7ABB0  size 233
// name sub_1E5DCC7ABB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7ABB0(__int64 a1, __int64 a2)
{
  int *v3; // rdi
  char *v4; // rbx
  int *v5; // rax
  __int16 v6; // dx
  int *v7; // rcx
  __int16 v8; // dx
  int *v9; // rcx

  v3 = (int *)a1;
  if ( *(_QWORD *)(a1 + 24) > 7u )
    v3 = *(int **)a1;
  v4 = (char *)v3 + 2 * *(_QWORD *)(a1 + 16);
  v5 = sub_1E5DCC7A4E0(v3, v4);
  if ( v5 != (int *)v4 )
  {
    do
    {
      if ( *(_WORD *)v5 != 92 && *(_WORD *)v5 != 47 )
        break;
      v5 = (int *)((char *)v5 + 2);
    }
    while ( v5 != (int *)v4 );
    if ( v5 != (int *)v4 )
    {
      while ( 1 )
      {
        v6 = *((_WORD *)v4 - 1);
        v7 = (int *)(v4 - 2);
        if ( v6 == 92 || v6 == 47 )
          break;
        v4 -= 2;
        if ( v5 == v7 )
          goto LABEL_16;
      }
      if ( v5 != (int *)v4 )
      {
        do
        {
          v8 = *((_WORD *)v4 - 1);
          v9 = (int *)(v4 - 2);
          if ( v8 != 92 && v8 != 47 )
            break;
          v4 -= 2;
        }
        while ( v5 != v9 );
      }
    }
  }
LABEL_16:
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  sub_1E5DCC86CD0(a2, v3, (v4 - (char *)v3) >> 1);
  return a2;
}

