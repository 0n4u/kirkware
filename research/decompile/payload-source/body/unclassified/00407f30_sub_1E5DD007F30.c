// RVA 0x407f30  size 283 B  kind function
// class -
// symbol sub_1E5DD007F30  category unclassified
// body is Hex-Rays output, unmodified: 00407f30.c
// RVA 0x407F30  EA 0x1E5DD007F30  size 283
// name sub_1E5DD007F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD007F30(char *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r9

  if ( (__int64)a2 > 0 )
  {
    if ( (__int64)(a2 / 0xE10) > 99 )
    {
      v3 = a2 / 0x15180;
      if ( (__int64)(a2 / 0x15180) > 999 )
        return sub_1E5DCFE9AA0(a1, 9, "%7lldd", v3);
      else
        return sub_1E5DCFE9AA0(a1, 9, "%3lldd %02lldh", v3, (__int64)(a2 % 0x15180) / 3600);
    }
    else
    {
      return sub_1E5DCFE9AA0(
               a1,
               9,
               "%2lld:%02lld:%02lld",
               a2 / 0xE10,
               (__int64)(a2 % 0xE10) / 60,
               a2 - 60 * ((__int64)(a2 % 0xE10) / 60 + 60 * (a2 / 0xE10)));
    }
  }
  else
  {
    strcpy(a1, "--:--:--");
    return 0;
  }
}

