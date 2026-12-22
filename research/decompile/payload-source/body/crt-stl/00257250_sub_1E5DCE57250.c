// RVA 0x257250  size 1139 B  kind function
// class -
// symbol sub_1E5DCE57250  category crt-stl
// body is Hex-Rays output, unmodified: 00257250.c
// RVA 0x257250  EA 0x1E5DCE57250  size 1139
// name sub_1E5DCE57250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE57250(__int64 a1, char *a2, signed int *a3, int *a4)
{
  __int64 v6; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // r12
  int v9; // eax
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rbp
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r9
  __int64 v16; // rbx
  _QWORD *v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // r13
  __int64 v20; // rax
  __int64 v21; // rdx
  size_t v22; // rsi
  unsigned __int64 v23; // r14
  char v24; // r15
  _BYTE *v25; // rax
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rcx
  void *v28; // rbp
  _QWORD *v29; // rbx
  char *v30; // rax
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  char *v33; // rbp
  _QWORD *v34; // rbx
  __int64 v36; // [rsp+38h] [rbp-60h]
  __int64 v37; // [rsp+40h] [rbp-58h]
  __int64 v38; // [rsp+48h] [rbp-50h]
  int v39; // [rsp+A0h] [rbp+8h]
  signed int v40; // [rsp+B0h] [rbp+18h]
  __int64 v41; // [rsp+B8h] [rbp+20h]

  v6 = 0;
  v7 = 0;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *a2 = 0;
  v8 = *a3;
  v40 = *a3;
  v9 = sub_1E5DCE58740(a1, a3);
  v10 = v9;
  v39 = v9;
  v12 = (int)sub_1E5DCE58740(v11, a4);
  v13 = 0;
  v37 = v8;
  v14 = *a4;
  v38 = v14;
  v15 = v8;
  v16 = 24 * v8;
  v41 = 24 * v8;
  if ( v8 >= v14 )
  {
    v41 = 24 * v8;
    goto LABEL_11;
  }
  if ( v14 - v8 < 2 )
  {
    v41 = 24 * v8;
  }
  else
  {
    v17 = (_QWORD *)(v16 + qword_1E5DD769E88 + 32);
    v18 = ((v14 - v8 - 2) >> 1) + 1;
    v15 = v8 + 2 * v18;
    do
    {
      v6 += 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(v17 - 3) - *(v17 - 4)) >> 2);
      v7 += 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*v17 - *(v17 - 1)) >> 2);
      v17 += 6;
      --v18;
    }
    while ( v18 );
    if ( v15 >= v14 )
      goto LABEL_9;
  }
  v13 = 0xAAAAAAAAAAAAAAABuLL
      * ((__int64)(*(_QWORD *)(qword_1E5DD769E88 + 24 * v15 + 8) - *(_QWORD *)(qword_1E5DD769E88 + 24 * v15)) >> 2);
LABEL_9:
  v13 += v7 + v6;
LABEL_11:
  sub_1E5DCC1E9F0((void **)a2, v13 + (v13 >> 3));
  v19 = v10;
  v20 = v12;
  v36 = v12;
  while ( (v19 < v20 || (__int64)v8 < v38)
       && v40 < (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3)) )
  {
    v21 = *(_QWORD *)(v16 + qword_1E5DD769E88);
    v22 = *((_QWORD *)a2 + 2);
    v23 = *((_QWORD *)a2 + 3);
    if ( (int)v10 >= (int)(-1431655765 * ((*(_QWORD *)(v16 + qword_1E5DD769E88 + 8) - v21) >> 2)) )
    {
      LODWORD(v10) = 0;
      v39 = 0;
      v19 = 0;
      ++v40;
      v37 = ++v8;
      v16 += 24;
      v41 = v16;
      if ( v22 >= v23 )
      {
        if ( v22 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_53:
          std::_Xlength_error();
        v31 = (v22 + 1) | 0xF;
        if ( v31 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v32 = v23 >> 1;
          if ( v23 <= 0x7FFFFFFFFFFFFFFFLL - (v23 >> 1) )
          {
            if ( v31 < v23 + v32 )
              v31 = v23 + v32;
          }
          else
          {
            v31 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v31 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v33 = (char *)operator_new(v31 + 1);
        *((_QWORD *)a2 + 2) = v22 + 1;
        *((_QWORD *)a2 + 3) = v31;
        if ( v23 <= 0xF )
        {
          memmove(v33, a2, v22);
          *(_WORD *)&v33[v22] = 10;
          *(_QWORD *)a2 = v33;
          LODWORD(v10) = 0;
          v16 = v41;
          v20 = v36;
        }
        else
        {
          v34 = *(_QWORD **)a2;
          memmove(v33, *(const void **)a2, v22);
          *(_WORD *)&v33[v22] = 10;
          if ( v23 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v34 - *(v34 - 1) - 8 > 0x1F )
LABEL_54:
              invalid_parameter_noinfo_noreturn();
            v34 = (_QWORD *)*(v34 - 1);
          }
          operator_delete(v34);
          *(_QWORD *)a2 = v33;
          LODWORD(v10) = 0;
          v16 = v41;
          v20 = v36;
        }
      }
      else
      {
        *((_QWORD *)a2 + 2) = v22 + 1;
        v30 = a2;
        if ( v23 > 0xF )
          v30 = *(char **)a2;
        *(_WORD *)&v30[v22] = 10;
        v20 = v36;
      }
    }
    else
    {
      v24 = *(_BYTE *)(v21 + 12 * v19);
      if ( v22 >= v23 )
      {
        if ( v22 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_53;
        v26 = (v22 + 1) | 0xF;
        if ( v26 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v27 = v23 >> 1;
          if ( v23 <= 0x7FFFFFFFFFFFFFFFLL - (v23 >> 1) )
          {
            if ( v26 < v23 + v27 )
              v26 = v23 + v27;
          }
          else
          {
            v26 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v26 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v28 = (void *)operator_new(v26 + 1);
        *((_QWORD *)a2 + 2) = v22 + 1;
        *((_QWORD *)a2 + 3) = v26;
        if ( v23 <= 0xF )
        {
          memmove(v28, a2, v22);
          *((_BYTE *)v28 + v22) = v24;
          *((_BYTE *)v28 + v22 + 1) = 0;
        }
        else
        {
          v29 = *(_QWORD **)a2;
          memmove(v28, *(const void **)a2, v22);
          *((_BYTE *)v28 + v22) = v24;
          *((_BYTE *)v28 + v22 + 1) = 0;
          if ( v23 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v29 - *(v29 - 1) - 8 > 0x1F )
              goto LABEL_54;
            v29 = (_QWORD *)*(v29 - 1);
          }
          operator_delete(v29);
        }
        v8 = v37;
        v16 = v41;
        *(_QWORD *)a2 = v28;
      }
      else
      {
        *((_QWORD *)a2 + 2) = v22 + 1;
        v25 = a2;
        if ( v23 > 0xF )
          v25 = *(_BYTE **)a2;
        v25[v22] = v24;
        v25[v22 + 1] = 0;
      }
      LODWORD(v10) = ++v39;
      ++v19;
      v20 = v36;
    }
  }
  return a2;
}

