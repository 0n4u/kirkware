// RVA 0x11190  EA 0x1E5DCC11190  size 52
// name sub_1E5DCC11190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC11190(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a2 != a4 )
    return 0;
  if ( a2 )
    return (unsigned int)sub_1E5DD16BBF0(a1, a3, a2, a4) == 0;
  return 1;
}

