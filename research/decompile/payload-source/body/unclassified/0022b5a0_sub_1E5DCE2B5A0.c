// RVA 0x22b5a0  size 1015 B  kind function
// class -
// symbol sub_1E5DCE2B5A0  category unclassified
// body is Hex-Rays output, unmodified: 0022b5a0.c
// RVA 0x22B5A0  EA 0x1E5DCE2B5A0  size 1015
// name sub_1E5DCE2B5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2B5A0(unsigned __int64 *a1, void **a2)
{
  unsigned __int64 *v2; // r13
  unsigned __int64 v3; // rbx
  _BYTE *v4; // r8
  unsigned __int64 v5; // rdx
  _BYTE *v6; // rcx
  bool v7; // cc
  size_t v8; // rdi
  int v9; // r9d
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  LPVOID *v12; // rsi
  _BYTE *v13; // rcx
  _BYTE *v14; // rdx
  _BYTE *v15; // rax
  LPVOID *v16; // rax
  size_t v17; // r13
  size_t v18; // r12
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rcx
  char *v21; // r14
  LPVOID *v22; // rax
  int v23; // r12d
  LPVOID *v24; // rax
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // rcx
  void *v27; // r14
  LPVOID *v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rax
  LPVOID *v31; // rdx
  unsigned __int8 v32; // di
  void *v33; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v36; // [rsp+40h] [rbp-18h]
  __int64 v37; // [rsp+48h] [rbp-10h]
  size_t v40; // [rsp+B0h] [rbp+58h]
  size_t v41; // [rsp+B8h] [rbp+60h]

  v2 = a1;
  *(_OWORD *)lpMem = 0;
  v36 = 0;
  v3 = 15;
  v37 = 15;
  LOBYTE(lpMem[0]) = 0;
  v4 = (_BYTE *)*a1;
  v5 = a1[1];
  if ( *a1 == v5 || *v4 != 48 )
  {
    v6 = (_BYTE *)*a1;
  }
  else
  {
    v6 = v4 + 1;
    v7 = (unsigned __int64)(v4 + 1) <= v5;
    if ( (unsigned __int64)(v4 + 1) > v5 )
      v6 = (_BYTE *)v5;
    *v2 = (unsigned __int64)v6;
    v4 = v6;
    if ( v7 )
    {
      v8 = 1;
      v36 = 1;
      LOWORD(lpMem[0]) = 48;
      goto LABEL_13;
    }
  }
  if ( v4 == (_BYTE *)v5 )
    goto LABEL_61;
  v9 = (char)*v4;
  if ( (unsigned int)(v9 - 49) > 8 )
    goto LABEL_61;
  v8 = 1;
  v36 = 1;
  LOWORD(lpMem[0]) = (unsigned __int8)v9;
  v10 = (unsigned __int64)(v6 + 1);
  v11 = v10;
  if ( v10 > v5 )
    v11 = v5;
  *v2 = v11;
  if ( v10 > v5 )
  {
LABEL_61:
    v32 = 0;
    goto LABEL_62;
  }
LABEL_13:
  v12 = (LPVOID *)lpMem[0];
  while ( 1 )
  {
    v13 = (_BYTE *)*v2;
    v14 = (_BYTE *)v2[1];
    if ( (_BYTE *)*v2 == v14 )
      break;
    if ( *v13 != 48 )
      goto LABEL_72;
    v15 = v13 + 1;
    v13 = v15;
    if ( v15 > v14 )
      v13 = (_BYTE *)v2[1];
    *v2 = (unsigned __int64)v13;
    if ( v15 <= v14 )
    {
      if ( v8 < v3 )
      {
        v36 = v8 + 1;
        v16 = lpMem;
        if ( v3 > 0xF )
          v16 = v12;
        *(_WORD *)((char *)v16 + v8) = 48;
        v3 = v37;
        v8 = v36;
        goto LABEL_13;
      }
      v17 = v8;
      v18 = v8;
      if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_69;
      ++v8;
      v19 = v3;
      v3 = v8 | 0xF;
      if ( (v8 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = v19 >> 1;
        if ( v19 <= 0x7FFFFFFFFFFFFFFFLL - (v19 >> 1) )
        {
          if ( v3 < v20 + v19 )
            v3 = v20 + v19;
        }
        else
        {
          v3 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v3 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v21 = (char *)operator_new(v3 + 1);
      v36 = v8;
      v37 = v3;
      if ( v19 <= 0xF )
      {
        memmove(v21, lpMem, v17);
        *(_WORD *)&v21[v18] = 48;
      }
      else
      {
        memmove(v21, v12, v17);
        *(_WORD *)&v21[v18] = 48;
        v22 = v12;
        if ( v19 + 1 >= 0x1000 )
        {
          v12 = (LPVOID *)*(v12 - 1);
          if ( (unsigned __int64)((char *)v22 - (char *)v12 - 8) > 0x1F )
            goto LABEL_68;
        }
        operator_delete(v12);
      }
      v12 = (LPVOID *)v21;
      lpMem[0] = v21;
      v2 = a1;
    }
    else
    {
LABEL_72:
      if ( v13 == v14 )
        break;
      v23 = (char)*v13;
      if ( (unsigned int)(v23 - 49) > 8 )
        break;
      if ( v8 >= v3 )
      {
        v40 = v8;
        v41 = v8;
        if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_69:
          std::_Xlength_error();
        ++v8;
        v25 = v3;
        v3 = v8 | 0xF;
        if ( (v8 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v26 = v25 >> 1;
          if ( v25 <= 0x7FFFFFFFFFFFFFFFLL - (v25 >> 1) )
          {
            if ( v3 < v26 + v25 )
              v3 = v26 + v25;
          }
          else
          {
            v3 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v3 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v27 = (void *)operator_new(v3 + 1);
        v36 = v8;
        v37 = v3;
        if ( v25 <= 0xF )
        {
          memmove(v27, lpMem, v40);
          *((_BYTE *)v27 + v41) = v23;
          *((_BYTE *)v27 + v41 + 1) = 0;
        }
        else
        {
          memmove(v27, v12, v40);
          *((_BYTE *)v27 + v41) = v23;
          *((_BYTE *)v27 + v41 + 1) = 0;
          v28 = v12;
          if ( v25 + 1 >= 0x1000 )
          {
            v12 = (LPVOID *)*(v12 - 1);
            if ( (unsigned __int64)((char *)v28 - (char *)v12 - 8) > 0x1F )
LABEL_68:
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v12);
        }
        lpMem[0] = v27;
        v12 = (LPVOID *)v27;
      }
      else
      {
        v36 = v8 + 1;
        v24 = lpMem;
        if ( v3 > 0xF )
          v24 = v12;
        *((_BYTE *)v24 + v8) = v23;
        *((_BYTE *)v24 + v8 + 1) = 0;
        v3 = v37;
        v8 = v36;
        v12 = (LPVOID *)lpMem[0];
      }
      v29 = v2[1];
      v30 = *v2 + 1;
      if ( v30 > v29 )
      {
        *v2 = v29;
        break;
      }
      *v2 = v30;
    }
  }
  v31 = lpMem;
  if ( v3 > 0xF )
    v31 = v12;
  sub_1E5DCC2A7F0(a2, v31, v8);
  v32 = 1;
  v3 = v37;
LABEL_62:
  if ( v3 > 0xF )
  {
    v33 = lpMem[0];
    if ( v3 + 1 >= 0x1000 )
    {
      v33 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v33 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v33);
  }
  return v32;
}

