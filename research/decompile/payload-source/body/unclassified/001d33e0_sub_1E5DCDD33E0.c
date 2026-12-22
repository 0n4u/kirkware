// RVA 0x1d33e0  size 64 B  kind function
// class -
// symbol sub_1E5DCDD33E0  category unclassified
// body is Hex-Rays output, unmodified: 001d33e0.c
// RVA 0x1D33E0  EA 0x1E5DCDD33E0  size 64
// name sub_1E5DCDD33E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDD33E0()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 result; // rax

  v0 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v1 = *(_QWORD *)(v0 + 16456);
  v2 = *(int *)(v1 + 472);
  LODWORD(v0) = *(_DWORD *)(*(_QWORD *)(v1 + 480) + 4 * v2 - 4);
  result = (unsigned int)(v2 - 1);
  *(_DWORD *)(v1 + 472) = result;
  *(_DWORD *)(v1 + 448) = v0;
  return result;
}

