// RVA 0x4e2e64  size 66 B  kind function
// class -
// symbol sub_1E5DD0E2E64  category unclassified
// body is Hex-Rays output, unmodified: 004e2e64.c
// RVA 0x4E2E64  EA 0x1E5DD0E2E64  size 66
// name sub_1E5DD0E2E64
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (*sub_1E5DD0E2E64())(void)
{
  __int64 (*result)(void); // rax

  result = sub_1E5DD0E24F4(0x19u, "RoUninitialize", (unsigned int *)"\v", &dword_1E5DD1F82BC);
  if ( result )
    return (__int64 (*)(void))result();
  return result;
}

