// RVA 0x31c750  size 737 B  kind function
// class -
// symbol sub_1E5DCF1C750  category unclassified
// body is Hex-Rays output, unmodified: 0031c750.c
// RVA 0x31C750  EA 0x1E5DCF1C750  size 737
// name sub_1E5DCF1C750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF1C750(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  char *v4; // rdi
  _QWORD *v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r13
  bool v9; // zf
  char *v10; // rdx
  unsigned __int64 v11; // rcx
  char v12; // al
  char *v13; // rcx
  char *v14; // rdi
  __int64 v15; // rsi
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // r12
  char *v21; // r15
  __int64 v22; // rsi
  char *v23; // r8
  _BYTE *v24; // rdx
  char *v25; // rcx
  size_t v26; // r8
  _QWORD *v27; // rcx
  __int128 v29; // [rsp+38h] [rbp-50h]

  v2 = a2;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = (char *)sub_1E5DD09BEE4(1024);
  memmove(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  v5 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( ((*(_QWORD *)(a1 + 16) - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
LABEL_45:
        invalid_parameter_noinfo_noreturn();
      v5 = (_QWORD *)*(v5 - 1);
    }
    operator_delete(v5);
  }
  *(_QWORD *)a1 = v4;
  *(_QWORD *)(a1 + 8) = v4;
  *(_QWORD *)(a1 + 16) = v4 + 1024;
  v6 = 0;
  v7 = 0;
  v8 = v2[1];
  v9 = v8 == 0;
  do
  {
    if ( v9 || *(_BYTE *)(*v2 + v7) == 10 )
    {
      if ( v8 < v6 )
        sub_1E5DCD0E2E0();
      v10 = (char *)(v6 + *v2);
      *(_QWORD *)&v29 = v10;
      v11 = v7 - v6;
      if ( v8 - v6 < v7 - v6 )
        v11 = v8 - v6;
      *((_QWORD *)&v29 + 1) = v11;
      if ( v11 )
      {
        if ( v10[v11 - 1] == 13 )
          *((_QWORD *)&v29 + 1) = --v11;
        if ( v11 )
        {
          while ( 1 )
          {
            v12 = *v10;
            if ( *v10 != 32 && v12 != 9 )
              break;
            *(_QWORD *)&v29 = ++v10;
            *((_QWORD *)&v29 + 1) = --v11;
            if ( !v11 )
              goto LABEL_40;
          }
          if ( v12 != 35 && v12 != 59 )
          {
            v13 = *(char **)(a1 + 16);
            v14 = *(char **)(a1 + 8);
            if ( v14 == v13 )
            {
              v15 = (__int64)&v14[-*(_QWORD *)a1] >> 4;
              if ( v15 == 0xFFFFFFFFFFFFFFFLL )
                sub_1E5DCC21F50();
              v16 = v15 + 1;
              v17 = (__int64)&v13[-*(_QWORD *)a1] >> 4;
              v18 = v17 >> 1;
              if ( v17 <= 0xFFFFFFFFFFFFFFFLL - (v17 >> 1) )
              {
                v19 = v15 + 1;
                if ( v18 + v17 >= v16 )
                  v19 = v18 + v17;
                if ( v19 > 0xFFFFFFFFFFFFFFFLL )
                  sub_1E5DCC05B10(v17, v18);
              }
              else
              {
                v19 = 0xFFFFFFFFFFFFFFFLL;
              }
              v20 = 16 * v19;
              v21 = (char *)operator_new(v20);
              v22 = 16 * v15;
              *(_OWORD *)&v21[v22] = v29;
              v23 = *(char **)(a1 + 8);
              v24 = *(_BYTE **)a1;
              v25 = v21;
              if ( v14 == v23 )
              {
                v26 = v23 - v24;
              }
              else
              {
                memmove(v21, v24, v14 - v24);
                v26 = *(_QWORD *)(a1 + 8) - (_QWORD)v14;
                v25 = &v21[v22 + 16];
                v24 = v14;
              }
              memmove(v25, v24, v26);
              v27 = *(_QWORD **)a1;
              if ( *(_QWORD *)a1 )
              {
                if ( ((*(_QWORD *)(a1 + 16) - (_QWORD)v27) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
                {
                  if ( (unsigned __int64)v27 - *(v27 - 1) - 8 > 0x1F )
                    goto LABEL_45;
                  v27 = (_QWORD *)*(v27 - 1);
                }
                operator_delete(v27);
              }
              *(_QWORD *)a1 = v21;
              *(_QWORD *)(a1 + 8) = &v21[16 * v16];
              *(_QWORD *)(a1 + 16) = &v21[v20];
              v2 = a2;
            }
            else
            {
              *(_OWORD *)v14 = v29;
              *(_QWORD *)(a1 + 8) += 16LL;
            }
          }
        }
      }
LABEL_40:
      v6 = ++v7;
    }
    else
    {
      ++v7;
    }
    v9 = v7 == v8;
  }
  while ( v7 <= v8 );
  return a1;
}

