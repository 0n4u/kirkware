// RVA 0x3E98D0  EA 0x1E5DCFE98D0  size 63
// name sub_1E5DCFE98D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE98D0(PUCHAR pbBuffer, __int64 cbBuffer)
{
  ULONG v2; // ebx

  v2 = cbBuffer;
  sub_1E5DD16B110(pbBuffer, 0, cbBuffer);
  return BCryptGenRandom(nullptr, pbBuffer, v2, 2u) != 0 ? 2 : 0;
}

