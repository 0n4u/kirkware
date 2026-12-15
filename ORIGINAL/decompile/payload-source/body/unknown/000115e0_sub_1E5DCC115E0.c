// RVA 0x115e0  size 205 B  kind function
// class -
// symbol sub_1E5DCC115E0  category unknown
// body is Hex-Rays output, unmodified: 000115e0.c
// RVA 0x115E0  EA 0x1E5DCC115E0  size 205
// name sub_1E5DCC115E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC115E0(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 *v5; // rcx
  __int64 v6; // r14
  unsigned __int64 *v7; // rdi
  __int64 v8; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v5 = *(unsigned __int64 **)a1;
  if ( (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v5) >> 3 >= a2 )
    return sub_1E5DCC0F950(v5, *(unsigned __int64 **)(a1 + 8), &v10);
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05B10();
  v6 = a2;
  v7 = (unsigned __int64 *)operator_new(8 * a2);
  v8 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  if ( v8 )
    sub_1E5DCC11350(a1, *(void **)a1, v8);
  result = (unsigned __int64)&v7[v6];
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = &v7[v6];
  *(_QWORD *)(a1 + 16) = &v7[v6];
  if ( v7 != &v7[v6] )
  {
    do
      *v7++ = a3;
    while ( v7 != (unsigned __int64 *)result );
  }
  return result;
}

