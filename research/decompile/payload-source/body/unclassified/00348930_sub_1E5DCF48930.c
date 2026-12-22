// RVA 0x348930  size 1267 B  kind function
// class -
// symbol sub_1E5DCF48930  category unclassified
// body is Hex-Rays output, unmodified: 00348930.c
// RVA 0x348930  EA 0x1E5DCF48930  size 1267
// name sub_1E5DCF48930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF48930(_QWORD *a1, char *a2)
{
  int v4; // r12d
  char *v5; // rbx
  char *v6; // rbp
  char *i; // rsi
  unsigned __int64 v8; // r14
  char *v9; // rbx
  char *v10; // rcx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rbx
  char *v13; // rcx
  unsigned __int64 v14; // rdx
  size_t v15; // rsi
  unsigned __int64 v16; // rbp
  _QWORD *v17; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rcx
  char *v20; // r14
  unsigned __int64 v21; // rbp
  size_t v22; // rsi
  char *v23; // rcx
  __int128 *v24; // rcx
  char v25; // r13
  void *v26; // rcx
  size_t v27; // rsi
  unsigned __int64 v28; // rbp
  _QWORD *v29; // rax
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rcx
  void *v32; // r14
  _QWORD *v33; // rbx
  int v35; // [rsp+30h] [rbp-68h]
  __int128 v36; // [rsp+38h] [rbp-60h] BYREF
  __int128 v37; // [rsp+48h] [rbp-50h]
  int v38; // [rsp+B0h] [rbp+18h]

  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v4 = 1;
  v35 = 1;
  if ( *((_QWORD *)a2 + 3) <= 0xFu )
  {
    v6 = &a2[*((_QWORD *)a2 + 2)];
    v5 = a2;
  }
  else
  {
    v5 = *(char **)a2;
    v6 = (char *)(*((_QWORD *)a2 + 2) + *(_QWORD *)a2);
  }
  if ( v5 != v6 )
  {
    do
    {
      if ( (unsigned int)sub_1E5DD0CB390((unsigned int)*v5) )
        break;
      ++v5;
    }
    while ( v5 != v6 );
    if ( v5 != v6 )
    {
      for ( i = v5 + 1; i != v6; ++i )
      {
        if ( !(unsigned int)sub_1E5DD0CB390((unsigned int)*i) )
          *v5++ = *i;
      }
    }
  }
  v8 = v6 - v5;
  if ( *((_QWORD *)a2 + 3) <= 0xFu )
  {
    v9 = (char *)(v5 - a2);
    v10 = a2;
  }
  else
  {
    v9 = &v5[-*(_QWORD *)a2];
    v10 = *(char **)a2;
  }
  if ( *((_QWORD *)a2 + 2) - (_QWORD)v9 < v8 )
    v8 = *((_QWORD *)a2 + 2) - (_QWORD)v9;
  v11 = *((_QWORD *)a2 + 2) - v8;
  memmove(&v10[(_QWORD)v9], &v10[(_QWORD)v9 + v8], v11 - (_QWORD)v9 + 1);
  *((_QWORD *)a2 + 2) = v11;
  v12 = 0;
  v38 = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      v13 = a2;
      v14 = *((_QWORD *)a2 + 3);
      if ( v14 > 0xF )
        v13 = *(char **)a2;
      if ( v13[v12] == 63 )
      {
        v15 = a1[2];
        v16 = a1[3];
        if ( v15 >= v16 )
        {
          if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_73;
          v18 = (v15 + 1) | 0xF;
          if ( v18 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v19 = v16 >> 1;
            if ( v16 <= 0x7FFFFFFFFFFFFFFFLL - (v16 >> 1) )
            {
              if ( v18 < v19 + v16 )
                v18 = v19 + v16;
            }
            else
            {
              v18 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v18 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v20 = (char *)operator_new(v18 + 1);
          a1[2] = v15 + 1;
          a1[3] = v18;
          if ( v16 <= 0xF )
          {
            memmove(v20, a1, v15);
            *(_WORD *)&v20[v15] = 63;
            *a1 = v20;
            LODWORD(v12) = v38 - 1;
          }
          else
          {
            v12 = *a1;
            memmove(v20, (const void *)*a1, v15);
            *(_WORD *)&v20[v15] = 63;
            if ( v16 + 1 >= 0x1000 )
            {
              if ( v12 - *(_QWORD *)(v12 - 8) - 8 > 0x1F )
                goto LABEL_72;
              v12 = *(_QWORD *)(v12 - 8);
            }
            operator_delete((LPVOID)v12);
            *a1 = v20;
            LODWORD(v12) = v38 - 1;
          }
        }
        else
        {
          a1[2] = v15 + 1;
          v17 = a1;
          if ( v16 > 0xF )
            v17 = (_QWORD *)*a1;
          *(_WORD *)((char *)v17 + v15) = 63;
          LODWORD(v12) = v12 - 1;
        }
      }
      else
      {
        v36 = 0;
        v37 = 0;
        if ( v11 < (unsigned int)v12 )
          sub_1E5DCC20E30(v13, v14, 0x7FFFFFFFFFFFFFFFLL);
        v21 = v11 - (unsigned int)v12;
        v22 = 2;
        if ( v21 < 2 )
          v22 = v21;
        v23 = a2;
        if ( v14 > 0xF )
          v23 = *(char **)a2;
        *(_QWORD *)&v37 = v22;
        *((_QWORD *)&v37 + 1) = 15;
        memmove(&v36, &v23[v12], v22);
        *((_BYTE *)&v36 + v22) = 0;
        v35 = v4 | 2;
        v24 = &v36;
        if ( *((_QWORD *)&v37 + 1) > 0xFu )
          v24 = (__int128 *)v36;
        v25 = sub_1E5DD0C6A98(v24, 0, 16);
        if ( *((_QWORD *)&v37 + 1) > 0xFu )
        {
          v26 = (void *)v36;
          if ( (unsigned __int64)(*((_QWORD *)&v37 + 1) + 1LL) >= 0x1000 )
          {
            v26 = *(void **)(v36 - 8);
            if ( (unsigned __int64)(v36 - (_QWORD)v26 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v26);
        }
        v27 = a1[2];
        v28 = a1[3];
        if ( v27 >= v28 )
        {
          if ( v27 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_73:
            std::_Xlength_error();
          v30 = (v27 + 1) | 0xF;
          if ( v30 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v31 = v28 >> 1;
            if ( v28 <= 0x7FFFFFFFFFFFFFFFLL - (v28 >> 1) )
            {
              if ( v30 < v31 + v28 )
                v30 = v31 + v28;
            }
            else
            {
              v30 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v30 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v32 = (void *)operator_new(v30 + 1);
          a1[2] = v27 + 1;
          a1[3] = v30;
          if ( v28 <= 0xF )
          {
            memmove(v32, a1, v27);
            *((_BYTE *)v32 + v27) = v25;
            *((_BYTE *)v32 + v27 + 1) = 0;
          }
          else
          {
            v33 = (_QWORD *)*a1;
            memmove(v32, (const void *)*a1, v27);
            *((_BYTE *)v32 + v27) = v25;
            *((_BYTE *)v32 + v27 + 1) = 0;
            if ( v28 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
LABEL_72:
                invalid_parameter_noinfo_noreturn();
              v33 = (_QWORD *)*(v33 - 1);
            }
            operator_delete(v33);
          }
          LODWORD(v12) = v38;
          *a1 = v32;
        }
        else
        {
          a1[2] = v27 + 1;
          v29 = a1;
          if ( v28 > 0xF )
            v29 = (_QWORD *)*a1;
          *((_BYTE *)v29 + v27) = v25;
          *((_BYTE *)v29 + v27 + 1) = 0;
        }
      }
      v12 = (unsigned int)(v12 + 2);
      v38 = v12;
      v11 = *((_QWORD *)a2 + 2);
      if ( (unsigned int)v12 >= v11 )
        break;
      v4 = v35;
    }
  }
  std::string::_Tidy_deallocate((__int64)a2);
  return a1;
}

