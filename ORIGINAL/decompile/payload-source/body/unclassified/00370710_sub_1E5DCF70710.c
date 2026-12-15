// RVA 0x370710  size 249 B  kind function
// class -
// symbol sub_1E5DCF70710  category unclassified
// body is Hex-Rays output, unmodified: 00370710.c
// RVA 0x370710  EA 0x1E5DCF70710  size 249
// name sub_1E5DCF70710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF70710(unsigned int *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // r15
  unsigned int v7; // edi
  unsigned __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // rcx
  _BYTE *v11; // rdx
  char v12; // cl
  _BYTE *v13; // rcx
  char v14; // al
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  __int16 v17; // [rsp+28h] [rbp-40h]
  char v18; // [rsp+2Ah] [rbp-3Eh]

  v3 = (int)a1[1];
  v5 = *(_QWORD *)(a3 + 8);
  v7 = *a1;
  v8 = v5 + a1[1];
  if ( v8 > *(_QWORD *)(a3 + 16) )
    (*(void (__fastcall **)(__int64, __int64))(a3 + 24))(a3, v5 + a1[1]);
  if ( *(_QWORD *)(a3 + 16) >= v8 && (v9 = *(_QWORD *)a3, *(_QWORD *)(a3 + 8) = v8, (v10 = v5 + v9) != 0) )
  {
    v11 = (_BYTE *)(v3 + v10);
    do
    {
      --v11;
      v12 = v7 & 7;
      v7 >>= 3;
      *v11 = v12 + 48;
    }
    while ( v7 );
  }
  else
  {
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v13 = (char *)&v16 + v3;
    do
    {
      --v13;
      v14 = v7 & 7;
      v7 >>= 3;
      *v13 = v14 + 48;
    }
    while ( v7 );
    sub_1E5DCF63E60(a3, (__int64)&v16, (__int64)&v16 + v3);
  }
  *a2 = a3;
  return a2;
}

