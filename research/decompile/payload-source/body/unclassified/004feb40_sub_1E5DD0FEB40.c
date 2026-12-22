// RVA 0x4feb40  size 55 B  kind function
// class -
// symbol sub_1E5DD0FEB40  category unclassified
// body is Hex-Rays output, unmodified: 004feb40.c
// RVA 0x4FEB40  EA 0x1E5DD0FEB40  size 55
// name sub_1E5DD0FEB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0FEB40(_QWORD *a1)
{
  void (__fastcall *v2)(_QWORD); // rdx

  if ( a1 )
  {
    if ( *a1 )
    {
      v2 = *(void (__fastcall **)(_QWORD))(*a1 + 80LL);
      if ( v2 )
        v2(a1[1]);
    }
    sub_1E5DD1016B0(a1, 16);
  }
}

