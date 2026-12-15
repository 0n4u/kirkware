// RVA 0x513F70  EA 0x1E5DD113F70  size 20
// name sub_1E5DD113F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD113F70(
        _WORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  if ( *((_DWORD *)a1 + 1) < 0x100u )
    return sub_1E5DD0FA730(a1, a2, a3, a4, a5, a6);
  else
    return 4294967161LL;
}

