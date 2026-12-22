// RVA 0x39e590  size 132 B  kind function
// class -
// symbol sub_1E5DCF9E590  category unclassified
// body is Hex-Rays output, unmodified: 0039e590.c
// RVA 0x39E590  EA 0x1E5DCF9E590  size 132
// name sub_1E5DCF9E590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF9E590(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 v4; // rax

  if ( a1 )
  {
    v1 = a1[90];
    v3 = a1[19];
    if ( v1 )
      (*(void (**)(void))(v1 + 24))();
    if ( a1[125] )
    {
      sub_1E5DCFA04E0();
      sub_1E5DCF7CD10(v3, a1[125]);
      a1[125] = 0;
    }
    v4 = a1[92];
    if ( v4 )
      (*(void (__fastcall **)(_QWORD *))(v4 + 144))(a1);
    a1[130] = 0;
  }
}

