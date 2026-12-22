// RVA 0x40be60  size 90 B  kind function
// class -
// symbol sub_1E5DD00BE60  category unclassified
// body is Hex-Rays output, unmodified: 0040be60.c
// RVA 0x40BE60  EA 0x1E5DD00BE60  size 90
// name sub_1E5DD00BE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00BE60(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  sub_1E5DCFE91E0(a2, a1, (__int64)"close");
  result = sub_1E5DD00C4D0(a1, a2);
  v5 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(a1 + 36) = 0;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
    return sub_1E5DD0021F0((__int64 **)(a1 + 8), a2);
  }
  return result;
}

