// RVA 0x7a910  size 382 B  kind function
// class -
// symbol sub_1E5DCC7A910  category unknown
// body is Hex-Rays output, unmodified: 0007a910.c
// RVA 0x7A910  EA 0x1E5DCC7A910  size 382
// name sub_1E5DCC7A910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC7A910(int *a1, __int64 *a2)
{
  int *v4; // r14
  char *v5; // rbp
  char *v6; // rbx
  int *v7; // rax
  int *v8; // r8
  __int16 v9; // cx
  __int64 v10; // rax
  char *v11; // rdx
  __int64 v12; // r8
  char *v13; // rcx
  char *v14; // rax
  unsigned __int64 v15; // rcx
  __int64 *v16; // rax
  _WORD *v17; // rax
  __int64 v18; // r8

  v4 = a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v4 = *(int **)a1;
  v5 = (char *)v4 + 2 * *((_QWORD *)a1 + 2);
  v6 = v5;
  v7 = sub_1E5DCC7A4E0(v4, v5);
  if ( v7 != (int *)v5 )
  {
    do
    {
      if ( *(_WORD *)v7 != 92 && *(_WORD *)v7 != 47 )
        break;
      v7 = (int *)((char *)v7 + 2);
    }
    while ( v7 != (int *)v5 );
    if ( v7 != (int *)v5 )
    {
      do
      {
        v8 = (int *)(v6 - 2);
        v9 = *((_WORD *)v6 - 1);
        if ( v9 == 92 )
          break;
        if ( v9 == 47 )
          break;
        v6 -= 2;
      }
      while ( v7 != v8 );
    }
  }
  v10 = sub_1E5DD09F6A0(v6, v5, 58);
  v13 = (char *)v10;
  if ( v6 != (char *)v10 )
  {
    v14 = (char *)(v10 - 2);
    if ( v6 != v14 )
    {
      if ( *(_WORD *)v14 == 46 )
      {
        v11 = v14 - 2;
        if ( v6 != v14 - 2 || *(_WORD *)v11 != 46 )
LABEL_16:
          v13 = v14;
      }
      else
      {
        v14 -= 2;
        if ( v6 != v14 )
        {
          while ( *(_WORD *)v14 != 46 )
          {
            v14 -= 2;
            if ( v6 == v14 )
              goto LABEL_17;
          }
          goto LABEL_16;
        }
      }
    }
  }
LABEL_17:
  v15 = (v13 - (char *)v4) >> 1;
  if ( *((_QWORD *)a1 + 2) < v15 )
    sub_1E5DCC20E30(v15, v11, v12);
  *((_QWORD *)a1 + 2) = v15;
  v16 = (__int64 *)a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v16 = *(__int64 **)a1;
  *((_WORD *)v16 + v15) = 0;
  if ( a2[2] )
  {
    v17 = a2;
    if ( (unsigned __int64)a2[3] > 7 )
      v17 = (_WORD *)*a2;
    if ( *v17 != 46 )
      sub_1E5DCC85370(a1, 46);
  }
  v18 = a2[2];
  if ( (unsigned __int64)a2[3] > 7 )
    a2 = (__int64 *)*a2;
  sub_1E5DCC855F0(a1, a2, v18);
  return (__int64 *)a1;
}

