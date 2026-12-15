// RVA 0x240d80  size 485 B  kind function
// class -
// symbol sub_1E5DCE40D80  category unclassified
// body is Hex-Rays output, unmodified: 00240d80.c
// RVA 0x240D80  EA 0x1E5DCE40D80  size 485
// name sub_1E5DCE40D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE40D80(_QWORD *a1, _BYTE *a2, const void *a3, unsigned __int64 a4)
{
  _BYTE *v8; // r12
  _BYTE *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rbp
  char *v16; // r15
  size_t v17; // r8
  const void *v18; // rdx
  char *v19; // rcx
  signed __int64 v20; // r15
  unsigned __int64 v21; // rbp
  char *v22; // rdi
  __int64 v23; // [rsp+78h] [rbp+10h]
  __int64 v25; // [rsp+88h] [rbp+20h]

  if ( a4 )
  {
    v8 = (_BYTE *)*a1;
    v9 = (_BYTE *)a1[1];
    v10 = a1[2];
    if ( a4 <= (v10 - (__int64)v9) >> 3 )
    {
      v20 = 8 * a4;
      v21 = (v9 - a2) >> 3;
      if ( a4 >= v21 )
      {
        v22 = &a2[v20];
        memmove(&a2[v20], a2, v9 - a2);
        a1[1] = &v22[8 * v21];
      }
      else
      {
        memmove(v9, &v9[-v20], 8 * a4);
        a1[1] = &v9[8 * (v20 >> 3)];
        memmove(&a2[v20], a2, &v9[-v20] - a2);
      }
      memmove(a2, a3, v20);
    }
    else
    {
      v11 = (v9 - v8) >> 3;
      if ( a4 > 0x1FFFFFFFFFFFFFFFLL - v11 )
        sub_1E5DCC21F50();
      v12 = a4 + v11;
      v25 = v12;
      v13 = (v10 - (__int64)v8) >> 3;
      v14 = v13 >> 1;
      if ( v13 <= 0x1FFFFFFFFFFFFFFFLL - (v13 >> 1) )
      {
        v15 = v12;
        if ( v14 + v13 >= v12 )
          v15 = v14 + v13;
        if ( v15 > 0x1FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05B10(v13, v12);
      }
      else
      {
        v15 = 0x1FFFFFFFFFFFFFFFLL;
      }
      v16 = (char *)operator_new(8 * v15);
      v23 = (a2 - v8) >> 3;
      memmove(&v16[8 * v23], a3, 8 * a4);
      if ( a4 == 1 && a2 == v9 )
      {
        v17 = v9 - v8;
        v18 = v8;
        v19 = v16;
      }
      else
      {
        memmove(v16, v8, a2 - v8);
        v19 = &v16[8 * a4 + 8 * v23];
        v17 = v9 - a2;
        v18 = a2;
      }
      memmove(v19, v18, v17);
      sub_1E5DCC50890((__int64)a1, (__int64)v16, v25, v15);
    }
  }
}

