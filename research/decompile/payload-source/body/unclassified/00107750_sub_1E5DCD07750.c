// RVA 0x107750  size 75 B  kind function
// class -
// symbol sub_1E5DCD07750  category unclassified
// body is Hex-Rays output, unmodified: 00107750.c
// RVA 0x107750  EA 0x1E5DCD07750  size 75
// name sub_1E5DCD07750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD07750(__int64 *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  _QWORD v5[15]; // [rsp+20h] [rbp-78h] BYREF

  v2 = *a1;
  v3 = sub_1E5DCCDFB60(v5, a1 + 2);
  return sub_1E5DCD0CD50(v2, *((unsigned int *)a1 + 2), *((unsigned __int16 *)a1 + 6), v3);
}

