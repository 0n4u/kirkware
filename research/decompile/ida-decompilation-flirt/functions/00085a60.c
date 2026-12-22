// RVA 0x85A60  EA 0x1E5DCC85A60  size 71
// name sub_1E5DCC85A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC85A60(FILE **a1)
{
  if ( !a1[16] || (*(unsigned int (__fastcall **)(FILE **, __int64))&(*a1)->_flag)(a1, 0xFFFFFFFFLL) == -1 )
    return 0;
  else
    return (unsigned int)(fflush(a1[16]) >= 0) - 1;
}

