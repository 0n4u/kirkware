// RVA 0x22ACC0  EA 0x1E5DCE2ACC0  size 806
// name sub_1E5DCE2ACC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2ACC0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r14
  _BYTE *v4; // r13
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rbx
  _BYTE *v7; // rdi
  unsigned __int64 v8; // rdx
  _BYTE *v9; // rax
  unsigned __int64 v10; // rbx
  LPVOID *v11; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  char *v15; // r14
  _QWORD *v16; // rdi
  __int128 *v17; // rdx
  void *v18; // rcx
  LPVOID *v19; // rcx
  double v20; // xmm0_8
  LPVOID *v21; // rcx
  unsigned __int64 v22; // rbx
  unsigned __int8 v23; // di
  void *v24; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-40h]
  unsigned __int64 v28; // [rsp+48h] [rbp-38h]
  __int128 v29; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-20h]
  unsigned __int64 v31; // [rsp+68h] [rbp-18h]
  LPVOID *v32; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+48h]

  v33 = a2;
  v2 = a2;
  v4 = (_BYTE *)*a1;
  *(_OWORD *)lpMem = 0;
  v5 = 0;
  v27 = 0;
  v6 = 15;
  v28 = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( !(unsigned __int8)sub_1E5DCE2AFF0(a1, lpMem) )
    goto LABEL_43;
  v7 = (_BYTE *)*a1;
  v29 = 0;
  v30 = 0;
  v31 = 15;
  LOBYTE(v29) = 0;
  v8 = a1[1];
  if ( v7 == (_BYTE *)v8 || *v7 != 46 )
    goto LABEL_28;
  v9 = v7 + 1;
  if ( (unsigned __int64)(v7 + 1) > v8 )
    v9 = (_BYTE *)a1[1];
  *a1 = v9;
  if ( (unsigned __int64)(v7 + 1) > v8 )
    goto LABEL_28;
  if ( !(unsigned __int8)sub_1E5DCE2B5A0(a1, &v29) )
  {
    v6 = v31;
LABEL_28:
    *a1 = v7;
    goto LABEL_29;
  }
  v10 = v27;
  v5 = v28;
  if ( v27 >= v28 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v27 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_51;
    v13 = (v27 + 1) | 0xF;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v14 = v28 >> 1;
      if ( v28 <= 0x7FFFFFFFFFFFFFFFLL - (v28 >> 1) )
      {
        v12 = (v27 + 1) | 0xF;
        if ( v13 < v28 + v14 )
          v12 = v28 + v14;
      }
    }
    v15 = (char *)sub_1E5DCC108E0(v12 + 1);
    v27 = v10 + 1;
    v28 = v12;
    if ( v5 <= 0xF )
    {
      sub_1E5DD16B4D0(v15, lpMem, v10);
      *(_WORD *)&v15[v10] = 46;
    }
    else
    {
      v16 = lpMem[0];
      sub_1E5DD16B4D0(v15, lpMem[0], v10);
      *(_WORD *)&v15[v10] = 46;
      if ( v5 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_53;
        }
        v16 = (_QWORD *)*(v16 - 1);
      }
      sub_1E5DD09C290(v16);
    }
    lpMem[0] = v15;
    v2 = v33;
  }
  else
  {
    ++v27;
    v11 = lpMem;
    if ( v28 > 0xF )
      v11 = (LPVOID *)lpMem[0];
    *(_WORD *)((char *)v11 + v10) = 46;
  }
  v17 = &v29;
  if ( v31 > 0xF )
    v17 = (__int128 *)v29;
  sub_1E5DCC2A7F0((unsigned __int64 *)lpMem, (__int64)v17, v30);
  v6 = v31;
  v5 = 0;
LABEL_29:
  if ( v6 <= 0xF )
    goto LABEL_33;
  v18 = (void *)v29;
  if ( v6 + 1 >= 0x1000 )
  {
    v18 = *(void **)(v29 - 8);
    if ( (unsigned __int64)(v29 - (_QWORD)v18 - 8) > 0x1F )
    {
LABEL_53:
      sub_1E5DD0C2024(0, 0, 0, 0, v5);
      JUMPOUT(0x1E5DCE2AFE5LL);
    }
  }
  sub_1E5DD09C290(v18);
LABEL_33:
  if ( !(unsigned __int8)sub_1E5DCE2BA30(a1, lpMem) )
  {
LABEL_43:
    *a1 = v4;
    v23 = 0;
    goto LABEL_44;
  }
  v32 = nullptr;
  v19 = lpMem;
  if ( v28 > 0xF )
    v19 = (LPVOID *)lpMem[0];
  v20 = sub_1E5DD0CAFD4(v19, &v32);
  v21 = lpMem;
  v22 = v28;
  if ( v28 > 0xF )
    v21 = (LPVOID *)lpMem[0];
  if ( v32 != (LPVOID *)((char *)v21 + v27) || v20 != 0.0 && (unsigned __int16)sub_1E5DD0C5860() != 0xFFFF )
  {
    v23 = 0;
    goto LABEL_45;
  }
  sub_1E5DCE28350(v2, v20);
  v23 = 1;
LABEL_44:
  v22 = v28;
LABEL_45:
  if ( v22 > 0xF )
  {
    v24 = lpMem[0];
    if ( v22 + 1 < 0x1000
      || (v24 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v24 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v24);
      return v23;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_51:
    sub_1E5DCC05CE0();
  }
  return v23;
}

