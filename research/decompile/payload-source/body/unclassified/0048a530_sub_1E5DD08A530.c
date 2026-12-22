// RVA 0x48a530  size 112 B  kind function
// class -
// symbol sub_1E5DD08A530  category unclassified
// body is Hex-Rays output, unmodified: 0048a530.c
// RVA 0x48A530  EA 0x1E5DD08A530  size 112
// name sub_1E5DD08A530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A530(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = (_QWORD *)a1[7];
  if ( v2 )
  {
    v5 = v2[3];
    if ( v5 )
      sub_1E5DD08A710(v5, a2, sub_1E5DD087A50);
    v6 = v2[4];
    if ( v6 )
      sub_1E5DD08A710(v6, a2, sub_1E5DD087A50);
    sub_1E5DD087A50(v2, a2);
  }
  return sub_1E5DD087A50(a1, a2);
}

