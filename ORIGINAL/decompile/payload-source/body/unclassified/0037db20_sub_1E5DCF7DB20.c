// RVA 0x37db20  size 87 B  kind function
// class -
// symbol sub_1E5DCF7DB20  category unclassified
// body is Hex-Rays output, unmodified: 0037db20.c
// RVA 0x37DB20  EA 0x1E5DCF7DB20  size 87
// name sub_1E5DCF7DB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7DB20(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  v3 = a1;
  if ( !a1 )
    return 0;
  if ( !a2 )
    return 0;
  v4 = *a1;
  if ( !v4 )
    return 0;
  while ( (unsigned int)sub_1E5DD16BEE0(v4, a2) )
  {
    v4 = v3[2];
    v3 += 2;
    if ( !v4 )
      return 0;
  }
  return v3[1];
}

