// RVA 0x534c  size 38 B  kind function
// class -
// symbol sub_1E5DCC0534C  category unclassified
// body is Hex-Rays output, unmodified: 0000534c.c
// RVA 0x534C  EA 0x1E5DCC0534C  size 38
// name sub_1E5DCC0534C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC0534C()
{
  __int64 result; // rax

  qword_1E5DD3E5090 = (__int64)&qword_1E5DD3E4EE0;
  result = qword_1E5DD3E5098;
  *(__int64 *)((char *)&qword_1E5DD3E4EE0 + *(int *)(qword_1E5DD3E4EE0 + 4) + 80) = qword_1E5DD3E5098;
  return result;
}

