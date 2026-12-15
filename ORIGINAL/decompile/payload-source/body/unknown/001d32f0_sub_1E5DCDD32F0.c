// RVA 0x1d32f0  size 80 B  kind function
// class -
// symbol sub_1E5DCDD32F0  category unknown
// body is Hex-Rays output, unmodified: 001d32f0.c
// RVA 0x1D32F0  EA 0x1E5DCDD32F0  size 80
// name sub_1E5DCDD32F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDD32F0()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  bool v2; // zf
  __int64 result; // rax
  int v4; // r8d

  v0 = qword_1E5DD3EA8C8;
  v1 = *(int *)(qword_1E5DD3EA8C8 + 19120);
  --*(_WORD *)(qword_1E5DD3EA8C8 + 24160);
  v2 = (*(_DWORD *)(v0 + 18832) & 4) == 0;
  *(_DWORD *)(v0 + 19120) = v1 - 1;
  result = *(_QWORD *)(v0 + 19128);
  v4 = *(_DWORD *)(result + 4 * v1 - 8);
  *(_DWORD *)(v0 + 18832) = v4;
  if ( !v2 && (v4 & 4) == 0 )
  {
    result = *(unsigned int *)(v0 + 24156);
    *(_DWORD *)(v0 + 14576) = result;
  }
  return result;
}

