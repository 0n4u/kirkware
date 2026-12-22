// RVA 0x360b30  size 1273 B  kind function
// class -
// symbol sub_1E5DCF60B30  category unclassified
// body is Hex-Rays output, unmodified: 00360b30.c
// RVA 0x360B30  EA 0x1E5DCF60B30  size 1273
// name sub_1E5DCF60B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF60B30(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v6; // rbx
  __int64 result; // rax
  _QWORD *v8; // r12
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  char *v15; // rcx
  void *v16; // rax
  unsigned __int64 v17; // r15
  __int128 *v18; // r12
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  char *v27; // rax
  void **v28; // rax
  void *v29; // rcx
  void *v30; // rcx
  unsigned __int64 v31; // rdx
  char *v32; // rcx
  unsigned __int64 v33; // rdx
  char *v34; // r8
  unsigned __int8 v35; // [rsp+30h] [rbp-A1h]
  __int128 v36; // [rsp+38h] [rbp-99h] BYREF
  unsigned __int64 v37; // [rsp+48h] [rbp-89h]
  unsigned __int64 v38; // [rsp+50h] [rbp-81h]
  __int128 v39; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int64 v40; // [rsp+68h] [rbp-69h]
  unsigned __int64 v41; // [rsp+70h] [rbp-61h]
  __int64 v42; // [rsp+80h] [rbp-51h]
  __int128 *v43; // [rsp+88h] [rbp-49h]
  __int128 *v44; // [rsp+90h] [rbp-41h]
  __int128 *v45; // [rsp+98h] [rbp-39h]
  __int64 v46; // [rsp+A0h] [rbp-31h]
  __int128 v47; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v48; // [rsp+B8h] [rbp-19h]
  __int128 v49; // [rsp+C8h] [rbp-9h] BYREF
  __int128 v50; // [rsp+D8h] [rbp+7h]

  v6 = a2;
  result = a1;
  v42 = a1;
  v46 = a4;
  if ( a2 != a3 )
  {
    while ( 1 )
    {
      v44 = &v39;
      v8 = v6 + 2;
      v39 = 0;
      v40 = 0;
      v41 = 0;
      v9 = v6[4];
      if ( v6[5] > 0xFu )
        v8 = (_QWORD *)*v8;
      if ( v9 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v9 <= 0xF )
      {
        v40 = v6[4];
        v41 = 15;
        v39 = *(_OWORD *)v8;
        goto LABEL_19;
      }
      v10 = v9 | 0xF;
      if ( (v9 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
        break;
      if ( v10 < 0x16 )
        v10 = 22;
      v12 = v10 + 1;
      if ( v10 + 1 >= 0x1000 )
      {
        v11 = v10 + 40;
        if ( v10 + 40 < v10 + 1 )
          sub_1E5DCC05B10(v12, 0x8000000000000000uLL);
        goto LABEL_13;
      }
      if ( v10 == -1 )
        v16 = nullptr;
      else
        v16 = (void *)sub_1E5DD09BEE4(v12);
LABEL_18:
      *(_QWORD *)&v39 = v16;
      v40 = v9;
      v41 = v10;
      memmove(v16, v8, v9 + 1);
LABEL_19:
      v45 = &v39;
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v17 = *(_QWORD *)(a4 + 16);
      v18 = (__int128 *)a4;
      if ( *(_QWORD *)(a4 + 24) > 0xFu )
        v18 = *(__int128 **)a4;
      if ( v17 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v17 > 0xF )
      {
        v20 = v17 | 0xF;
        if ( (v17 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
        {
          v20 = 0x7FFFFFFFFFFFFFFFLL;
          v21 = 0x8000000000000027uLL;
          goto LABEL_30;
        }
        if ( v20 < 0x16 )
          v20 = 22;
        v22 = v20 + 1;
        if ( v20 + 1 < 0x1000 )
        {
          if ( v20 == -1 )
            v26 = nullptr;
          else
            v26 = (_QWORD *)sub_1E5DD09BEE4(v22);
        }
        else
        {
          v21 = v20 + 40;
          if ( v20 + 40 < v20 + 1 )
            sub_1E5DCC05B10(v22, 0x8000000000000000uLL);
LABEL_30:
          v23 = sub_1E5DD09BEE4(v21);
          v25 = v23;
          if ( !v23 )
            sub_1E5DD0C1FF4(0, v24);
          v26 = (_QWORD *)((v23 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
          *(v26 - 1) = v25;
        }
        *(_QWORD *)&v36 = v26;
        v37 = v17;
        v38 = v20;
        memmove(v26, v18, v17 + 1);
        v19 = v38;
        v17 = v37;
        goto LABEL_36;
      }
      v37 = *(_QWORD *)(a4 + 16);
      v19 = 15;
      v38 = 15;
      v36 = *v18;
LABEL_36:
      v43 = &v36;
      if ( v19 - v17 < 2 )
      {
        v28 = sub_1E5DCF5C720((void **)&v36, 2u, 0, ", ", 2u);
      }
      else
      {
        v37 = v17 + 2;
        v27 = (char *)&v36;
        if ( v19 > 0xF )
          v27 = (char *)v36;
        strcpy(&v27[v17], ", ");
        v28 = (void **)&v36;
      }
      v49 = *(_OWORD *)v28;
      v50 = *((_OWORD *)v28 + 1);
      v28[2] = nullptr;
      v28[3] = (void *)15;
      *(_BYTE *)v28 = 0;
      sub_1E5DCC62CC0((char *)&v47, v35, &v49, &v39);
      if ( *((_QWORD *)&v50 + 1) > 0xFu )
      {
        v29 = (void *)v49;
        if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) >= 0x1000 )
        {
          v29 = *(void **)(v49 - 8);
          if ( (unsigned __int64)(v49 - (_QWORD)v29 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v29, *((_QWORD *)&v50 + 1) + 40LL);
        }
        operator_delete(v29);
      }
      if ( v38 > 0xF )
      {
        v30 = (void *)v36;
        if ( v38 + 1 >= 0x1000 )
        {
          v30 = *(void **)(v36 - 8);
          if ( (unsigned __int64)(v36 - (_QWORD)v30 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v30, v38 + 40);
        }
        operator_delete(v30);
      }
      v37 = 0;
      v38 = 15;
      LOBYTE(v36) = 0;
      if ( v41 > 0xF )
      {
        v15 = (char *)v39;
        if ( v41 + 1 >= 0x1000 )
        {
          v14 = v41 + 40;
          v15 = *(char **)(v39 - 8);
          if ( (unsigned __int64)(v39 - (_QWORD)v15 - 8) > 0x1F )
LABEL_74:
            sub_1E5DD0C1FF4(v15, v14);
        }
        operator_delete(v15);
      }
      v40 = 0;
      v41 = 15;
      LOBYTE(v39) = 0;
      if ( (__int128 *)a4 == &v47 )
      {
        if ( *((_QWORD *)&v48 + 1) > 0xFu )
        {
          v15 = (char *)v47;
          if ( (unsigned __int64)(*((_QWORD *)&v48 + 1) + 1LL) >= 0x1000 )
          {
            v14 = *((_QWORD *)&v48 + 1) + 40LL;
            v15 = *(char **)(v47 - 8);
            if ( (unsigned __int64)(v47 - (_QWORD)v15 - 8) > 0x1F )
              goto LABEL_74;
          }
          operator_delete(v15);
        }
      }
      else
      {
        v31 = *(_QWORD *)(a4 + 24);
        if ( v31 > 0xF )
        {
          v32 = *(char **)a4;
          v33 = v31 + 1;
          if ( v33 >= 0x1000 )
          {
            v14 = v33 + 39;
            v34 = *((char **)v32 - 1);
            v15 = (char *)(v32 - v34);
            if ( (unsigned __int64)(v15 - 8) > 0x1F )
              goto LABEL_74;
            v32 = v34;
          }
          operator_delete(v32);
        }
        *(_QWORD *)(a4 + 24) = 15;
        *(_BYTE *)a4 = 0;
        *(_OWORD *)a4 = v47;
        *(_OWORD *)(a4 + 16) = v48;
      }
      v6 = (_QWORD *)*v6;
      if ( v6 == a3 )
      {
        result = v42;
        goto LABEL_66;
      }
    }
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    v11 = 0x8000000000000027uLL;
LABEL_13:
    v13 = sub_1E5DD09BEE4(v11);
    v15 = (char *)v13;
    if ( !v13 )
      goto LABEL_74;
    v16 = (void *)((v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v16 - 1) = v15;
    goto LABEL_18;
  }
LABEL_66:
  *(_OWORD *)result = 0;
  *(_QWORD *)(result + 16) = 0;
  *(_QWORD *)(result + 24) = 0;
  *(_OWORD *)result = *(_OWORD *)a4;
  *(_OWORD *)(result + 16) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 24) = 15;
  *(_QWORD *)(a4 + 16) = 0;
  *(_QWORD *)(a4 + 24) = 15;
  *(_BYTE *)a4 = 0;
  return result;
}

