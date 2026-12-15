// RVA 0x43eab0  size 47 B  kind function
// class -
// symbol sub_1E5DD03EAB0  category unclassified
// body is Hex-Rays output, unmodified: 0043eab0.c
// RVA 0x43EAB0  EA 0x1E5DD03EAB0  size 47
// name sub_1E5DD03EAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03EAB0(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) && *(_QWORD *)a1 )
    (*(void (**)(void))a1)();
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  return 0;
}

