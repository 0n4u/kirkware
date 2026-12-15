// RVA 0x2e7510  size 760 B  kind function
// class -
// symbol sub_1E5DCEE7510  category unclassified
// body is Hex-Rays output, unmodified: 002e7510.c
// RVA 0x2E7510  EA 0x1E5DCEE7510  size 760
// name sub_1E5DCEE7510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCEE7510(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        _DWORD *a6,
        unsigned __int8 *a7,
        unsigned __int8 *a8)
{
  __int64 v9; // rbx
  __int64 v10; // r12
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  unsigned __int8 *i; // rbx
  unsigned __int8 *v13; // r14
  int v14; // r8d
  _QWORD *v15; // rcx
  int *v16; // rdx
  _QWORD *v17; // rcx
  _BYTE *v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // edi
  unsigned __int8 v22; // bp
  unsigned __int8 v23; // r14
  __int64 v24; // rcx
  const char *v25; // rax
  int *v26; // rdx
  _QWORD *v27; // rcx
  _BYTE *v28; // rdx
  unsigned __int8 v29; // r9
  __int64 v30; // rcx
  int v31; // r8d
  int *v32; // rax
  unsigned __int8 **v33; // rcx
  unsigned __int8 *v34; // rdx
  int v36; // [rsp+20h] [rbp-78h]
  int v37; // [rsp+30h] [rbp-68h]
  int v38; // [rsp+38h] [rbp-60h]
  __int128 v39; // [rsp+40h] [rbp-58h] BYREF
  char v40[72]; // [rsp+50h] [rbp-48h] BYREF

  v9 = *(_QWORD *)(*(_QWORD *)(a4 + 64) + 8LL);
  *((_QWORD *)&v39 + 1) = v9;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v10 = sub_1E5DCC35980((__int64)&v39);
  if ( v9 )
  {
    v11 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v11 )
      (**v11)(v11, 1);
  }
  for ( i = a7; i != a8; ++i )
  {
    v13 = i;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, *i, 0) == 37 )
    {
      if ( ++i == a8 )
      {
        v29 = *v13;
        v30 = *(_QWORD *)(a3 + 8);
        if ( !v30
          || ((v31 = *v13, !**(_QWORD **)(v30 + 64)) || (v32 = *(int **)(v30 + 88), *v32 <= 0)
            ? (v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 24LL))(v30, *v13))
            : (--*v32, v33 = *(unsigned __int8 ***)(v30 + 64), v34 = *v33, ++*v33, *v34 = v29),
              v31 == -1) )
        {
          *(_BYTE *)a3 = 1;
        }
        break;
      }
      v21 = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, *i, 0);
      v22 = 0;
      v23 = *v13;
      if ( (unsigned __int8)(v21 - 35) <= 0x2Eu )
      {
        v24 = 0x500400000001LL;
        if ( _bittest64(&v24, (unsigned int)(v21 - 35)) )
        {
          if ( ++i == a8 )
          {
            sub_1E5DCC3BCA0(a3, v23);
            sub_1E5DCC3BCA0(a3, v21);
            break;
          }
          v22 = v21;
          LOBYTE(v21) = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, *i, 0);
        }
      }
      if ( (_BYTE)v21 == 37 && !v22 )
      {
        sub_1E5DCC3BCA0(a3, v23);
        continue;
      }
      v25 = "aAbBcCdDeFgGhHIjmMnprRStTuUVwWxXyYzZ";
      while ( (_BYTE)v21 != *v25 )
      {
        if ( ++v25 == "" )
        {
          sub_1E5DCC3BCA0(a3, v23);
          if ( v22 )
            sub_1E5DCC3BCA0(a3, v22);
          sub_1E5DCC3BCA0(a3, v21);
          goto LABEL_35;
        }
      }
      if ( sub_1E5DCE841B0(v21, a6) )
      {
        v39 = *(_OWORD *)a3;
        LOBYTE(v38) = v22;
        LOBYTE(v37) = v21;
        LOBYTE(v36) = a5;
        *(_OWORD *)a3 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, char *, __int128 *, __int64, int, _DWORD *, int, int))(*(_QWORD *)a1 + 24LL))(
                                     a1,
                                     v40,
                                     &v39,
                                     a4,
                                     v36,
                                     a6,
                                     v37,
                                     v38);
        continue;
      }
      v15 = *(_QWORD **)(a3 + 8);
      if ( !v15 )
      {
LABEL_34:
        *(_BYTE *)a3 = 1;
        continue;
      }
      if ( *(_QWORD *)v15[8] )
      {
        v26 = (int *)v15[11];
        if ( *v26 > 0 )
        {
          --*v26;
          v27 = (_QWORD *)v15[8];
          v28 = (_BYTE *)(*v27)++;
          *v28 = 63;
          continue;
        }
      }
      v20 = 63;
    }
    else
    {
      v14 = *i;
      v15 = *(_QWORD **)(a3 + 8);
      if ( !v15 )
        goto LABEL_34;
      if ( *(_QWORD *)v15[8] )
      {
        v16 = (int *)v15[11];
        if ( *v16 > 0 )
        {
          --*v16;
          v17 = (_QWORD *)v15[8];
          v18 = (_BYTE *)(*v17)++;
          *v18 = v14;
          v19 = v14;
          goto LABEL_33;
        }
      }
      v20 = *i;
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v15 + 24LL))(v15, v20);
LABEL_33:
    if ( v19 == -1 )
      goto LABEL_34;
LABEL_35:
    ;
  }
  *a2 = *(_OWORD *)a3;
  return a2;
}

