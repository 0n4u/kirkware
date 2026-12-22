// RVA 0x235170  size 398 B  kind function
// class -
// symbol sub_1E5DCE35170  category unclassified
// body is Hex-Rays output, unmodified: 00235170.c
// RVA 0x235170  EA 0x1E5DCE35170  size 398
// name sub_1E5DCE35170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE35170(__int64 a1, __int64 a2, const void **a3)
{
  __int64 v3; // rbp
  __int64 v5; // rdx
  __int64 v7; // rsi
  char *v8; // rcx
  char *v9; // r14
  __int64 v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r12
  char *v15; // r13
  char *v16; // rcx
  char *v17; // r8
  _BYTE *v18; // rdx
  size_t v19; // r8
  __int64 i; // [rsp+50h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 672);
  v5 = *(_QWORD *)(a1 + 680);
  for ( i = v5; v3 != v5; v3 += 16 )
  {
    v7 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(v7 + 16)
      && (*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 40LL) + 24LL) == a2
       || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 40LL) + 24LL) == a2) )
    {
      v8 = (char *)a3[2];
      v9 = (char *)a3[1];
      if ( v9 == v8 )
      {
        v10 = (v9 - (_BYTE *)*a3) >> 3;
        if ( v10 == 0x1FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v11 = v10 + 1;
        v12 = (v8 - (_BYTE *)*a3) >> 3;
        v13 = v12 >> 1;
        if ( v12 <= 0x1FFFFFFFFFFFFFFFLL - (v12 >> 1) )
        {
          v14 = v10 + 1;
          if ( v13 + v12 >= v11 )
            v14 = v13 + v12;
          if ( v14 > 0x1FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05B10(v12, v11);
        }
        else
        {
          v14 = 0x1FFFFFFFFFFFFFFFLL;
        }
        v15 = (char *)operator_new(8 * v14);
        v16 = v15;
        *(_QWORD *)&v15[8 * v10] = v7;
        v17 = (char *)a3[1];
        v18 = *a3;
        if ( v9 == v17 )
        {
          v19 = v17 - v18;
        }
        else
        {
          memmove(v15, v18, v9 - v18);
          v19 = (_BYTE *)a3[1] - v9;
          v18 = v9;
          v16 = &v15[8 * v10 + 8];
        }
        memmove(v16, v18, v19);
        sub_1E5DCC50890((__int64)a3, (__int64)v15, v10 + 1, v14);
        v5 = i;
      }
      else
      {
        *(_QWORD *)v9 = v7;
        a3[1] = (char *)a3[1] + 8;
      }
    }
  }
}

