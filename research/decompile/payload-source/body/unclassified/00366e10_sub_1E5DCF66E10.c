// RVA 0x366e10  size 250 B  kind function
// class -
// symbol sub_1E5DCF66E10  category unclassified
// body is Hex-Rays output, unmodified: 00366e10.c
// RVA 0x366E10  EA 0x1E5DCF66E10  size 250
// name sub_1E5DCF66E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF66E10(__int64 *a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  __int64 v4; // r15
  __int64 v6; // r14
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BYTE *v12; // rdx
  char v13; // cl
  _BYTE *v14; // rcx
  char v15; // al
  _OWORD v17[4]; // [rsp+20h] [rbp-88h] BYREF
  char v18; // [rsp+60h] [rbp-48h]

  v4 = *(_QWORD *)(a2 + 8);
  v6 = (int)a4;
  v9 = v4 + a4;
  if ( v9 > *(_QWORD *)(a2 + 16) )
    (*(void (__fastcall **)(__int64, __int64))(a2 + 24))(a2, v4 + a4);
  if ( *(_QWORD *)(a2 + 16) >= v9 && (v10 = *(_QWORD *)a2, *(_QWORD *)(a2 + 8) = v9, (v11 = v4 + v10) != 0) )
  {
    v12 = (_BYTE *)(v6 + v11);
    do
    {
      --v12;
      v13 = (a3 & 1) + 48;
      a3 >>= 1;
      *v12 = v13;
    }
    while ( a3 );
  }
  else
  {
    v18 = 0;
    v14 = (char *)v17 + v6;
    memset(v17, 0, sizeof(v17));
    do
    {
      --v14;
      v15 = (a3 & 1) + 48;
      a3 >>= 1;
      *v14 = v15;
    }
    while ( a3 );
    sub_1E5DCF63E60(a2, (__int64)v17, (__int64)v17 + v6);
  }
  *a1 = a2;
  return a1;
}

