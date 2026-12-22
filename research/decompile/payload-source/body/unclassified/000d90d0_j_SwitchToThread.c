// RVA 0xd90d0  size 5 B  kind function
// class -
// symbol j_SwitchToThread  category unclassified
// body is Hex-Rays output, unmodified: 000d90d0.c
// RVA 0xD90D0  EA 0x1E5DCCD90D0  size 5
// name j_SwitchToThread
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
BOOL __stdcall j_SwitchToThread()
{
  return SwitchToThread();
}

