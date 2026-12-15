// RVA 0x4faf0  size 493 B  kind function
// class -
// symbol sub_1E5DCC4FAF0  category unknown
// body is Hex-Rays output, unmodified: 0004faf0.c
// RVA 0x4FAF0  EA 0x1E5DCC4FAF0  size 493
// name sub_1E5DCC4FAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC4FAF0(void **a1, char *a2, __int64 *a3)
{
  char *v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbp
  char *v11; // r15
  char *v12; // r13
  char *v13; // rsi
  __int64 v14; // xmm6_8
  char *v15; // r8
  char *v16; // rcx
  char *v17; // rdx
  char *i; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-78h] BYREF
  char *v21; // [rsp+38h] [rbp-60h]
  char *v22; // [rsp+40h] [rbp-58h]

  v3 = a2;
  v5 = a2 - (_BYTE *)*a1;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4;
  v9 = v8 >> 1;
  if ( v8 <= 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v8, v9);
  }
  else
  {
    v10 = 0xFFFFFFFFFFFFFFFLL;
  }
  v11 = (char *)operator_new(16 * v10);
  v12 = &v11[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  v13 = v12 + 16;
  v20[0] = a1;
  v20[2] = v10;
  v22 = v12 + 16;
  *v12 = 0;
  *((_QWORD *)v12 + 1) = 0;
  v14 = *a3;
  sub_1E5DCC454C0((__int64 *)v12 + 1, *v12);
  *v12 = 7;
  *((_QWORD *)v12 + 1) = v14;
  v21 = v12;
  v15 = (char *)a1[1];
  v16 = (char *)*a1;
  v17 = v11;
  if ( v3 == v15 )
  {
    for ( ; v16 != v15; v16 += 16 )
    {
      *v17 = *v16;
      *((_QWORD *)v17 + 1) = *((_QWORD *)v16 + 1);
      *v16 = 0;
      *((_QWORD *)v16 + 1) = 0;
      v17 += 16;
    }
  }
  else
  {
    for ( ; v16 != v3; v16 += 16 )
    {
      *v17 = *v16;
      *((_QWORD *)v17 + 1) = *((_QWORD *)v16 + 1);
      *v16 = 0;
      *((_QWORD *)v16 + 1) = 0;
      v17 += 16;
    }
    v21 = v11;
    for ( i = (char *)a1[1]; v3 != i; v3 += 16 )
    {
      *v13 = *v3;
      *((_QWORD *)v13 + 1) = *((_QWORD *)v3 + 1);
      *v3 = 0;
      *((_QWORD *)v3 + 1) = 0;
      v13 += 16;
    }
  }
  v20[1] = 0;
  sub_1E5DCC4E5A0(a1, v11, v7, v10);
  sub_1E5DCC4E4F0(v20);
  return &v11[v5 & 0xFFFFFFFFFFFFFFF0uLL];
}

