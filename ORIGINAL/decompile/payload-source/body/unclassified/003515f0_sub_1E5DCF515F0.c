// RVA 0x3515f0  size 137 B  kind function
// class -
// symbol sub_1E5DCF515F0  category unclassified
// body is Hex-Rays output, unmodified: 003515f0.c
// RVA 0x3515F0  EA 0x1E5DCF515F0  size 137
// name sub_1E5DCF515F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF515F0(__int64 a1)
{
  _QWORD *v2; // rdi

  if ( !a1 )
    return 4294967294LL;
  v2 = *(_QWORD **)(a1 + 48);
  if ( !v2 || *v2 != a1 )
    return 4294967294LL;
  if ( v2[394] )
    (*(void (__fastcall **)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 72));
  if ( v2[395] )
    (*(void (__fastcall **)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 72));
  if ( v2[396] )
    (*(void (__fastcall **)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 72));
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 64))(*(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0;
  return 0;
}

