// RVA 0x34b870  size 114 B  kind function
// class -
// symbol sub_1E5DCF4B870  category unclassified
// body is Hex-Rays output, unmodified: 0034b870.c
// RVA 0x34B870  EA 0x1E5DCF4B870  size 114
// name sub_1E5DCF4B870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4B870(_QWORD *a1)
{
  void (__fastcall *v2)(_QWORD); // r8
  __int64 v3; // rcx

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[6] )
    return 4294967294LL;
  v2 = (void (__fastcall *)(_QWORD))a1[7];
  if ( !v2 )
    return 4294967294LL;
  v3 = a1[5];
  if ( !v3 || *(_QWORD **)v3 != a1 || (unsigned int)(*(_DWORD *)(v3 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  if ( *(_QWORD *)(v3 + 64) )
    v2(a1[8]);
  ((void (__fastcall *)(_QWORD, _QWORD))a1[7])(a1[8], a1[5]);
  a1[5] = 0;
  return 0;
}

