// RVA 0x4feb00  size 32 B  kind function
// class -
// symbol sub_1E5DD0FEB00  category unclassified
// body is Hex-Rays output, unmodified: 004feb00.c
// RVA 0x4FEB00  EA 0x1E5DD0FEB00  size 32
// name sub_1E5DD0FEB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FEB00(__int64 a1)
{
  __int64 (*v2)(void); // r10

  if ( !*(_QWORD *)a1 )
    return 4294951296LL;
  v2 = *(__int64 (**)(void))(*(_QWORD *)a1 + 48LL);
  if ( v2 )
    return v2();
  else
    return 4294951168LL;
}

