// RVA 0x1b7d00  size 90 B  kind function
// class -
// symbol sub_1E5DCDB7D00  category unknown
// body is Hex-Rays output, unmodified: 001b7d00.c
// RVA 0x1B7D00  EA 0x1E5DCDB7D00  size 90
// name sub_1E5DCDB7D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall *__fastcall sub_1E5DCDB7D00(int a1))()
{
  if ( (unsigned __int64)a1 >= 0x81 )
    sub_1E5DCC15010();
  if ( (unsigned __int64)(&off_1E5DD3D4AC0)[5 * a1 + 10] < 2 )
    return nullptr;
  else
    return (&off_1E5DD3D4AC0)[5 * a1 + 7][(unsigned __int64)(&off_1E5DD3D4AC0)[5 * a1 + 9]
                                        & ((unsigned __int64)(&off_1E5DD3D4AC0)[5 * a1 + 8] - 1)];
}

