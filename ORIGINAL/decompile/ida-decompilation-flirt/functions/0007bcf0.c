// RVA 0x7BCF0  EA 0x1E5DCC7BCF0  size 803
// name sub_1E5DCC7BCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCC7BCF0(void **Src, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v8; // eax
  unsigned int v9; // r14d
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  size_t v15; // rsi
  unsigned __int64 v16; // r14
  _QWORD *v17; // rax
  __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  _QWORD *v21; // r15
  _QWORD *v22; // rdi
  void *v23; // rcx
  void *v24; // rcx
  _QWORD *v26; // [rsp+40h] [rbp-19h] BYREF
  __int64 v27; // [rsp+48h] [rbp-11h]
  _QWORD v28[2]; // [rsp+50h] [rbp-9h] BYREF
  size_t v29; // [rsp+60h] [rbp+7h]
  unsigned __int64 v30; // [rsp+68h] [rbp+Fh]
  _QWORD v31[2]; // [rsp+70h] [rbp+17h] BYREF
  size_t v32; // [rsp+80h] [rbp+27h]
  unsigned __int64 v33; // [rsp+88h] [rbp+2Fh]

  *(_OWORD *)Src = 0;
  Src[2] = nullptr;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  v8 = _std_fs_code_page();
  v9 = v8;
  v10 = a3;
  if ( a3[3] > 7u )
    v10 = (_QWORD *)*a3;
  v26 = v10;
  v27 = a3[2];
  sub_1E5DCC84A90(v31, v8, &v26);
  v11 = a4;
  if ( a4[3] > 7u )
    v11 = (_QWORD *)*a4;
  v26 = v11;
  v27 = a4[2];
  sub_1E5DCC84A90(v28, v9, &v26);
  v12 = 8;
  if ( !v29 )
    v12 = 4;
  sub_1E5DCC1E9F0(Src, v29 + v32 + *(_QWORD *)(a2 + 8) + v12);
  sub_1E5DCC2A7F0(Src, *(void **)a2, *(_QWORD *)(a2 + 8));
  sub_1E5DCC2A7F0(Src, ": \"", 3u);
  v13 = v31;
  if ( v33 > 0xF )
    v13 = (_QWORD *)v31[0];
  sub_1E5DCC2A7F0(Src, v13, v32);
  if ( v29 )
  {
    sub_1E5DCC2A7F0(Src, "\", \"", 4u);
    v14 = v28;
    if ( v30 > 0xF )
      v14 = (_QWORD *)v28[0];
    sub_1E5DCC2A7F0(Src, v14, v29);
  }
  v15 = (size_t)Src[2];
  v16 = (unsigned __int64)Src[3];
  if ( v15 >= v16 )
  {
    v18 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    v19 = (v15 + 1) | 0xF;
    if ( v19 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v20 = v16 >> 1;
      if ( v16 <= 0x7FFFFFFFFFFFFFFFLL - (v16 >> 1) )
      {
        v18 = (v15 + 1) | 0xF;
        if ( v19 < v16 + v20 )
          v18 = v16 + v20;
      }
    }
    v21 = sub_1E5DCC108E0(v18 + 1);
    Src[2] = (void *)(v15 + 1);
    Src[3] = (void *)v18;
    if ( v16 <= 0xF )
    {
      memcpy(v21, Src, v15);
      *(_WORD *)((char *)v21 + v15) = 34;
    }
    else
    {
      v22 = *Src;
      memcpy(v21, *Src, v15);
      *(_WORD *)((char *)v21 + v15) = 34;
      if ( v16 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v22 - *(v22 - 1) - 8 > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        v22 = (_QWORD *)*(v22 - 1);
      }
      j_j_j__free_base(v22);
    }
    *Src = v21;
  }
  else
  {
    Src[2] = (void *)(v15 + 1);
    v17 = Src;
    if ( v16 > 0xF )
      v17 = *Src;
    *(_WORD *)((char *)v17 + v15) = 34;
  }
  if ( v30 > 0xF )
  {
    v23 = (void *)v28[0];
    if ( v30 + 1 >= 0x1000 )
    {
      v23 = *(void **)(v28[0] - 8LL);
      if ( (unsigned __int64)(v28[0] - (_QWORD)v23 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v23);
  }
  v29 = 0;
  v30 = 15;
  LOBYTE(v28[0]) = 0;
  if ( v33 > 0xF )
  {
    v24 = (void *)v31[0];
    if ( v33 + 1 >= 0x1000 )
    {
      v24 = *(void **)(v31[0] - 8LL);
      if ( (unsigned __int64)(v31[0] - (_QWORD)v24 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v24);
  }
  return Src;
}

