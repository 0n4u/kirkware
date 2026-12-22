// RVA 0x28AA10  EA 0x1E5DCE8AA10  size 1271
// name sub_1E5DCE8AA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE8AA10(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  char *v4; // rbx
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  unsigned __int64 v7; // rdx
  char v8; // r12
  char *v9; // r13
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rbx
  char v13; // r14
  bool v14; // zf
  __int128 v15; // kr00_16
  LPVOID *v16; // rax
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx
  _QWORD *v19; // rdi
  __int128 v20; // kr10_16
  LPVOID *v21; // rax
  unsigned __int64 v22; // rdi
  __int64 v23; // rcx
  _QWORD *v24; // rdi
  unsigned __int64 v25; // rdi
  LPVOID *v26; // rax
  unsigned __int64 v27; // r8
  LPVOID *v28; // r9
  LPVOID *v29; // rax
  signed __int64 v30; // r9
  __int64 v31; // rdx
  LPVOID *v32; // rcx
  LPVOID *v33; // rax
  char *v34; // rax
  LPVOID *v35; // rax
  LPVOID *v36; // rax
  LPVOID lpMem[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v39; // [rsp+48h] [rbp-18h]
  char *v41; // [rsp+A8h] [rbp+48h]

  v3 = a3;
  v4 = (char *)a2;
  v5 = a1;
  *(_OWORD *)lpMem = 0;
  *(_QWORD *)&v39 = 0;
  *((_QWORD *)&v39 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v6 = (_QWORD *)(a2 + 16);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a3 + 8 < v7 )
    v7 = a3 + 8;
  sub_1E5DCC1E9F0((unsigned __int64 *)lpMem, v7);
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
  v41 = v11;
  v14 = v4 == v11;
  v12 = (char *)lpMem[0];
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
            v20 = v39;
            if ( (unsigned __int64)v39 >= *((_QWORD *)&v39 + 1) )
            {
              if ( (_QWORD)v39 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_84:
                sub_1E5DCC05CE0();
              v22 = (v39 + 1) | 0xF;
              if ( v22 <= 0x7FFFFFFFFFFFFFFFLL )
              {
                v23 = *((_QWORD *)&v39 + 1) >> 1;
                if ( *((_QWORD *)&v39 + 1) <= (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - (*((_QWORD *)&v39 + 1) >> 1)) )
                {
                  if ( v22 < *((_QWORD *)&v39 + 1) + v23 )
                    v22 = *((_QWORD *)&v39 + 1) + v23;
                }
                else
                {
                  v22 = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
              else
              {
                v22 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v12 = (char *)sub_1E5DCC108E0(v22 + 1);
              *(_QWORD *)&v39 = v20 + 1;
              *((_QWORD *)&v39 + 1) = v22;
              if ( *((_QWORD *)&v20 + 1) <= 0xFu )
              {
                sub_1E5DD16B4D0(v12, lpMem, v20);
                *(_WORD *)&v12[v20] = 32;
              }
              else
              {
                v24 = lpMem[0];
                sub_1E5DD16B4D0(v12, lpMem[0], v20);
                *(_WORD *)&v12[v20] = 32;
                if ( (unsigned __int64)(*((_QWORD *)&v20 + 1) + 1LL) >= 0x1000 )
                {
                  if ( (unsigned __int64)v24 - *(v24 - 1) - 8 > 0x1F )
                    goto LABEL_86;
                  v24 = (_QWORD *)*(v24 - 1);
                }
                sub_1E5DD09C290(v24);
              }
              v11 = v41;
              lpMem[0] = v12;
            }
            else
            {
              *(_QWORD *)&v39 = v39 + 1;
              v21 = lpMem;
              if ( *((_QWORD *)&v20 + 1) > 0xFu )
                v21 = (LPVOID *)v12;
              *(_WORD *)((char *)v21 + v20) = 32;
              v12 = (char *)lpMem[0];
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
    v15 = v39;
    if ( (unsigned __int64)v39 >= *((_QWORD *)&v39 + 1) )
    {
      if ( (_QWORD)v39 == 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_84;
      v17 = (v39 + 1) | 0xF;
      if ( v17 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = *((_QWORD *)&v39 + 1) >> 1;
        if ( *((_QWORD *)&v39 + 1) <= (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - (*((_QWORD *)&v39 + 1) >> 1)) )
        {
          if ( v17 < v18 + *((_QWORD *)&v39 + 1) )
            v17 = v18 + *((_QWORD *)&v39 + 1);
        }
        else
        {
          v17 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v17 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v12 = (char *)sub_1E5DCC108E0(v17 + 1);
      *(_QWORD *)&v39 = v15 + 1;
      *((_QWORD *)&v39 + 1) = v17;
      if ( *((_QWORD *)&v15 + 1) <= 0xFu )
      {
        sub_1E5DD16B4D0(v12, lpMem, v15);
        v12[v15] = v13;
        v12[(_QWORD)v15 + 1] = 0;
        lpMem[0] = v12;
        v11 = v41;
      }
      else
      {
        v19 = lpMem[0];
        sub_1E5DD16B4D0(v12, lpMem[0], v15);
        v12[v15] = v13;
        v12[(_QWORD)v15 + 1] = 0;
        if ( (unsigned __int64)(*((_QWORD *)&v15 + 1) + 1LL) >= 0x1000 )
        {
          if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
            goto LABEL_86;
          v19 = (_QWORD *)*(v19 - 1);
        }
        sub_1E5DD09C290(v19);
        lpMem[0] = v12;
        v11 = v41;
      }
    }
    else
    {
      *(_QWORD *)&v39 = v39 + 1;
      v16 = lpMem;
      if ( *((_QWORD *)&v15 + 1) > 0xFu )
        v16 = (LPVOID *)v12;
      *((_BYTE *)v16 + v15) = v13;
      *((_BYTE *)v16 + v15 + 1) = 0;
      v12 = (char *)lpMem[0];
    }
    goto LABEL_49;
  }
LABEL_51:
  v25 = v39;
  if ( (_QWORD)v39 )
  {
    while ( 1 )
    {
      v26 = lpMem;
      v27 = *((_QWORD *)&v39 + 1);
      if ( *((_QWORD *)&v39 + 1) > 0xFu )
        v26 = (LPVOID *)v12;
      if ( *(_BYTE *)v26 != 32 )
        break;
      v28 = lpMem;
      if ( *((_QWORD *)&v39 + 1) > 0xFu )
        v28 = (LPVOID *)v12;
      v29 = lpMem;
      if ( *((_QWORD *)&v39 + 1) > 0xFu )
        v29 = (LPVOID *)v12;
      v30 = (char *)v28 - (char *)v29;
      v31 = 1;
      if ( v25 == v30 )
        v31 = v25 - v30;
      v32 = lpMem;
      if ( *((_QWORD *)&v39 + 1) > 0xFu )
        v32 = (LPVOID *)v12;
      v25 -= v31;
      sub_1E5DD16B4D0((char *)v32 + v30, (char *)v32 + v30 + v31, v25 - v30 + 1);
      *(_QWORD *)&v39 = v25;
      v12 = (char *)lpMem[0];
      if ( !v25 )
        goto LABEL_64;
    }
    if ( v25 )
    {
      do
      {
        v35 = lpMem;
        if ( v27 > 0xF )
          v35 = (LPVOID *)v12;
        if ( *((_BYTE *)v35 + v25 - 1) != 32 )
          break;
        *(_QWORD *)&v39 = v25 - 1;
        v36 = lpMem;
        if ( v27 > 0xF )
          v36 = (LPVOID *)v12;
        *((_BYTE *)v36 + v25 - 1) = 0;
        v27 = *((_QWORD *)&v39 + 1);
        v25 = v39;
        v12 = (char *)lpMem[0];
      }
      while ( (_QWORD)v39 );
    }
  }
  else
  {
LABEL_64:
    v27 = *((_QWORD *)&v39 + 1);
  }
  if ( v25 > v3 )
  {
    *(_QWORD *)&v39 = v3;
    v33 = lpMem;
    if ( v27 > 0xF )
      v33 = (LPVOID *)v12;
    *((_BYTE *)v33 + v3) = 0;
    sub_1E5DCC2A7F0((unsigned __int64 *)lpMem, (__int64)"...", 3u);
    v27 = *((_QWORD *)&v39 + 1);
    v25 = v39;
    v12 = (char *)lpMem[0];
  }
  if ( v25 )
  {
    *(_QWORD *)(v5 + 16) = 0;
    *(_QWORD *)(v5 + 24) = 0;
    *(_OWORD *)v5 = *(_OWORD *)lpMem;
    *(_OWORD *)(v5 + 16) = v39;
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
    if ( v27 > 0xF )
    {
      v34 = v12;
      if ( v27 + 1 >= 0x1000 )
      {
        v12 = *((char **)v12 - 1);
        if ( (unsigned __int64)(v34 - v12 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_86:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCE8AF06LL);
        }
      }
      sub_1E5DD09C290(v12);
    }
  }
  return v5;
}

