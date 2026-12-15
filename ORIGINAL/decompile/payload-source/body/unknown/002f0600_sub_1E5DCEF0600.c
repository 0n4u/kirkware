// RVA 0x2f0600  size 98 B  kind function
// class -
// symbol sub_1E5DCEF0600  category unknown
// body is Hex-Rays output, unmodified: 002f0600.c
// RVA 0x2F0600  EA 0x1E5DCEF0600  size 98
// name sub_1E5DCEF0600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF0600(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  sub_1E5DCC0F400(a2, a3);
  sub_1E5DCC0F400(a2 + 32, a3 + 32);
  sub_1E5DCC0F400(a2 + 64, a3 + 64);
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a3 + 96);
  *(_QWORD *)(a2 + 104) = *(_QWORD *)(a3 + 104);
  result = *(_QWORD *)(a3 + 112);
  *(_QWORD *)(a2 + 112) = result;
  return result;
}

