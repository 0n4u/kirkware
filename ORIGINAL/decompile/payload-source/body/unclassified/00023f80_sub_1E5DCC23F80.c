// RVA 0x23f80  size 290 B  kind function
// class -
// symbol sub_1E5DCC23F80  category unclassified
// body is Hex-Rays output, unmodified: 00023f80.c
// RVA 0x23F80  EA 0x1E5DCC23F80  size 290
// name sub_1E5DCC23F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC23F80(__int64 *a1, _QWORD *a2, int a3)
{
  __int64 v3; // rbx
  char *v6; // rsi
  _BYTE *v7; // r9
  __int64 v8; // r8
  unsigned int v9; // edx
  _BYTE *v10; // rdi
  char *v11; // rbp
  char *v12; // rdi
  char v13; // si
  unsigned __int64 v14; // rdx
  char v16; // [rsp+20h] [rbp-48h] BYREF
  char v17; // [rsp+21h] [rbp-47h] BYREF
  _BYTE v18[32]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v19[8]; // [rsp+58h] [rbp-10h] BYREF

  v3 = *a1;
  if ( a3 < 0 )
    v16 = 45;
  v6 = &v16;
  if ( a3 < 0 )
    v6 = &v17;
  v7 = v19;
  LODWORD(v8) = -a3;
  if ( a3 >= 0 )
    LODWORD(v8) = a3;
  do
  {
    --v7;
    v9 = (unsigned int)v8 / 0xA;
    *v7 = (unsigned int)v8 % 0xA + 48;
    v8 = (unsigned int)v8 / 0xA;
  }
  while ( v9 );
  v10 = (_BYTE *)(v19 - v7);
  if ( v18 - v6 >= v19 - v7 )
  {
    memmove(v6, v7, v19 - v7);
    v11 = &v10[(_QWORD)v6];
    v12 = &v16;
    if ( &v16 == v11 )
      goto LABEL_14;
  }
  else
  {
    v11 = v18;
    v12 = &v16;
  }
  do
  {
    v13 = *v12;
    v14 = *(_QWORD *)(v3 + 16) + 1LL;
    if ( v14 > *(_QWORD *)(v3 + 24) )
      (**(void (__fastcall ***)(__int64, unsigned __int64, __int64))v3)(v3, v14, v8);
    ++v12;
    *(_BYTE *)(*(_QWORD *)(v3 + 16) + *(_QWORD *)(v3 + 8)) = v13;
    ++*(_QWORD *)(v3 + 16);
  }
  while ( v12 != v11 );
LABEL_14:
  *a2 = v3;
  return a2;
}

