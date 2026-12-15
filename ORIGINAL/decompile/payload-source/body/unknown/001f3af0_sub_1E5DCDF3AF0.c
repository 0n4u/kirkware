// RVA 0x1f3af0  size 76 B  kind function
// class -
// symbol sub_1E5DCDF3AF0  category unknown
// body is Hex-Rays output, unmodified: 001f3af0.c
// RVA 0x1F3AF0  EA 0x1E5DCDF3AF0  size 76
// name sub_1E5DCDF3AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF3AF0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  *(_DWORD *)a2 = *(_DWORD *)a3;
  sub_1E5DCC0F400(a2 + 8, a3 + 8);
  sub_1E5DCC0F400(a2 + 40, a3 + 40);
  result = *(unsigned __int8 *)(a3 + 72);
  *(_BYTE *)(a2 + 72) = result;
  return result;
}

