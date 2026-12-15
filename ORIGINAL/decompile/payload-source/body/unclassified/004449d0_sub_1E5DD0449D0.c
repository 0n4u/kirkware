// RVA 0x4449d0  size 79 B  kind function
// class -
// symbol sub_1E5DD0449D0  category unclassified
// body is Hex-Rays output, unmodified: 004449d0.c
// RVA 0x4449D0  EA 0x1E5DD0449D0  size 79
// name sub_1E5DD0449D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0449D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1 )
  {
    if ( (*(_BYTE *)(a1 + 360) & 0x40) != 0 )
    {
      return sub_1E5DD044A20(a1, "png_read_update_info/png_start_read_image: duplicate call");
    }
    else
    {
      sub_1E5DD054470(a1);
      return sub_1E5DD04D0E0(a1, a2);
    }
  }
  return result;
}

