// RVA 0x11280  size 202 B  kind function
// class -
// symbol sub_1E5DCC11280  category unknown
// body is Hex-Rays output, unmodified: 00011280.c
// RVA 0x11280  EA 0x1E5DCC11280  size 202
// name sub_1E5DCC11280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC11280(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 *v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int64 *v8; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v5 = *(unsigned __int64 **)a1;
  if ( (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v5) >> 3 >= a2 )
    return sub_1E5DCC0F950(v5, *(unsigned __int64 **)(a1 + 8), &v10);
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10();
  v6 = a2;
  v8 = (unsigned __int64 *)operator_new(8 * a2);
  if ( (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3 )
    sub_1E5DCC11350(v7);
  result = (unsigned __int64)&v8[v6];
  *(_QWORD *)a1 = v8;
  *(_QWORD *)(a1 + 8) = &v8[v6];
  *(_QWORD *)(a1 + 16) = &v8[v6];
  if ( v8 != &v8[v6] )
  {
    do
      *v8++ = a3;
    while ( v8 != (unsigned __int64 *)result );
  }
  return result;
}

