// RVA 0x4f750  size 463 B  kind function
// class -
// symbol sub_1E5DCC4F750  category unknown
// body is Hex-Rays output, unmodified: 0004f750.c
// RVA 0x4F750  EA 0x1E5DCC4F750  size 463
// name sub_1E5DCC4F750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC4F750(void **a1, char *a2, char *a3)
{
  char *v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rbp
  char *v13; // r13
  char *v14; // rdi
  char v15; // dl
  char *v16; // r8
  char *v17; // rax
  char *v18; // rdx
  char *i; // rcx
  void **v21; // [rsp+20h] [rbp-58h] BYREF
  char *v22; // [rsp+28h] [rbp-50h]
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  char *v24; // [rsp+38h] [rbp-40h]
  char *v25; // [rsp+40h] [rbp-38h]

  v4 = a2;
  v6 = a2 - (_BYTE *)*a1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0xFFFFFFFFFFFFFFFLL;
  }
  v12 = (char *)operator_new(16 * v11);
  v13 = &v12[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  v14 = v13 + 16;
  v21 = a1;
  v22 = v12;
  v23 = v11;
  v24 = v13 + 16;
  v25 = v13 + 16;
  v15 = *a3;
  *v13 = *a3;
  sub_1E5DCC4A610((_QWORD *)v13 + 1, v15);
  v24 = v13;
  v16 = (char *)a1[1];
  v17 = (char *)*a1;
  v18 = v12;
  if ( v4 == v16 )
  {
    for ( ; v17 != v16; v17 += 16 )
    {
      *v18 = *v17;
      *((_QWORD *)v18 + 1) = *((_QWORD *)v17 + 1);
      *v17 = 0;
      *((_QWORD *)v17 + 1) = 0;
      v18 += 16;
    }
  }
  else
  {
    for ( ; v17 != v4; v17 += 16 )
    {
      *v18 = *v17;
      *((_QWORD *)v18 + 1) = *((_QWORD *)v17 + 1);
      *v17 = 0;
      *((_QWORD *)v17 + 1) = 0;
      v18 += 16;
    }
    v24 = v12;
    for ( i = (char *)a1[1]; v4 != i; v4 += 16 )
    {
      *v14 = *v4;
      *((_QWORD *)v14 + 1) = *((_QWORD *)v4 + 1);
      *v4 = 0;
      *((_QWORD *)v4 + 1) = 0;
      v14 += 16;
    }
  }
  v22 = nullptr;
  sub_1E5DCC4E5A0(a1, v12, v8, v11);
  sub_1E5DCC4E4F0(&v21);
  return v13;
}

