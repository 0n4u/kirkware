// RVA 0x2872b0  size 912 B  kind function
// class -
// symbol sub_1E5DCE872B0  category unknown
// body is Hex-Rays output, unmodified: 002872b0.c
// RVA 0x2872B0  EA 0x1E5DCE872B0  size 912
// name sub_1E5DCE872B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE872B0(__int64 a1, _QWORD *a2)
{
  size_t v4; // rdx
  __int64 v5; // rdx
  unsigned __int64 i; // rdi
  _QWORD *v7; // rax
  char v8; // al
  __int128 *v9; // rcx
  unsigned __int64 v10; // rdi
  __int128 *v11; // rsi
  unsigned __int64 v12; // rcx
  char *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  void *v16; // rcx
  void *v17; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // r9
  __int128 *v21; // r14
  __int64 v22; // rdi
  char *v23; // rbx
  __int64 v24; // rax
  __int128 *v25; // rax
  void *v26; // rcx
  _QWORD v27[2]; // [rsp+38h] [rbp-21h] BYREF
  __int128 v28; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-1h]
  unsigned __int64 v30; // [rsp+60h] [rbp+7h]
  __int128 v31; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v32; // [rsp+78h] [rbp+1Fh]

  v4 = a2[2];
  if ( v4 )
  {
    v28 = 0;
    v29 = 0;
    v30 = 15;
    LOBYTE(v28) = 0;
    sub_1E5DCC36B40((void **)&v28, v4, 0);
    for ( i = 0; i < a2[2]; ++i )
    {
      v7 = a2;
      if ( a2[3] > 0xFu )
        v7 = (_QWORD *)*a2;
      v8 = sub_1E5DD0C718C(*((unsigned __int8 *)v7 + i));
      v9 = &v28;
      if ( v30 > 0xF )
        v9 = (__int128 *)v28;
      *((_BYTE *)v9 + i) = v8;
    }
    v27[0] = &v28;
    v27[1] = a2;
    v10 = 0;
    while ( 1 )
    {
      v11 = &v28;
      if ( v30 > 0xF )
        v11 = (__int128 *)v28;
      v12 = v29;
      if ( v29 < 0xD || v10 > v29 - 13 )
        goto LABEL_27;
      v13 = (char *)v11 + v29;
      v14 = sub_1E5DD09FBB0((char *)v11 + v10, (char *)v11 + v29, ">4000</appid>", 13);
      if ( (char *)v14 == v13 )
        break;
      v15 = v14 - (_QWORD)v11;
      if ( v14 - (_QWORD)v11 == -1 )
        break;
      sub_1E5DCE87640(v27, &v31, v15);
      if ( (_QWORD)v32 )
      {
LABEL_21:
        *(_OWORD *)a1 = v31;
        *(_OWORD *)(a1 + 16) = v32;
        if ( v30 > 0xF )
        {
          v17 = (void *)v28;
          if ( v30 + 1 < 0x1000 )
            goto LABEL_24;
          v17 = *(void **)(v28 - 8);
          if ( (unsigned __int64)(v28 - (_QWORD)v17 - 8) <= 0x1F )
            goto LABEL_24;
LABEL_56:
          invalid_parameter_noinfo_noreturn();
        }
        return a1;
      }
      v10 = v15 + 1;
      v5 = *((_QWORD *)&v32 + 1);
      if ( *((_QWORD *)&v32 + 1) > 0xFu )
      {
        v16 = (void *)v31;
        if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
        {
          v16 = *(void **)(v31 - 8);
          if ( (unsigned __int64)(v31 - (_QWORD)v16 - 8) > 0x1F )
LABEL_55:
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v16);
      }
    }
    v12 = v29;
LABEL_27:
    v19 = 0;
    while ( 1 )
    {
      v20 = -1;
      do
        ++v20;
      while ( aApp4000[v20] );
      v21 = &v28;
      if ( v30 > 0xF )
        v21 = (__int128 *)v28;
      if ( v20 > v12 || v19 > v12 - v20 )
      {
        v22 = -1;
      }
      else if ( v20 )
      {
        v23 = (char *)v21 + v12;
        v24 = sub_1E5DD09FBB0((char *)v21 + v19, (char *)v21 + v12, "/app/4000", v20);
        if ( (char *)v24 == v23 )
          break;
        v22 = v24 - (_QWORD)v21;
        v12 = v29;
      }
      else
      {
        v22 = v19;
      }
      if ( v22 == -1 )
        break;
      v19 = v22 + 9;
      if ( v22 + 9 >= v12 )
        goto LABEL_45;
      v25 = &v28;
      if ( v30 > 0xF )
        v25 = (__int128 *)v28;
      if ( (unsigned int)sub_1E5DD0CB230(*((unsigned __int8 *)v25 + v19), v5) )
      {
        v19 = v22 + 1;
        v12 = v29;
      }
      else
      {
LABEL_45:
        sub_1E5DCE87640(v27, &v31, v22);
        if ( (_QWORD)v32 )
          goto LABEL_21;
        v5 = *((_QWORD *)&v32 + 1);
        if ( *((_QWORD *)&v32 + 1) > 0xFu )
        {
          v26 = (void *)v31;
          if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
          {
            v26 = *(void **)(v31 - 8);
            if ( (unsigned __int64)(v31 - (_QWORD)v26 - 8) > 0x1F )
              goto LABEL_55;
          }
          operator_delete(v26);
          v12 = v29;
        }
        else
        {
          v12 = v29;
        }
      }
    }
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
    if ( v30 > 0xF )
    {
      v17 = (void *)v28;
      if ( v30 + 1 >= 0x1000 )
      {
        v17 = *(void **)(v28 - 8);
        if ( (unsigned __int64)(v28 - (_QWORD)v17 - 8) > 0x1F )
          goto LABEL_56;
      }
LABEL_24:
      operator_delete(v17);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
  }
  return a1;
}

