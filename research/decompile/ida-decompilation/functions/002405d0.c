// RVA 0x2405D0  EA 0x1E5DCE405D0  size 289
// name sub_1E5DCE405D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE405D0(char **a1, _OWORD *a2)
{
  char *v4; // rcx
  char *v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r14
  unsigned __int64 v14; // rcx
  char *v15; // r8
  char *v16; // rdx
  signed __int64 v17; // r8

  v4 = a1[2];
  v5 = a1[1];
  if ( v5 == v4 )
  {
    v6 = (v5 - *a1) >> 4;
    if ( v6 == 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v7 = (v4 - *a1) >> 4;
    v8 = v7 >> 1;
    v9 = v6 + 1;
    if ( v7 <= 0xFFFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v10 = v6 + 1;
      if ( v8 + v7 >= v9 )
        v10 = v8 + v7;
      if ( v10 > 0xFFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v7, v8);
    }
    else
    {
      v10 = 0xFFFFFFFFFFFFFFFLL;
    }
    v11 = sub_1E5DCC108E0(16 * v10);
    v12 = 16 * v6;
    v13 = v11;
    v14 = v11;
    *(_OWORD *)(v12 + v11) = *a2;
    v15 = a1[1];
    v16 = *a1;
    if ( v5 == v15 )
    {
      v17 = v15 - v16;
    }
    else
    {
      sub_1E5DD16B4D0(v11, v16, v5 - v16);
      v17 = a1[1] - v5;
      v16 = v5;
      v14 = v13 + v12 + 16;
    }
    sub_1E5DD16B4D0(v14, v16, v17);
    sub_1E5DCD0DBF0((__int64)a1, v13, v9, v10);
  }
  else
  {
    *(_OWORD *)v5 = *a2;
    a1[1] += 16;
  }
}

