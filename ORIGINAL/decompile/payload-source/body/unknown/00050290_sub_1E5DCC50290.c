// RVA 0x50290  size 447 B  kind function
// class -
// symbol sub_1E5DCC50290  category unknown
// body is Hex-Rays output, unmodified: 00050290.c
// RVA 0x50290  EA 0x1E5DCC50290  size 447
// name sub_1E5DCC50290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC50290(void **a1, char *a2)
{
  char *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  char *v10; // rbp
  char *v11; // r15
  char *v12; // rdi
  char *v13; // r8
  char *v14; // rax
  char *v15; // rdx
  char *i; // rcx
  _QWORD v18[3]; // [rsp+20h] [rbp-48h] BYREF
  char *v19; // [rsp+38h] [rbp-30h]
  char *v20; // [rsp+40h] [rbp-28h]

  v2 = a2;
  v4 = a2 - (_BYTE *)*a1;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v5 == 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v6 = v5 + 1;
  v7 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4;
  v8 = v7 >> 1;
  if ( v7 <= 0xFFFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v9 = v5 + 1;
    if ( v8 + v7 >= v6 )
      v9 = v8 + v7;
    if ( v9 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v7, v8);
  }
  else
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
  }
  v10 = (char *)operator_new(16 * v9);
  v11 = &v10[v4 & 0xFFFFFFFFFFFFFFF0uLL];
  v12 = v11 + 16;
  v18[0] = a1;
  v18[2] = v9;
  v20 = v11 + 16;
  *v11 = 0;
  sub_1E5DCC4A610((_QWORD *)v11 + 1, 0);
  v19 = v11;
  v13 = (char *)a1[1];
  v14 = (char *)*a1;
  v15 = v10;
  if ( v2 == v13 )
  {
    for ( ; v14 != v13; v14 += 16 )
    {
      *v15 = *v14;
      *((_QWORD *)v15 + 1) = *((_QWORD *)v14 + 1);
      *v14 = 0;
      *((_QWORD *)v14 + 1) = 0;
      v15 += 16;
    }
  }
  else
  {
    for ( ; v14 != v2; v14 += 16 )
    {
      *v15 = *v14;
      *((_QWORD *)v15 + 1) = *((_QWORD *)v14 + 1);
      *v14 = 0;
      *((_QWORD *)v14 + 1) = 0;
      v15 += 16;
    }
    v19 = v10;
    for ( i = (char *)a1[1]; v2 != i; v2 += 16 )
    {
      *v12 = *v2;
      *((_QWORD *)v12 + 1) = *((_QWORD *)v2 + 1);
      *v2 = 0;
      *((_QWORD *)v2 + 1) = 0;
      v12 += 16;
    }
  }
  v18[1] = 0;
  sub_1E5DCC4E5A0(a1, v10, v6, v9);
  sub_1E5DCC4E4F0(v18);
  return v11;
}

