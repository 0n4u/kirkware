// RVA 0x34ca60  size 251 B  kind function
// class -
// symbol sub_1E5DCF4CA60  category unclassified
// body is Hex-Rays output, unmodified: 0034ca60.c
// RVA 0x34CA60  EA 0x1E5DCF4CA60  size 251
// name sub_1E5DCF4CA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4CA60(_QWORD *a1)
{
  void (__fastcall *v2)(_QWORD); // r8
  __int64 v3; // rcx
  int v4; // edi
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  __int64 result; // rax

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[6] )
    return 4294967294LL;
  v2 = (void (__fastcall *)(_QWORD))a1[7];
  if ( !v2 )
    return 4294967294LL;
  v3 = a1[5];
  if ( !v3 || *(_QWORD **)v3 != a1 )
    return 4294967294LL;
  v4 = *(_DWORD *)(v3 + 8);
  if ( v4 != 42 )
  {
    v5 = (unsigned int)(v4 - 57);
    if ( (unsigned int)v5 > 0x38 || (v6 = 0x100400400011001LL, !_bittest64(&v6, v5)) )
    {
      if ( v4 != 666 )
        return 4294967294LL;
    }
  }
  if ( *(_QWORD *)(v3 + 16) )
    v2(a1[8]);
  if ( *(_QWORD *)(a1[5] + 104LL) )
    ((void (__fastcall *)(_QWORD))a1[7])(a1[8]);
  if ( *(_QWORD *)(a1[5] + 96LL) )
    ((void (__fastcall *)(_QWORD))a1[7])(a1[8]);
  if ( *(_QWORD *)(a1[5] + 80LL) )
    ((void (__fastcall *)(_QWORD))a1[7])(a1[8]);
  ((void (__fastcall *)(_QWORD, _QWORD))a1[7])(a1[8], a1[5]);
  result = 0;
  a1[5] = 0;
  if ( v4 == 113 )
    return 4294967293LL;
  return result;
}

