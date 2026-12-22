// RVA 0x2872B0  EA 0x1E5DCE872B0  size 911
// name sub_1E5DCE872B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE872B0(__int64 a1, _QWORD *a2)
{
  size_t v4; // rdx
  unsigned __int64 i; // rdi
  _QWORD *v6; // rax
  char v7; // al
  __int128 *v8; // rcx
  unsigned __int64 v9; // rdi
  __int128 *v10; // rsi
  unsigned __int64 v11; // rcx
  char *v12; // rbx
  __int64 traits; // rax
  __int64 v14; // rdi
  void *v15; // rcx
  void *v16; // rcx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r9
  __int128 *v20; // r14
  __int64 v21; // rdi
  char *v22; // rbx
  __int64 v23; // rax
  __int128 *v24; // rax
  void *v25; // rcx
  _QWORD v26[2]; // [rsp+38h] [rbp-21h] BYREF
  __int128 v27; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-1h]
  unsigned __int64 v29; // [rsp+60h] [rbp+7h]
  __int128 v30; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v31; // [rsp+78h] [rbp+1Fh]

  v4 = a2[2];
  if ( v4 )
  {
    v27 = 0;
    v28 = 0;
    v29 = 15;
    LOBYTE(v27) = 0;
    sub_1E5DCC36B40(&v27, v4, 0);
    for ( i = 0; i < a2[2]; ++i )
    {
      v6 = a2;
      if ( a2[3] > 0xFu )
        v6 = (_QWORD *)*a2;
      v7 = tolower(*((unsigned __int8 *)v6 + i));
      v8 = &v27;
      if ( v29 > 0xF )
        v8 = (__int128 *)v27;
      *((_BYTE *)v8 + i) = v7;
    }
    v26[0] = &v27;
    v26[1] = a2;
    v9 = 0;
    while ( 1 )
    {
      v10 = &v27;
      if ( v29 > 0xF )
        v10 = (__int128 *)v27;
      v11 = v28;
      if ( v28 < 0xD || v9 > v28 - 13 )
        goto LABEL_27;
      v12 = (char *)v10 + v28;
      traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 (char *)v10 + v9,
                 (char *)v10 + v28,
                 ">4000</appid>",
                 13);
      if ( (char *)traits == v12 )
        break;
      v14 = traits - (_QWORD)v10;
      if ( traits - (_QWORD)v10 == -1 )
        break;
      sub_1E5DCE87640(v26, &v30, v14);
      if ( (_QWORD)v31 )
      {
LABEL_21:
        *(_OWORD *)a1 = v30;
        *(_OWORD *)(a1 + 16) = v31;
        if ( v29 > 0xF )
        {
          v16 = (void *)v27;
          if ( v29 + 1 < 0x1000 )
            goto LABEL_24;
          v16 = *(void **)(v27 - 8);
          if ( (unsigned __int64)(v27 - (_QWORD)v16 - 8) <= 0x1F )
            goto LABEL_24;
LABEL_56:
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        return a1;
      }
      v9 = v14 + 1;
      if ( *((_QWORD *)&v31 + 1) > 0xFu )
      {
        v15 = (void *)v30;
        if ( (unsigned __int64)(*((_QWORD *)&v31 + 1) + 1LL) >= 0x1000 )
        {
          v15 = *(void **)(v30 - 8);
          if ( (unsigned __int64)(v30 - (_QWORD)v15 - 8) > 0x1F )
LABEL_55:
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v15);
      }
    }
    v11 = v28;
LABEL_27:
    v18 = 0;
    while ( 1 )
    {
      v19 = -1;
      do
        ++v19;
      while ( aApp4000[v19] );
      v20 = &v27;
      if ( v29 > 0xF )
        v20 = (__int128 *)v27;
      if ( v19 > v11 || v18 > v11 - v19 )
      {
        v21 = -1;
      }
      else if ( v19 )
      {
        v22 = (char *)v20 + v11;
        v23 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                (char *)v20 + v18,
                (char *)v20 + v11,
                "/app/4000",
                v19);
        if ( (char *)v23 == v22 )
          break;
        v21 = v23 - (_QWORD)v20;
        v11 = v28;
      }
      else
      {
        v21 = v18;
      }
      if ( v21 == -1 )
        break;
      v18 = v21 + 9;
      if ( v21 + 9 >= v11 )
        goto LABEL_45;
      v24 = &v27;
      if ( v29 > 0xF )
        v24 = (__int128 *)v27;
      if ( isdigit(*((unsigned __int8 *)v24 + v18)) )
      {
        v18 = v21 + 1;
        v11 = v28;
      }
      else
      {
LABEL_45:
        sub_1E5DCE87640(v26, &v30, v21);
        if ( (_QWORD)v31 )
          goto LABEL_21;
        if ( *((_QWORD *)&v31 + 1) > 0xFu )
        {
          v25 = (void *)v30;
          if ( (unsigned __int64)(*((_QWORD *)&v31 + 1) + 1LL) >= 0x1000 )
          {
            v25 = *(void **)(v30 - 8);
            if ( (unsigned __int64)(v30 - (_QWORD)v25 - 8) > 0x1F )
              goto LABEL_55;
          }
          j_j_j__free_base(v25);
          v11 = v28;
        }
        else
        {
          v11 = v28;
        }
      }
    }
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
    if ( v29 > 0xF )
    {
      v16 = (void *)v27;
      if ( v29 + 1 >= 0x1000 )
      {
        v16 = *(void **)(v27 - 8);
        if ( (unsigned __int64)(v27 - (_QWORD)v16 - 8) > 0x1F )
          goto LABEL_56;
      }
LABEL_24:
      j_j_j__free_base(v16);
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

