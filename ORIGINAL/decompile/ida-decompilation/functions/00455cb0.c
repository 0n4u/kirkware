// RVA 0x455CB0  EA 0x1E5DD055CB0  size 65
// name sub_1E5DD055CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD055CB0()
{
  if ( dword_1E5DD3E4134 )
  {
    dword_1E5DD3E4134 = 0;
    LeaveCriticalSection(&stru_1E5DD3E4138);
    return 0;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 1;
    return 0xFFFFFFFFLL;
  }
}

