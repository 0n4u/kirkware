// RVA 0x455c70  size 53 B  kind function
// class -
// symbol sub_1E5DD055C70  category unclassified
// body is Hex-Rays output, unmodified: 00455c70.c
// RVA 0x455C70  EA 0x1E5DD055C70  size 53
// name sub_1E5DD055C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD055C70()
{
  if ( (unsigned int)sub_1E5DD055C00() )
    return 0xFFFFFFFFLL;
  EnterCriticalSection(&stru_1E5DD3E4138);
  dword_1E5DD3E4134 = 1;
  return 0;
}

