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
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r12
  _QWORD *v14; // r13
  _QWORD *v15; // rcx
  char *v16; // r8
  _BYTE *v17; // rdx
  size_t v18; // r8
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
          unknown_libname_69();
        v11 = (v8 - (_BYTE *)*a3) >> 3;
        v12 = v11 >> 1;
        if ( v11 <= 0x1FFFFFFFFFFFFFFFLL - (v11 >> 1) )
        {
          v13 = v10 + 1;
          if ( v12 + v11 >= v10 + 1 )
            v13 = v12 + v11;
          if ( v13 > 0x1FFFFFFFFFFFFFFFLL )
            __scrt_throw_std_bad_alloc();
        }
        else
        {
          v13 = 0x1FFFFFFFFFFFFFFFLL;
        }
        v14 = sub_1E5DCC108E0(8 * v13);
        v15 = v14;
        v14[v10] = v7;
        v16 = (char *)a3[1];
        v17 = *a3;
        if ( v9 == v16 )
        {
          v18 = v16 - v17;
        }
        else
        {
          memcpy(v14, v17, v9 - v17);
          v18 = (_BYTE *)a3[1] - v9;
          v17 = v9;
          v15 = &v14[v10 + 1];
        }
        memcpy(v15, v17, v18);
        sub_1E5DCC50890((__int64)a3, (__int64)v14, v10 + 1, v13);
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

