// RVA 0x3ac6e0  size 226 B  kind function
// class -
// symbol sub_1E5DCFAC6E0  category unclassified
// body is Hex-Rays output, unmodified: 003ac6e0.c
// RVA 0x3AC6E0  EA 0x1E5DCFAC6E0  size 226
// name sub_1E5DCFAC6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAC6E0(_DWORD *a1, _DWORD *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  int v8; // r8d

  v2 = *(_QWORD *)a1;
  v3 = a2[4];
  v5 = a2[2];
  v6 = 23;
  if ( v3 )
  {
    v7 = (int)((unsigned __int64)(954437177LL * (int)(v3 * v5 + 36)) >> 32) >> 4;
    v5 = (v7 >> 31) + v7;
  }
  v8 = (int)(v5 + 32) >> 6;
  if ( *a2 )
  {
    if ( *a2 != 1 )
      return 7;
    if ( v8 != *(_DWORD *)(v2 + 336) + *(_DWORD *)(v2 + 340) )
      return 23;
  }
  else if ( v8 != (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 12LL) + 32) >> 6 )
  {
    return v6;
  }
  sub_1E5DCF79AE0(v2, 0);
  a1[9] = *(_DWORD *)(v2 + 336) << 6;
  a1[10] = -64 * *(_DWORD *)(v2 + 340);
  a1[12] = *(__int16 *)(v2 + 368) << 6;
  return 0;
}

