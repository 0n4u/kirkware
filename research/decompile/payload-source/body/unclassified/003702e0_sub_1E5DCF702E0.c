// RVA 0x3702e0  size 246 B  kind function
// class -
// symbol sub_1E5DCF702E0  category unclassified
// body is Hex-Rays output, unmodified: 003702e0.c
// RVA 0x3702E0  EA 0x1E5DCF702E0  size 246
// name sub_1E5DCF702E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF702E0(unsigned int *a1, __int64 *a2, __int64 a3)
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
  _OWORD v16[2]; // [rsp+20h] [rbp-58h] BYREF
  char v17; // [rsp+40h] [rbp-38h]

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
      v12 = (v7 & 1) + 48;
      v7 >>= 1;
      *v11 = v12;
    }
    while ( v7 );
  }
  else
  {
    v17 = 0;
    v13 = (char *)v16 + v3;
    memset(v16, 0, sizeof(v16));
    do
    {
      --v13;
      v14 = (v7 & 1) + 48;
      v7 >>= 1;
      *v13 = v14;
    }
    while ( v7 );
    sub_1E5DCF63E60(a3, (__int64)v16, (__int64)v16 + v3);
  }
  *a2 = a3;
  return a2;
}

