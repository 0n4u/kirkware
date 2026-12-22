// RVA 0x26ba60  size 109 B  kind function
// class -
// symbol sub_1E5DCE6BA60  category unclassified
// body is Hex-Rays output, unmodified: 0026ba60.c
// RVA 0x26BA60  EA 0x1E5DCE6BA60  size 109
// name sub_1E5DCE6BA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6BA60(_QWORD *a1, char a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = a1[27];
  if ( !a2 )
  {
    v4 = a1[24];
    if ( a1[23] != v4 )
    {
      sub_1E5DCE6F8F0(a1[2], v4 - 96);
      v5 = a1[24];
      a1[5] = *(_QWORD *)(v5 - 8);
      sub_1E5DCE65D20(v5 - 96);
      a1[24] -= 112LL;
    }
  }
  a1[27] = v2 + 8;
  return 1;
}

