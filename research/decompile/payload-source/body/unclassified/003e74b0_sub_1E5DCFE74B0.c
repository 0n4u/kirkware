// RVA 0x3e74b0  size 98 B  kind function
// class -
// symbol sub_1E5DCFE74B0  category unclassified
// body is Hex-Rays output, unmodified: 003e74b0.c
// RVA 0x3E74B0  EA 0x1E5DCFE74B0  size 98
// name sub_1E5DCFE74B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFE74B0(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = *(_QWORD **)(a1 + 352);
  if ( !v1 )
    return 0;
  while ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD *))(*v1 + 32LL))(a1, v1) )
  {
    v1 = (_QWORD *)v1[1];
    if ( !v1 )
      return 0;
  }
  sub_1E5DCFE93B0(a1, "client reader needs rewind before next request");
  return 1;
}

