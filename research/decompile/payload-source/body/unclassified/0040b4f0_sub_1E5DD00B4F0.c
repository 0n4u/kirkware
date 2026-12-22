// RVA 0x40b4f0  size 86 B  kind function
// class -
// symbol sub_1E5DD00B4F0  category unclassified
// body is Hex-Rays output, unmodified: 0040b4f0.c
// RVA 0x40B4F0  EA 0x1E5DD00B4F0  size 86
// name sub_1E5DD00B4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD00B4F0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  _BYTE *result; // rax
  __int64 v6; // rcx

  sub_1E5DCFE91E0(a2, a1, (__int64)"close");
  v4 = *(_QWORD *)(a1 + 16);
  *(_BYTE *)(a1 + 36) = 0;
  *(_DWORD *)v4 = 0;
  result = sub_1E5DCFE85C0((_QWORD *)(v4 + 8));
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 )
    return (_BYTE *)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2);
  return result;
}

