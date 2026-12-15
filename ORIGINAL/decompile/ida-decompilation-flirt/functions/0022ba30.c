// RVA 0x22BA30  EA 0x1E5DCE2BA30  size 1027
// name sub_1E5DCE2BA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE2BA30(unsigned __int64 *a1, void **a2)
{
  void **v2; // rbx
  _BYTE *v4; // r13
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  _BYTE *v7; // rcx
  _BYTE *v8; // rax
  _BYTE *v9; // rcx
  unsigned __int64 v10; // rax
  char v11; // dl
  LPVOID *v12; // rdx
  LPVOID *v13; // rax
  _BYTE *v14; // rax
  _BYTE *v15; // rdx
  _BYTE *v16; // rax
  _BYTE *v17; // rcx
  _BYTE *v18; // rax
  size_t v19; // rdi
  unsigned __int64 v20; // rsi
  LPVOID *v21; // rax
  size_t v22; // rbx
  size_t v23; // rdx
  size_t v24; // rcx
  _QWORD *v25; // r14
  _QWORD *v26; // rbx
  _BYTE *v27; // rcx
  unsigned __int64 v28; // rax
  size_t v29; // rdi
  LPVOID *v30; // rax
  size_t v31; // rbx
  size_t v32; // rdx
  size_t v33; // rcx
  void *v34; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-20h] BYREF
  size_t Size; // [rsp+40h] [rbp-10h]
  size_t v38; // [rsp+48h] [rbp-8h]

  v2 = a2;
  v4 = (_BYTE *)*a1;
  *(_OWORD *)lpMem = 0;
  Size = 0;
  v5 = 15;
  v38 = 15;
  LOBYTE(lpMem[0]) = 0;
  v6 = a1[1];
  if ( v4 == (_BYTE *)v6 || *v4 != 101 )
    goto LABEL_25;
  v7 = v4 + 1;
  if ( (unsigned __int64)(v4 + 1) > v6 )
    v7 = (_BYTE *)v6;
  *a1 = (unsigned __int64)v7;
  if ( (unsigned __int64)(v4 + 1) > v6 )
  {
LABEL_25:
    *a1 = (unsigned __int64)v4;
    Size = 0;
    v13 = lpMem;
    if ( v5 > 0xF )
      v13 = (LPVOID *)lpMem[0];
    *(_BYTE *)v13 = 0;
    v14 = (_BYTE *)*a1;
    v15 = (_BYTE *)a1[1];
    if ( (_BYTE *)*a1 == v15 || *v14 != 69 )
      goto LABEL_73;
    v16 = v14 + 1;
    v17 = v16;
    if ( v16 > v15 )
      v17 = (_BYTE *)a1[1];
    *a1 = (unsigned __int64)v17;
    if ( v16 > v15 )
      goto LABEL_73;
    if ( v17 != v15 )
    {
      if ( *v17 == 43 )
      {
        v18 = v17 + 1;
        v17 = v18;
        if ( v18 > v15 )
          v17 = v15;
        *a1 = (unsigned __int64)v17;
        if ( v18 <= v15 )
        {
          v19 = Size;
          v20 = v38;
          if ( Size < v38 )
          {
            ++Size;
            v21 = lpMem;
            if ( v38 > 0xF )
              v21 = (LPVOID *)lpMem[0];
            *(_WORD *)((char *)v21 + v19) = 43;
            goto LABEL_71;
          }
          v22 = 0x7FFFFFFFFFFFFFFFLL;
          if ( Size != 0x7FFFFFFFFFFFFFFFLL )
          {
            v23 = (Size + 1) | 0xF;
            if ( v23 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v24 = v38 >> 1;
              if ( v38 <= 0x7FFFFFFFFFFFFFFFLL - (v38 >> 1) )
              {
                v22 = (Size + 1) | 0xF;
                if ( v23 < v24 + v38 )
                  v22 = v24 + v38;
              }
            }
            v25 = sub_1E5DCC108E0(v22 + 1);
            Size = v19 + 1;
            v38 = v22;
            if ( v20 > 0xF )
            {
              v26 = lpMem[0];
              memcpy(v25, lpMem[0], v19);
              *(_WORD *)((char *)v25 + v19) = 43;
LABEL_48:
              if ( v20 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v26 - *(v26 - 1) - 8 > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                v26 = (_QWORD *)*(v26 - 1);
              }
              j_j_j__free_base(v26);
              goto LABEL_70;
            }
            memcpy(v25, lpMem, v19);
            *(_WORD *)((char *)v25 + v19) = 43;
            goto LABEL_70;
          }
          goto LABEL_80;
        }
      }
      if ( v17 != v15 && *v17 == 45 )
      {
        v27 = v17 + 1;
        v28 = (unsigned __int64)v27;
        if ( v27 > v15 )
          v28 = (unsigned __int64)v15;
        *a1 = v28;
        if ( v27 <= v15 )
        {
          v29 = Size;
          v20 = v38;
          if ( Size >= v38 )
          {
            v31 = 0x7FFFFFFFFFFFFFFFLL;
            if ( Size != 0x7FFFFFFFFFFFFFFFLL )
            {
              v32 = (Size + 1) | 0xF;
              if ( v32 <= 0x7FFFFFFFFFFFFFFFLL )
              {
                v33 = v38 >> 1;
                if ( v38 <= 0x7FFFFFFFFFFFFFFFLL - (v38 >> 1) )
                {
                  v31 = (Size + 1) | 0xF;
                  if ( v32 < v33 + v38 )
                    v31 = v33 + v38;
                }
              }
              v25 = sub_1E5DCC108E0(v31 + 1);
              Size = v29 + 1;
              v38 = v31;
              if ( v20 > 0xF )
              {
                v26 = lpMem[0];
                memcpy(v25, lpMem[0], v29);
                *(_WORD *)((char *)v25 + v29) = 45;
                goto LABEL_48;
              }
              memcpy(v25, lpMem, v29);
              *(_WORD *)((char *)v25 + v29) = 45;
LABEL_70:
              v2 = a2;
              lpMem[0] = v25;
              goto LABEL_71;
            }
LABEL_80:
            sub_1E5DCC05CE0();
          }
          ++Size;
          v30 = lpMem;
          if ( v38 > 0xF )
            v30 = (LPVOID *)lpMem[0];
          *(_WORD *)((char *)v30 + v29) = 45;
        }
      }
    }
LABEL_71:
    if ( (unsigned __int8)sub_1E5DCE2B5A0(a1, lpMem) )
    {
      v11 = 69;
      goto LABEL_21;
    }
LABEL_73:
    *a1 = (unsigned __int64)v4;
    goto LABEL_74;
  }
  if ( v7 != (_BYTE *)v6 )
  {
    if ( *v7 == 43 )
    {
      v8 = v7 + 1;
      v7 = v8;
      if ( (unsigned __int64)v8 > v6 )
        v7 = (_BYTE *)v6;
      *a1 = (unsigned __int64)v7;
      if ( (unsigned __int64)v8 <= v6 )
      {
        LOWORD(lpMem[0]) = 43;
LABEL_18:
        Size = 1;
        goto LABEL_19;
      }
    }
    if ( v7 != (_BYTE *)v6 && *v7 == 45 )
    {
      v9 = v7 + 1;
      v10 = (unsigned __int64)v9;
      if ( (unsigned __int64)v9 > v6 )
        v10 = v6;
      *a1 = v10;
      if ( (unsigned __int64)v9 <= v6 )
      {
        LOWORD(lpMem[0]) = 45;
        goto LABEL_18;
      }
    }
  }
LABEL_19:
  if ( !(unsigned __int8)sub_1E5DCE2B5A0(a1, lpMem) )
  {
    v5 = v38;
    goto LABEL_25;
  }
  v11 = 101;
LABEL_21:
  sub_1E5DCC29E30(v2, v11);
  v12 = lpMem;
  if ( v38 > 0xF )
    v12 = (LPVOID *)lpMem[0];
  sub_1E5DCC2A7F0(v2, v12, Size);
LABEL_74:
  if ( v38 > 0xF )
  {
    v34 = lpMem[0];
    if ( v38 + 1 >= 0x1000 )
    {
      v34 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v34 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v34);
  }
  return 1;
}

