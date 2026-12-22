// RVA 0x4B2520  EA 0x1E5DD0B2520  size 25
// name ix::Socket::vfunc5
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ix::Socket::vfunc5(__int64 a1, char *a2, int a3)
{
  return recv(*(int *)(a1 + 8), a2, a3, 0);
}

