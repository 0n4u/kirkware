// RVA 0x28AA10  EA 0x1E5DCE8AA10  size 1271
// name sub_1E5DCE8AA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE8AA10(__int64 a1, __int64 a2, size_t a3)
{
  size_t v3; // r14
  char *v4; // rbx
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  unsigned __int64 v7; // rdx
  char v8; // r12
  char *v9; // r13
  char *v10; // rcx
  char *v11; // rcx
  _QWORD *v12; // rbx
  char v13; // r14
  bool v14; // zf
  size_t v15; // rsi
  size_t v16; // r15
  LPVOID *v17; // rax
  size_t v18; // rdi
  size_t v19; // rcx
  _QWORD *v20; // rdi
  size_t v21; // rsi
  size_t v22; // r14
  LPVOID *v23; // rax
  size_t v24; // rdi
  size_t v25; // rcx
  _QWORD *v26; // rdi
  size_t v27; // rdi
  LPVOID *v28; // rax
  size_t v29; // r8
  LPVOID *v30; // r9
  LPVOID *v31; // rax
  signed __int64 v32; // r9
  __int64 v33; // rdx
  LPVOID *v34; // rcx
  LPVOID *v35; // rax
  char *v36; // rax
  LPVOID *v37; // rax
  LPVOID *v38; // rax
  LPVOID lpMem[2]; // [rsp+38h] [rbp-28h] BYREF
  size_t Size[3]; // [rsp+48h] [rbp-18h]
  char *v43; // [rsp+A8h] [rbp+48h]

  v3 = a3;
  v4 = (char *)a2;
  v5 = a1;
  *(_OWORD *)lpMem = 0;
  Size[0] = 0;
  Size[1] = 15;
  LOBYTE(lpMem[0]) = 0;
  v6 = (_QWORD *)(a2 + 16);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a3 + 8 < v7 )
    v7 = a3 + 8;
  sub_1E5DCC1E9F0(lpMem, v7);
  v8 = 0;
  if ( *((_QWORD *)v4 + 3) <= 0xFu )
  {
    v9 = v4;
    v10 = v4;
  }
  else
  {
    v9 = *(char **)v4;
    v10 = *(char **)v4;
    v4 = *(char **)v4;
  }
  v11 = &v10[*v6];
  v43 = v11;
  v14 = v4 == v11;
  v12 = lpMem[0];
  if ( !v14 )
  {
    while ( 1 )
    {
      v13 = *v9;
      if ( *v9 != 13 )
      {
        if ( (unsigned __int8)(v13 - 9) <= 1u )
        {
          if ( !v8 )
          {
            v21 = Size[0];
            v22 = Size[1];
            if ( Size[0] >= Size[1] )
            {
              if ( Size[0] == 0x7FFFFFFFFFFFFFFFLL )
LABEL_84:
                sub_1E5DCC05CE0();
              v24 = (Size[0] + 1) | 0xF;
              if ( v24 <= 0x7FFFFFFFFFFFFFFFLL )
              {
                v25 = Size[1] >> 1;
                if ( Size[1] <= 0x7FFFFFFFFFFFFFFFLL - (Size[1] >> 1) )
                {
                  if ( v24 < Size[1] + v25 )
                    v24 = Size[1] + v25;
                }
                else
                {
                  v24 = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
              else
              {
                v24 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v12 = sub_1E5DCC108E0(v24 + 1);
              Size[0] = v21 + 1;
              Size[1] = v24;
              if ( v22 <= 0xF )
              {
                memcpy(v12, lpMem, v21);
                *(_WORD *)((char *)v12 + v21) = 32;
              }
              else
              {
                v26 = lpMem[0];
                memcpy(v12, lpMem[0], v21);
                *(_WORD *)((char *)v12 + v21) = 32;
                if ( v22 + 1 >= 0x1000 )
                {
                  if ( (unsigned __int64)v26 - *(v26 - 1) - 8 > 0x1F )
LABEL_86:
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                  v26 = (_QWORD *)*(v26 - 1);
                }
                j_j_j__free_base(v26);
              }
              v11 = v43;
              lpMem[0] = v12;
            }
            else
            {
              ++Size[0];
              v23 = lpMem;
              if ( Size[1] > 0xF )
                v23 = (LPVOID *)v12;
              *(_WORD *)((char *)v23 + v21) = 32;
              v12 = lpMem[0];
            }
            v8 = 1;
          }
          goto LABEL_49;
        }
        v14 = v13 == 32;
        if ( v13 != 32 )
          goto LABEL_12;
        if ( !v8 )
          break;
      }
LABEL_49:
      if ( ++v9 == v11 )
      {
        v5 = a1;
        v3 = a3;
        goto LABEL_51;
      }
    }
    v14 = 1;
LABEL_12:
    v8 = v14;
    v15 = Size[0];
    v16 = Size[1];
    if ( Size[0] >= Size[1] )
    {
      if ( Size[0] == 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_84;
      v18 = (Size[0] + 1) | 0xF;
      if ( v18 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v19 = Size[1] >> 1;
        if ( Size[1] <= 0x7FFFFFFFFFFFFFFFLL - (Size[1] >> 1) )
        {
          if ( v18 < v19 + Size[1] )
            v18 = v19 + Size[1];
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
      v12 = sub_1E5DCC108E0(v18 + 1);
      Size[0] = v15 + 1;
      Size[1] = v18;
      if ( v16 <= 0xF )
      {
        memcpy(v12, lpMem, v15);
        *((_BYTE *)v12 + v15) = v13;
        *((_BYTE *)v12 + v15 + 1) = 0;
        lpMem[0] = v12;
        v11 = v43;
      }
      else
      {
        v20 = lpMem[0];
        memcpy(v12, lpMem[0], v15);
        *((_BYTE *)v12 + v15) = v13;
        *((_BYTE *)v12 + v15 + 1) = 0;
        if ( v16 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
            goto LABEL_86;
          v20 = (_QWORD *)*(v20 - 1);
        }
        j_j_j__free_base(v20);
        lpMem[0] = v12;
        v11 = v43;
      }
    }
    else
    {
      ++Size[0];
      v17 = lpMem;
      if ( Size[1] > 0xF )
        v17 = (LPVOID *)v12;
      *((_BYTE *)v17 + v15) = v13;
      *((_BYTE *)v17 + v15 + 1) = 0;
      v12 = lpMem[0];
    }
    goto LABEL_49;
  }
LABEL_51:
  v27 = Size[0];
  if ( Size[0] )
  {
    while ( 1 )
    {
      v28 = lpMem;
      v29 = Size[1];
      if ( Size[1] > 0xF )
        v28 = (LPVOID *)v12;
      if ( *(_BYTE *)v28 != 32 )
        break;
      v30 = lpMem;
      if ( Size[1] > 0xF )
        v30 = (LPVOID *)v12;
      v31 = lpMem;
      if ( Size[1] > 0xF )
        v31 = (LPVOID *)v12;
      v32 = (char *)v30 - (char *)v31;
      v33 = 1;
      if ( v27 == v32 )
        v33 = v27 - v32;
      v34 = lpMem;
      if ( Size[1] > 0xF )
        v34 = (LPVOID *)v12;
      v27 -= v33;
      memcpy((char *)v34 + v32, (char *)v34 + v32 + v33, v27 - v32 + 1);
      Size[0] = v27;
      v12 = lpMem[0];
      if ( !v27 )
        goto LABEL_64;
    }
    if ( v27 )
    {
      do
      {
        v37 = lpMem;
        if ( v29 > 0xF )
          v37 = (LPVOID *)v12;
        if ( *((_BYTE *)v37 + v27 - 1) != 32 )
          break;
        Size[0] = v27 - 1;
        v38 = lpMem;
        if ( v29 > 0xF )
          v38 = (LPVOID *)v12;
        *((_BYTE *)v38 + v27 - 1) = 0;
        v27 = Size[0];
        v29 = Size[1];
        v12 = lpMem[0];
      }
      while ( Size[0] );
    }
  }
  else
  {
LABEL_64:
    v29 = Size[1];
  }
  if ( v27 > v3 )
  {
    Size[0] = v3;
    v35 = lpMem;
    if ( v29 > 0xF )
      v35 = (LPVOID *)v12;
    *((_BYTE *)v35 + v3) = 0;
    sub_1E5DCC2A7F0(lpMem, "...", 3u);
    v29 = Size[1];
    v27 = Size[0];
    v12 = lpMem[0];
  }
  if ( v27 )
  {
    *(_QWORD *)(v5 + 16) = 0;
    *(_QWORD *)(v5 + 24) = 0;
    *(_OWORD *)v5 = *(_OWORD *)lpMem;
    *(_OWORD *)(v5 + 16) = *(_OWORD *)Size;
  }
  else
  {
    *(_OWORD *)v5 = 0;
    *(_QWORD *)(v5 + 16) = 7;
    *(_QWORD *)(v5 + 24) = 15;
    *(_DWORD *)v5 = 1886217512;
    *(_WORD *)(v5 + 4) = 31092;
    *(_BYTE *)(v5 + 6) = 41;
    *(_BYTE *)(v5 + 7) = 0;
    if ( v29 > 0xF )
    {
      v36 = (char *)v12;
      if ( v29 + 1 >= 0x1000 )
      {
        v12 = (_QWORD *)*(v12 - 1);
        if ( (unsigned __int64)(v36 - (char *)v12 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v12);
    }
  }
  return v5;
}

