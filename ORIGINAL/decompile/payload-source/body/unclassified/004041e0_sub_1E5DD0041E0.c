// RVA 0x4041e0  size 111 B  kind function
// class -
// symbol sub_1E5DD0041E0  category unclassified
// body is Hex-Rays output, unmodified: 004041e0.c
// RVA 0x4041E0  EA 0x1E5DD0041E0  size 111
// name sub_1E5DD0041E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0041E0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  sub_1E5DCFE91E0(a2, a1, (__int64)"close");
  result = sub_1E5DD005270(a1, a2);
  *(_BYTE *)(a1 + 36) = 0;
  *(_DWORD *)(v2 + 24) = 0;
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2);
    return sub_1E5DD0021F0((__int64 **)(a1 + 8), a2);
  }
  return result;
}

