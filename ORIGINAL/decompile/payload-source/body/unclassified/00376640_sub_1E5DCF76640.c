// RVA 0x376640  size 47 B  kind function
// class -
// symbol sub_1E5DCF76640  category unclassified
// body is Hex-Rays output, unmodified: 00376640.c
// RVA 0x376640  EA 0x1E5DCF76640  size 47
// name sub_1E5DCF76640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __spoils<> sub_1E5DCF76640(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  if ( a1 && a2 )
  {
    v2 = a1[1];
    a2[1] = 0;
    *a2 = v2;
    if ( v2 )
      *(_QWORD *)(v2 + 8) = a2;
    else
      *a1 = a2;
    a1[1] = a2;
  }
}

