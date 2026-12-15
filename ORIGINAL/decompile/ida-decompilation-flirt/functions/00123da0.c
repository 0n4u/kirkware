// RVA 0x123DA0  EA 0x1E5DCD23DA0  size 862
// name sub_1E5DCD23DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD23DA0(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  _BYTE *v6; // rcx
  _BYTE *v7; // rax
  void *v8; // rcx
  __int128 *v9; // rbx
  __int128 *v10; // r15
  unsigned __int64 v11; // rsi
  __int128 *v12; // r14
  unsigned __int64 v13; // rdi
  __int128 *v14; // rdi
  unsigned __int64 v15; // rdx
  __int128 *v16; // rcx
  void *v17; // rcx
  _QWORD *v18; // rax
  CHAR *v19; // rax
  void *v20; // rcx
  __int128 v22; // [rsp+38h] [rbp-61h] BYREF
  __int128 v23; // [rsp+48h] [rbp-51h]
  CHAR v24[24]; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v25; // [rsp+70h] [rbp-29h]
  void *Src; // [rsp+78h] [rbp-21h] BYREF
  __int128 *v27; // [rsp+80h] [rbp-19h]
  char v28[96]; // [rsp+90h] [rbp-9h] BYREF

  v4 = sub_1E5DCC0F400((__int64)v24, a2);
  v5 = v4;
  if ( *(_QWORD *)(v4 + 24) <= 0xFu )
  {
    v7 = (_BYTE *)(v4 + *(_QWORD *)(v4 + 16));
    v6 = (_BYTE *)v5;
  }
  else
  {
    v6 = *(_BYTE **)v4;
    v7 = (_BYTE *)(*(_QWORD *)(v4 + 16) + *(_QWORD *)v4);
  }
  for ( ; v6 != v7; ++v6 )
  {
    if ( *v6 == 92 )
      *v6 = 47;
  }
  v22 = *(_OWORD *)v5;
  v23 = *(_OWORD *)(v5 + 16);
  *(_QWORD *)(v5 + 16) = 0;
  *(_QWORD *)(v5 + 24) = 15;
  *(_BYTE *)v5 = 0;
  sub_1E5DCC1EB30(a2, (__int64)&v22);
  if ( *((_QWORD *)&v23 + 1) > 0xFu )
  {
    v8 = (void *)v22;
    if ( (unsigned __int64)(*((_QWORD *)&v23 + 1) + 1LL) >= 0x1000 )
    {
      v8 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v8 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v8);
  }
  sub_1E5DCC7FE20(&Src, a2);
  v9 = (__int128 *)Src;
  v10 = v27;
  if ( Src != v27 )
  {
    do
    {
      v22 = 0;
      v23 = 0u;
      v11 = *((_QWORD *)v9 + 2);
      v12 = v9;
      if ( *((_QWORD *)v9 + 3) > 0xFu )
        v12 = *(__int128 **)v9;
      if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v11 > 0xF )
      {
        v13 = v11 | 0xF;
        if ( (v11 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v13 < 0x16 )
            v13 = 22;
        }
        else
        {
          v13 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v22 = sub_1E5DCC108E0(v13 + 1);
        *(_QWORD *)&v23 = v11;
        *((_QWORD *)&v23 + 1) = v13;
        memcpy((void *)v22, v12, v11 + 1);
      }
      else
      {
        *(_QWORD *)&v23 = *((_QWORD *)v9 + 2);
        *((_QWORD *)&v23 + 1) = 15;
        v22 = *v12;
      }
      v14 = (__int128 *)sub_1E5DCC80140(v24, (__int64 *)&v22);
      if ( v9 != v14 )
      {
        v15 = *((_QWORD *)v9 + 3);
        if ( v15 > 0xF )
        {
          v16 = *(__int128 **)v9;
          if ( v15 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v16 - *((_QWORD *)v16 - 1) - 8 > 0x1F )
              goto LABEL_43;
            v16 = *((__int128 **)v16 - 1);
          }
          j_j_j__free_base(v16);
        }
        *((_QWORD *)v9 + 2) = 0;
        *((_QWORD *)v9 + 3) = 15;
        *(_BYTE *)v9 = 0;
        *v9 = *v14;
        v9[1] = v14[1];
        *((_QWORD *)v14 + 2) = 0;
        *((_QWORD *)v14 + 3) = 15;
        *(_BYTE *)v14 = 0;
      }
      if ( v25 > 0xF )
      {
        v17 = *(void **)v24;
        if ( v25 + 1 >= 0x1000 )
        {
          v17 = *(void **)(*(_QWORD *)v24 - 8LL);
          if ( (unsigned __int64)(*(_QWORD *)v24 - (_QWORD)v17 - 8LL) > 0x1F )
LABEL_43:
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v17);
      }
      v9 += 2;
    }
    while ( v9 != v10 );
  }
  sub_1E5DCC7FF40(a1, (__int64 *)&Src);
  v22 = 0;
  *(_QWORD *)&v23 = 4;
  *((_QWORD *)&v23 + 1) = 15;
  strcpy((char *)&v22, ".lua");
  v18 = (_QWORD *)sub_1E5DCC0F400((__int64)v28, (__int64)a1);
  v19 = sub_1E5DCC7F0E0(v24, v18, &v22);
  sub_1E5DCC1EB30((__int64)a1, (__int64)v19);
  if ( v25 > 0xF )
  {
    v20 = *(void **)v24;
    if ( v25 + 1 >= 0x1000 )
    {
      v20 = *(void **)(*(_QWORD *)v24 - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)v24 - (_QWORD)v20 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v20);
  }
  sub_1E5DCC2A450((__int64 *)&Src);
  sub_1E5DCC10CE0(a2);
  return a1;
}

