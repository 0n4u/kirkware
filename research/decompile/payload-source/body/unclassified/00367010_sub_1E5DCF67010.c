// RVA 0x367010  size 286 B  kind function
// class -
// symbol sub_1E5DCF67010  category unclassified
// body is Hex-Rays output, unmodified: 00367010.c
// RVA 0x367010  EA 0x1E5DCF67010  size 286
// name sub_1E5DCF67010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF67010(__int64 *a1, __int64 a2, unsigned __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // r15
  __int64 v7; // rbp
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  const char *v13; // r8
  _BYTE *v14; // rdx
  __int64 v15; // rcx
  const char *v16; // r8
  _BYTE *v17; // rcx
  __int64 v18; // rax
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF
  char v21; // [rsp+30h] [rbp-38h]

  v5 = *(_QWORD *)(a2 + 8);
  v7 = (int)a4;
  v10 = v5 + a4;
  if ( v10 > *(_QWORD *)(a2 + 16) )
    (*(void (__fastcall **)(__int64, __int64))(a2 + 24))(a2, v5 + a4);
  if ( *(_QWORD *)(a2 + 16) >= v10 && (v11 = *(_QWORD *)a2, *(_QWORD *)(a2 + 8) = v10, (v12 = v5 + v11) != 0) )
  {
    v13 = "0123456789abcdef";
    if ( a5 )
      v13 = "0123456789ABCDEF";
    v14 = (_BYTE *)(v12 + v7);
    do
    {
      --v14;
      v15 = a3 & 0xF;
      a3 >>= 4;
      *v14 = v13[v15];
    }
    while ( a3 );
  }
  else
  {
    v21 = 0;
    v16 = "0123456789abcdef";
    if ( a5 )
      v16 = "0123456789ABCDEF";
    v17 = (char *)&v20 + v7;
    v20 = 0;
    do
    {
      --v17;
      v18 = a3 & 0xF;
      a3 >>= 4;
      *v17 = v16[v18];
    }
    while ( a3 );
    sub_1E5DCF63E60(a2, (__int64)&v20, (__int64)&v20 + v7);
  }
  *a1 = a2;
  return a1;
}

