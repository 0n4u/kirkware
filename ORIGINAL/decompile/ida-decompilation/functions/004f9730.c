// RVA 0x4F9730  EA 0x1E5DD0F9730  size 51
// name sub_1E5DD0F9730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F9730(__int64 a1)
{
  __int64 result; // rax

  sub_1E5DD16B110(a1, 0, 344);
  result = sub_1E5DD1033D0(a1 + 40);
  *(_DWORD *)(a1 + 16) = -1;
  *(_DWORD *)(a1 + 32) = 10000;
  return result;
}

