// RVA 0x54b4  size 54 B  kind function
// class -
// symbol sub_1E5DCC054B4  category unclassified
// body is Hex-Rays output, unmodified: 000054b4.c
// RVA 0x54B4  EA 0x1E5DCC054B4  size 54
// name sub_1E5DCC054B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC054B4()
{
  __int64 result; // rax

  qword_1E5DD3E50A0 = (__int64)&qword_1E5DD3E4F70;
  *(__int64 *)((char *)&qword_1E5DD3E4F70 + *(int *)(qword_1E5DD3E4F70 + 4) + 80) = qword_1E5DD3E5098;
  result = qword_1E5DD3E4F70;
  *(_DWORD *)((char *)&qword_1E5DD3E4F70 + *(int *)(qword_1E5DD3E4F70 + 4) + 24) |= 2u;
  return result;
}

