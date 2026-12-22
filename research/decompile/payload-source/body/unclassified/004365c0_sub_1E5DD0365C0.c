// RVA 0x4365c0  size 92 B  kind function
// class -
// symbol sub_1E5DD0365C0  category unclassified
// body is Hex-Rays output, unmodified: 004365c0.c
// RVA 0x4365C0  EA 0x1E5DD0365C0  size 92
// name sub_1E5DD0365C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0365C0(__int64 a1, _QWORD *a2)
{
  void (__fastcall *v3)(_QWORD *, _QWORD, _QWORD); // r9

  if ( a2[4] )
  {
    v3 = (void (__fastcall *)(_QWORD *, _QWORD, _QWORD))a2[5];
    if ( v3 )
      v3(a2 + 7, a2[6], a2[4]);
    else
      (*(void (__fastcall **)(_QWORD))(a1 + 24))(a2[4]);
    a2[4] = 0;
  }
  a2[6] = 0;
  return off_1E5DD2F6DA0(a2);
}

