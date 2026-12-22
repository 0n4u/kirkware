// RVA 0x3ca250  size 22 B  kind function
// class -
// symbol sub_1E5DCFCA250  category unclassified
// body is Hex-Rays output, unmodified: 003ca250.c
// RVA 0x3CA250  EA 0x1E5DCFCA250  size 22
// name sub_1E5DCFCA250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCA250(__int64 a1)
{
  __int64 (*v1)(void); // r8

  v1 = *(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 96LL);
  if ( v1 )
    return v1();
  else
    return 150;
}

