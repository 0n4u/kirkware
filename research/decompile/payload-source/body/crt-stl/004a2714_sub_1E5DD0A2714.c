// RVA 0x4a2714  size 59 B  kind function
// class -
// symbol sub_1E5DD0A2714  category crt-stl
// body is Hex-Rays output, unmodified: 004a2714.c
// RVA 0x4A2714  EA 0x1E5DD0A2714  size 59
// name sub_1E5DD0A2714
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A2714(__int64 a1)
{
  unsigned __int64 v2; // rax
  __int64 result; // rax

  v2 = sub_1E5DD0A2818();
  *(_QWORD *)a1 = v2 / 0x989680;
  result = 100 * (unsigned int)(v2 % 0x989680);
  *(_DWORD *)(a1 + 8) = result;
  return result;
}

