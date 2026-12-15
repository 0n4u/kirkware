// RVA 0x15570  size 149 B  kind function
// class -
// symbol AppendBitField  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00015570.c
// RVA 0x15570  EA 0x1E5DCC15570  size 149
// name AppendBitField
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall AppendBitField(__int64 a1, int a2, unsigned int a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  char v6; // bl
  __int64 v7; // rcx
  unsigned int v8; // r10d
  _DWORD *v9; // rdi
  int v10; // esi
  int v11; // r11d
  unsigned int v12; // r9d

  v4 = *(int *)(a1 + 16);
  result = (unsigned int)(*(_DWORD *)(a1 + 12) - v4);
  if ( (unsigned int)result >= a3 )
  {
    *(_DWORD *)(a1 + 16) = v4 + a3;
    v6 = v4 & 0x1F;
    v7 = v4 >> 5;
    v8 = *(_DWORD *)(*(_QWORD *)a1 + 4 * v7);
    v9 = (_DWORD *)(*(_QWORD *)a1 + 4 * v7);
    v10 = __ROL4__(a2, v6);
    v11 = 1 << (a3 - 1);
    v12 = (unsigned int)(v11 - 1) >> (31 - v6);
    result = v10 ^ v8;
    v9[v12 & 1] ^= v12 & (v10 ^ v9[v12 & 1]);
    *v9 = v8 ^ result & ((2 * v11 - 1) << v6);
  }
  return result;
}

