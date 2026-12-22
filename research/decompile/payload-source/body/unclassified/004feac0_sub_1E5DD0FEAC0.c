// RVA 0x4feac0  size 50 B  kind function
// class -
// symbol sub_1E5DD0FEAC0  category unclassified
// body is Hex-Rays output, unmodified: 004feac0.c
// RVA 0x4FEAC0  EA 0x1E5DD0FEAC0  size 50
// name sub_1E5DD0FEAC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FEAC0(__int64 a1)
{
  void (*v2)(void); // rax

  if ( !*(_QWORD *)a1 )
    return 4294951296LL;
  v2 = *(void (**)(void))(*(_QWORD *)a1 + 88LL);
  if ( !v2 )
    return 4294951168LL;
  v2();
  return 0;
}

