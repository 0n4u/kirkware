// RVA 0x562760  size 140 B  kind function
// class -
// symbol sub_1E5DD162760  category unclassified
// body is Hex-Rays output, unmodified: 00562760.c
// RVA 0x562760  EA 0x1E5DD162760  size 140
// name sub_1E5DD162760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162760(char **a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // edi
  __int64 result; // rax
  __int64 v8; // rdi
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v5 = a4 | 0xA0;
  LODWORD(result) = sub_1E5DD11E750(a1, a2, (_QWORD *)(a3 + 8), a4 | 0xA0u);
  if ( (_DWORD)result )
    return (unsigned int)(result - 9472);
  *(_DWORD *)a3 = v5;
  *(_QWORD *)(a3 + 16) = *a1;
  v8 = (__int64)&(*a1)[*(_QWORD *)(a3 + 8)];
  result = sub_1E5DD11E750(a1, v8, &v9, 48);
  if ( (_DWORD)result )
    return (unsigned int)(result - 9472);
  if ( (char *)v8 != &(*a1)[v9] )
    return 4294957722LL;
  return result;
}

