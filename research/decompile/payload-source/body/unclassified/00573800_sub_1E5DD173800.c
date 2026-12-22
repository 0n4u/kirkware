// RVA 0x573800  size 104 B  kind function
// class -
// symbol sub_1E5DD173800  category unclassified
// body is Hex-Rays output, unmodified: 00573800.c
// RVA 0x573800  EA 0x1E5DD173800  size 104
// name sub_1E5DD173800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD173800(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx

  v3 = *(_QWORD *)(a2 + 240);
  *(_QWORD *)(a2 + 240) = *(_QWORD *)(v3 + 48);
  v4 = sub_1E5DCCD9B70(a2 + 80, 102);
  if ( !*(_QWORD *)(v3 + 192) )
    sub_1E5DD09D5FC();
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v3 + 192) + 16LL))(
    *(_QWORD *)(v3 + 192),
    v4,
    a2 + 240);
  return 0;
}

