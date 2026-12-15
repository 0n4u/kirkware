// RVA 0x36b700  size 193 B  kind function
// class -
// symbol sub_1E5DCF6B700  category unclassified
// body is Hex-Rays output, unmodified: 0036b700.c
// RVA 0x36B700  EA 0x1E5DCF6B700  size 193
// name sub_1E5DCF6B700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6B700(__int64 *a1, __int64 a2, char a3, unsigned int a4)
{
  char *v8; // rcx
  __int64 v9; // rax
  __int16 v11; // [rsp+50h] [rbp+18h] BYREF
  char v12; // [rsp+52h] [rbp+1Ah] BYREF

  if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
    (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
  *(_BYTE *)(*(_QWORD *)(a2 + 8) + *(_QWORD *)a2) = 92;
  if ( (unsigned __int64)(++*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
    (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
  *(_BYTE *)(*(_QWORD *)(a2 + 8) + *(_QWORD *)a2) = a3;
  ++*(_QWORD *)(a2 + 8);
  v8 = &v12;
  v11 = 12336;
  do
  {
    --v8;
    v9 = a4 & 0xF;
    a4 >>= 4;
    *v8 = a0123456789abcd_0[v9];
  }
  while ( a4 );
  sub_1E5DCF63E60(a2, (__int64)&v11, (__int64)&v12);
  *a1 = a2;
  return a1;
}

