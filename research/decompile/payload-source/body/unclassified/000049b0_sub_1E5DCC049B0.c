// RVA 0x49b0  size 89 B  kind function
// class -
// symbol sub_1E5DCC049B0  category unclassified
// body is Hex-Rays output, unmodified: 000049b0.c
// RVA 0x49B0  EA 0x1E5DCC049B0  size 89
// name sub_1E5DCC049B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC049B0()
{
  InitializeCriticalSection(&CriticalSection);
  qword_1E5DD76B238 = CreateSemaphoreA(nullptr, 0, 0xFFFF, nullptr);
  qword_1E5DD76B21C = 0;
  qword_1E5DD76B228 = 0;
  qword_1E5DD76B230 = 0;
  byte_1E5DD76B218 = 0;
  return sub_1E5DD09C278(sub_1E5DD18E0E0);
}

