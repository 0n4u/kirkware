// RVA 0xE5C90  EA 0x1E5DCCE5C90  size 1269
// name sub_1E5DCCE5C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCCE5C90(void **Src, _DWORD *a2)
{
  _DWORD *v2; // rdi
  int v4; // eax
  int v5; // r13d
  char v6; // r14
  size_t v7; // rsi
  unsigned __int64 v8; // rbp
  _QWORD *v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  _QWORD *v12; // r15
  _QWORD *v13; // rdi
  char v14; // bp
  size_t v15; // rsi
  unsigned __int64 v16; // r14
  _QWORD *v17; // rax
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  _QWORD *v20; // r15
  _QWORD *v21; // rdi
  char v22; // r14
  size_t v23; // rsi
  unsigned __int64 v24; // rbp
  _QWORD *v25; // rax
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rcx
  _QWORD *v28; // r15
  _QWORD *v29; // rdi
  char v30; // bp
  size_t v31; // rsi
  unsigned __int64 v32; // r14
  _QWORD *v33; // rax
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rcx
  _QWORD *v36; // r15
  _QWORD *v37; // rdi
  _DWORD *v39; // [rsp+98h] [rbp+10h]
  char i; // [rsp+A0h] [rbp+18h]
  _DWORD *v41; // [rsp+A8h] [rbp+20h]

  v39 = a2;
  v2 = a2;
  *(_OWORD *)Src = 0;
  Src[2] = nullptr;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  sub_1E5DCC1E9F0(Src, 0x14u);
  v41 = v2 + 5;
  v4 = (2 * sub_1E5DCD0A000(7)) | 1;
  for ( i = v4; ; LOBYTE(v4) = i )
  {
    v5 = *v2;
    v6 = v4 & HIBYTE(*v2);
    v7 = (size_t)Src[2];
    v8 = (unsigned __int64)Src[3];
    if ( v7 >= v8 )
    {
      if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_77;
      v10 = (v7 + 1) | 0xF;
      if ( v10 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = v8 >> 1;
        if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
        {
          if ( v10 < v11 + v8 )
            v10 = v11 + v8;
        }
        else
        {
          v10 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v12 = sub_1E5DCC108E0(v10 + 1);
      Src[2] = (void *)(v7 + 1);
      Src[3] = (void *)v10;
      if ( v8 <= 0xF )
      {
        memcpy(v12, Src, v7);
        *((_BYTE *)v12 + v7) = v6;
        *((_BYTE *)v12 + v7 + 1) = 0;
      }
      else
      {
        v13 = *Src;
        memcpy(v12, *Src, v7);
        *((_BYTE *)v12 + v7) = v6;
        *((_BYTE *)v12 + v7 + 1) = 0;
        if ( v8 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
            goto LABEL_78;
          v13 = (_QWORD *)*(v13 - 1);
        }
        j_j_j__free_base(v13);
      }
      *Src = v12;
    }
    else
    {
      Src[2] = (void *)(v7 + 1);
      v9 = Src;
      if ( v8 > 0xF )
        v9 = *Src;
      *((_BYTE *)v9 + v7) = v6;
      *((_BYTE *)v9 + v7 + 1) = 0;
    }
    v14 = i & BYTE2(v5);
    v15 = (size_t)Src[2];
    v16 = (unsigned __int64)Src[3];
    if ( v15 >= v16 )
    {
      if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_77;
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
      v20 = sub_1E5DCC108E0(v18 + 1);
      Src[2] = (void *)(v15 + 1);
      Src[3] = (void *)v18;
      if ( v16 <= 0xF )
      {
        memcpy(v20, Src, v15);
        *((_BYTE *)v20 + v15) = v14;
        *((_BYTE *)v20 + v15 + 1) = 0;
      }
      else
      {
        v21 = *Src;
        memcpy(v20, *Src, v15);
        *((_BYTE *)v20 + v15) = v14;
        *((_BYTE *)v20 + v15 + 1) = 0;
        if ( v16 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
            goto LABEL_78;
          v21 = (_QWORD *)*(v21 - 1);
        }
        j_j_j__free_base(v21);
      }
      *Src = v20;
    }
    else
    {
      Src[2] = (void *)(v15 + 1);
      v17 = Src;
      if ( v16 > 0xF )
        v17 = *Src;
      *((_BYTE *)v17 + v15) = v14;
      *((_BYTE *)v17 + v15 + 1) = 0;
    }
    v22 = i & BYTE1(v5);
    v23 = (size_t)Src[2];
    v24 = (unsigned __int64)Src[3];
    if ( v23 >= v24 )
    {
      if ( v23 == 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_77;
      v26 = (v23 + 1) | 0xF;
      if ( v26 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v27 = v24 >> 1;
        if ( v24 <= 0x7FFFFFFFFFFFFFFFLL - (v24 >> 1) )
        {
          if ( v26 < v27 + v24 )
            v26 = v27 + v24;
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
      v28 = sub_1E5DCC108E0(v26 + 1);
      Src[2] = (void *)(v23 + 1);
      Src[3] = (void *)v26;
      if ( v24 <= 0xF )
      {
        memcpy(v28, Src, v23);
        *((_BYTE *)v28 + v23) = v22;
        *((_BYTE *)v28 + v23 + 1) = 0;
      }
      else
      {
        v29 = *Src;
        memcpy(v28, *Src, v23);
        *((_BYTE *)v28 + v23) = v22;
        *((_BYTE *)v28 + v23 + 1) = 0;
        if ( v24 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v29 - *(v29 - 1) - 8 > 0x1F )
            goto LABEL_78;
          v29 = (_QWORD *)*(v29 - 1);
        }
        j_j_j__free_base(v29);
      }
      *Src = v28;
    }
    else
    {
      Src[2] = (void *)(v23 + 1);
      v25 = Src;
      if ( v24 > 0xF )
        v25 = *Src;
      *((_BYTE *)v25 + v23) = v22;
      *((_BYTE *)v25 + v23 + 1) = 0;
    }
    v30 = v5 & i;
    v31 = (size_t)Src[2];
    v32 = (unsigned __int64)Src[3];
    if ( v31 >= v32 )
    {
      if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_77:
        sub_1E5DCC05CE0();
      v34 = (v31 + 1) | 0xF;
      if ( v34 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v35 = v32 >> 1;
        if ( v32 <= 0x7FFFFFFFFFFFFFFFLL - (v32 >> 1) )
        {
          if ( v34 < v32 + v35 )
            v34 = v32 + v35;
        }
        else
        {
          v34 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v34 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v36 = sub_1E5DCC108E0(v34 + 1);
      Src[2] = (void *)(v31 + 1);
      Src[3] = (void *)v34;
      if ( v32 <= 0xF )
      {
        memcpy(v36, Src, v31);
        *((_BYTE *)v36 + v31) = v30;
        *((_BYTE *)v36 + v31 + 1) = 0;
      }
      else
      {
        v37 = *Src;
        memcpy(v36, *Src, v31);
        *((_BYTE *)v36 + v31) = v30;
        *((_BYTE *)v36 + v31 + 1) = 0;
        if ( v32 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v37 - *(v37 - 1) - 8 > 0x1F )
LABEL_78:
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          v37 = (_QWORD *)*(v37 - 1);
        }
        j_j_j__free_base(v37);
      }
      *Src = v36;
    }
    else
    {
      Src[2] = (void *)(v31 + 1);
      v33 = Src;
      if ( v32 > 0xF )
        v33 = *Src;
      *((_BYTE *)v33 + v31) = v30;
      *((_BYTE *)v33 + v31 + 1) = 0;
    }
    v2 = v39 + 1;
    v39 = v2;
    if ( v2 == v41 )
      break;
  }
  return Src;
}

