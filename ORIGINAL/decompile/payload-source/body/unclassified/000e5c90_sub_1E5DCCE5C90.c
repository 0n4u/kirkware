// RVA 0xe5c90  size 1269 B  kind function
// class -
// symbol sub_1E5DCCE5C90  category unclassified
// body is Hex-Rays output, unmodified: 000e5c90.c
// RVA 0xE5C90  EA 0x1E5DCCE5C90  size 1269
// name sub_1E5DCCE5C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE5C90(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rdi
  int v4; // eax
  int v5; // r13d
  char v6; // r14
  size_t v7; // rsi
  unsigned __int64 v8; // rbp
  _BYTE *v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  void *v12; // r15
  _QWORD *v13; // rdi
  char v14; // bp
  size_t v15; // rsi
  unsigned __int64 v16; // r14
  _BYTE *v17; // rax
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  void *v20; // r15
  _QWORD *v21; // rdi
  char v22; // r14
  size_t v23; // rsi
  unsigned __int64 v24; // rbp
  _BYTE *v25; // rax
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rcx
  void *v28; // r15
  _QWORD *v29; // rdi
  char v30; // bp
  size_t v31; // rsi
  unsigned __int64 v32; // r14
  _BYTE *v33; // rax
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rcx
  void *v36; // r15
  _QWORD *v37; // rdi
  _DWORD *v39; // [rsp+98h] [rbp+10h]
  char i; // [rsp+A0h] [rbp+18h]
  _DWORD *v41; // [rsp+A8h] [rbp+20h]

  v39 = a2;
  v2 = a2;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC1E9F0((void **)a1, 0x14u);
  v41 = v2 + 5;
  v4 = (2 * sub_1E5DCD0A000(7)) | 1;
  for ( i = v4; ; LOBYTE(v4) = i )
  {
    v5 = *v2;
    v6 = v4 & HIBYTE(*v2);
    v7 = *(_QWORD *)(a1 + 16);
    v8 = *(_QWORD *)(a1 + 24);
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
      v12 = (void *)operator_new(v10 + 1);
      *(_QWORD *)(a1 + 16) = v7 + 1;
      *(_QWORD *)(a1 + 24) = v10;
      if ( v8 <= 0xF )
      {
        memmove(v12, (const void *)a1, v7);
        *((_BYTE *)v12 + v7) = v6;
        *((_BYTE *)v12 + v7 + 1) = 0;
      }
      else
      {
        v13 = *(_QWORD **)a1;
        memmove(v12, *(const void **)a1, v7);
        *((_BYTE *)v12 + v7) = v6;
        *((_BYTE *)v12 + v7 + 1) = 0;
        if ( v8 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
            goto LABEL_78;
          v13 = (_QWORD *)*(v13 - 1);
        }
        operator_delete(v13);
      }
      *(_QWORD *)a1 = v12;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = v7 + 1;
      v9 = (_BYTE *)a1;
      if ( v8 > 0xF )
        v9 = *(_BYTE **)a1;
      v9[v7] = v6;
      v9[v7 + 1] = 0;
    }
    v14 = i & BYTE2(v5);
    v15 = *(_QWORD *)(a1 + 16);
    v16 = *(_QWORD *)(a1 + 24);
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
      v20 = (void *)operator_new(v18 + 1);
      *(_QWORD *)(a1 + 16) = v15 + 1;
      *(_QWORD *)(a1 + 24) = v18;
      if ( v16 <= 0xF )
      {
        memmove(v20, (const void *)a1, v15);
        *((_BYTE *)v20 + v15) = v14;
        *((_BYTE *)v20 + v15 + 1) = 0;
      }
      else
      {
        v21 = *(_QWORD **)a1;
        memmove(v20, *(const void **)a1, v15);
        *((_BYTE *)v20 + v15) = v14;
        *((_BYTE *)v20 + v15 + 1) = 0;
        if ( v16 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
            goto LABEL_78;
          v21 = (_QWORD *)*(v21 - 1);
        }
        operator_delete(v21);
      }
      *(_QWORD *)a1 = v20;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = v15 + 1;
      v17 = (_BYTE *)a1;
      if ( v16 > 0xF )
        v17 = *(_BYTE **)a1;
      v17[v15] = v14;
      v17[v15 + 1] = 0;
    }
    v22 = i & BYTE1(v5);
    v23 = *(_QWORD *)(a1 + 16);
    v24 = *(_QWORD *)(a1 + 24);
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
      v28 = (void *)operator_new(v26 + 1);
      *(_QWORD *)(a1 + 16) = v23 + 1;
      *(_QWORD *)(a1 + 24) = v26;
      if ( v24 <= 0xF )
      {
        memmove(v28, (const void *)a1, v23);
        *((_BYTE *)v28 + v23) = v22;
        *((_BYTE *)v28 + v23 + 1) = 0;
      }
      else
      {
        v29 = *(_QWORD **)a1;
        memmove(v28, *(const void **)a1, v23);
        *((_BYTE *)v28 + v23) = v22;
        *((_BYTE *)v28 + v23 + 1) = 0;
        if ( v24 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v29 - *(v29 - 1) - 8 > 0x1F )
            goto LABEL_78;
          v29 = (_QWORD *)*(v29 - 1);
        }
        operator_delete(v29);
      }
      *(_QWORD *)a1 = v28;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = v23 + 1;
      v25 = (_BYTE *)a1;
      if ( v24 > 0xF )
        v25 = *(_BYTE **)a1;
      v25[v23] = v22;
      v25[v23 + 1] = 0;
    }
    v30 = v5 & i;
    v31 = *(_QWORD *)(a1 + 16);
    v32 = *(_QWORD *)(a1 + 24);
    if ( v31 >= v32 )
    {
      if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_77:
        std::_Xlength_error();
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
      v36 = (void *)operator_new(v34 + 1);
      *(_QWORD *)(a1 + 16) = v31 + 1;
      *(_QWORD *)(a1 + 24) = v34;
      if ( v32 <= 0xF )
      {
        memmove(v36, (const void *)a1, v31);
        *((_BYTE *)v36 + v31) = v30;
        *((_BYTE *)v36 + v31 + 1) = 0;
      }
      else
      {
        v37 = *(_QWORD **)a1;
        memmove(v36, *(const void **)a1, v31);
        *((_BYTE *)v36 + v31) = v30;
        *((_BYTE *)v36 + v31 + 1) = 0;
        if ( v32 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v37 - *(v37 - 1) - 8 > 0x1F )
LABEL_78:
            invalid_parameter_noinfo_noreturn();
          v37 = (_QWORD *)*(v37 - 1);
        }
        operator_delete(v37);
      }
      *(_QWORD *)a1 = v36;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = v31 + 1;
      v33 = (_BYTE *)a1;
      if ( v32 > 0xF )
        v33 = *(_BYTE **)a1;
      v33[v31] = v30;
      v33[v31 + 1] = 0;
    }
    v2 = v39 + 1;
    v39 = v2;
    if ( v2 == v41 )
      break;
  }
  return a1;
}

