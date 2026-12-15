// RVA 0x3705e0  size 291 B  kind function
// class -
// symbol sub_1E5DCF705E0  category unclassified
// body is Hex-Rays output, unmodified: 003705e0.c
// RVA 0x3705E0  EA 0x1E5DCF705E0  size 291
// name sub_1E5DCF705E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF705E0(int *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // r12
  char v7; // r15
  unsigned int v8; // edi
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rcx
  const char *v12; // r8
  _BYTE *v13; // rdx
  __int64 v14; // rcx
  _BYTE *v15; // rcx
  const char *v16; // r8
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF
  char v20; // [rsp+28h] [rbp-40h]

  v3 = a1[1];
  v5 = *(_QWORD *)(a3 + 8);
  v7 = *((_BYTE *)a1 + 17);
  v8 = *a1;
  v9 = v5 + (unsigned int)a1[1];
  if ( v9 > *(_QWORD *)(a3 + 16) )
    (*(void (__fastcall **)(__int64, __int64))(a3 + 24))(a3, v5 + (unsigned int)a1[1]);
  if ( *(_QWORD *)(a3 + 16) >= v9 && (v10 = *(_QWORD *)a3, *(_QWORD *)(a3 + 8) = v9, (v11 = v5 + v10) != 0) )
  {
    v12 = "0123456789abcdef";
    if ( v7 < 0 )
      v12 = "0123456789ABCDEF";
    v13 = (_BYTE *)(v3 + v11);
    do
    {
      --v13;
      v14 = v8 & 0xF;
      v8 >>= 4;
      *v13 = v12[v14];
    }
    while ( v8 );
  }
  else
  {
    v19 = 0;
    v20 = 0;
    v15 = (char *)&v19 + v3;
    v16 = "0123456789abcdef";
    if ( v7 < 0 )
      v16 = "0123456789ABCDEF";
    do
    {
      --v15;
      v17 = v8 & 0xF;
      v8 >>= 4;
      *v15 = v16[v17];
    }
    while ( v8 );
    sub_1E5DCF63E60(a3, (__int64)&v19, (__int64)&v19 + v3);
  }
  *a2 = a3;
  return a2;
}

