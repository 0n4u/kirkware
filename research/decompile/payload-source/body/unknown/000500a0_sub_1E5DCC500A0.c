// RVA 0x500a0  size 494 B  kind function
// class -
// symbol sub_1E5DCC500A0  category unknown
// body is Hex-Rays output, unmodified: 000500a0.c
// RVA 0x500A0  EA 0x1E5DCC500A0  size 494
// name sub_1E5DCC500A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC500A0(void **a1, char *a2, char *a3)
{
  char *v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbp
  char *v11; // r12
  char *v12; // r14
  char v13; // bl
  char *v14; // r8
  char *v15; // rax
  char *v16; // rdx
  char *i; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-68h] BYREF
  char *v20; // [rsp+38h] [rbp-50h]
  char *v21; // [rsp+40h] [rbp-48h]
  char *v22; // [rsp+90h] [rbp+8h]
  __int64 v23; // [rsp+98h] [rbp+10h]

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
  v22 = &v11[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  v12 = v22 + 16;
  v19[0] = a1;
  v19[2] = v10;
  v21 = v22 + 16;
  *v22 = 0;
  *((_QWORD *)v22 + 1) = 0;
  v13 = *a3;
  sub_1E5DCC454C0((__int64 *)v22 + 1, *v22);
  *v22 = 4;
  LOBYTE(v23) = v13;
  *((_QWORD *)v22 + 1) = v23;
  v20 = v22;
  v14 = (char *)a1[1];
  v15 = (char *)*a1;
  v16 = v11;
  if ( v3 == v14 )
  {
    for ( ; v15 != v14; v15 += 16 )
    {
      *v16 = *v15;
      *((_QWORD *)v16 + 1) = *((_QWORD *)v15 + 1);
      *v15 = 0;
      *((_QWORD *)v15 + 1) = 0;
      v16 += 16;
    }
  }
  else
  {
    for ( ; v15 != v3; v15 += 16 )
    {
      *v16 = *v15;
      *((_QWORD *)v16 + 1) = *((_QWORD *)v15 + 1);
      *v15 = 0;
      *((_QWORD *)v15 + 1) = 0;
      v16 += 16;
    }
    v20 = v11;
    for ( i = (char *)a1[1]; v3 != i; v3 += 16 )
    {
      *v12 = *v3;
      *((_QWORD *)v12 + 1) = *((_QWORD *)v3 + 1);
      *v3 = 0;
      *((_QWORD *)v3 + 1) = 0;
      v12 += 16;
    }
  }
  v19[1] = 0;
  sub_1E5DCC4E5A0(a1, v11, v7, v10);
  sub_1E5DCC4E4F0(v19);
  return v22;
}

