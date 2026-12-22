// RVA 0xcfbe0  size 213 B  kind function
// class -
// symbol sub_1E5DCCCFBE0  category unknown
// body is Hex-Rays output, unmodified: 000cfbe0.c
// RVA 0xCFBE0  EA 0x1E5DCCCFBE0  size 213
// name sub_1E5DCCCFBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCFBE0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rcx

  v4 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  sub_1E5DCC89540(a1, 1);
  v5 = *(int *)(*(_QWORD *)a1 + 4LL);
  if ( (*(_BYTE *)(v5 + a1 + 16) & 6) != 0 )
  {
    *a2 = -1;
    a2[1] = 0;
    a2[2] = 0;
    v8 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    return a2;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, __int64, int))(**(_QWORD **)(v5 + a1 + 72) + 80LL))(
      *(_QWORD *)(v5 + a1 + 72),
      a2,
      0,
      1,
      1);
    v6 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    return a2;
  }
}

