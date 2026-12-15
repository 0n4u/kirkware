// RVA 0x44db40  size 76 B  kind function
// class -
// symbol sub_1E5DD04DB40  category unclassified
// body is Hex-Rays output, unmodified: 0044db40.c
// RVA 0x44DB40  EA 0x1E5DD04DB40  size 76
// name sub_1E5DD04DB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04DB40(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a1 )
  {
    if ( sub_1E5DD0CCB6C(a2, 1, a3, *(_QWORD *)(a1 + 320)) != a3 )
      sub_1E5DD044CD0(a1, "Read Error");
  }
}

