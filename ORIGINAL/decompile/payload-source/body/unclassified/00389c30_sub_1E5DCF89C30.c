// RVA 0x389c30  size 86 B  kind function
// class -
// symbol sub_1E5DCF89C30  category unclassified
// body is Hex-Rays output, unmodified: 00389c30.c
// RVA 0x389C30  EA 0x1E5DCF89C30  size 86
// name sub_1E5DCF89C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89C30(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 152) = a2;
  if ( (*(_BYTE *)(v3 + 8) & 1) != 0 )
  {
    sub_1E5DCF79AE0(v3, a2);
    sub_1E5DCF96850(a1);
    return 0;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v3 + 720) + 232LL))(v3, a2, a1 + 24);
    if ( (_DWORD)result )
      *(_DWORD *)(a1 + 152) = -1;
  }
  return result;
}

