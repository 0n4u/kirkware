// RVA 0x154c0  size 161 B  kind function
// class -
// symbol sub_1E5DCC154C0  category unclassified
// body is Hex-Rays output, unmodified: 000154c0.c
// RVA 0x154C0  EA 0x1E5DCC154C0  size 161
// name sub_1E5DCC154C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC154C0(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // r10
  int v5; // ecx
  __int64 result; // rax
  char v7; // bl
  __int64 v8; // rcx
  unsigned int v9; // r10d
  _DWORD *v10; // rdi
  int v11; // esi
  int v12; // r11d
  unsigned int v13; // r9d

  v3 = *(int *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 12);
  result = (unsigned int)(v5 - v3);
  if ( (unsigned int)result >= a3 )
  {
    *(_DWORD *)(a1 + 16) = v3 + a3;
    v7 = v3 & 0x1F;
    v8 = v3 >> 5;
    v9 = *(_DWORD *)(*(_QWORD *)a1 + 4 * (v3 >> 5));
    v10 = (_DWORD *)(*(_QWORD *)a1 + 4 * v8);
    v11 = __ROL4__(a2, v7);
    v12 = 1 << (a3 - 1);
    v13 = (unsigned int)(v12 - 1) >> (31 - v7);
    result = v11 ^ v9;
    v10[v13 & 1] ^= v13 & (v11 ^ v10[v13 & 1]);
    *v10 = v9 ^ result & ((2 * v12 - 1) << v7);
  }
  else
  {
    *(_DWORD *)(a1 + 16) = v5;
  }
  return result;
}

