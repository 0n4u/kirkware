// RVA 0x3510b0  size 128 B  kind function
// class -
// symbol sub_1E5DCF510B0  category unclassified
// body is Hex-Rays output, unmodified: 003510b0.c
// RVA 0x3510B0  EA 0x1E5DCF510B0  size 128
// name sub_1E5DCF510B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF510B0(__int64 a1)
{
  _QWORD *v2; // rdi

  if ( !a1 )
    return 4294967294LL;
  v2 = *(_QWORD **)(a1 + 48);
  if ( !v2 || *v2 != a1 )
    return 4294967294LL;
  if ( v2[3] )
    (*(void (__fastcall **)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 72));
  if ( v2[4] )
    (*(void (__fastcall **)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 72));
  if ( v2[5] )
    (*(void (__fastcall **)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 72));
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 64))(*(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0;
  return 0;
}

