// RVA 0x3ab580  size 248 B  kind function
// class -
// symbol sub_1E5DCFAB580  category unclassified
// body is Hex-Rays output, unmodified: 003ab580.c
// RVA 0x3AB580  EA 0x1E5DCFAB580  size 248
// name sub_1E5DCFAB580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAB580(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  unsigned int v4; // r9d
  unsigned int v5; // r8d
  unsigned __int16 *v6; // rbx
  unsigned int v7; // r9d
  int v8; // r9d
  unsigned __int16 *v10; // rdi

  v2 = a2[4];
  v4 = a2[2];
  v5 = 23;
  v6 = *(unsigned __int16 **)(*(_QWORD *)a1 + 216LL);
  if ( v2 )
  {
    v7 = (int)((unsigned __int64)(954437177LL * (int)(v2 * v4 + 36)) >> 32) >> 4;
    v4 = (v7 >> 31) + v7;
  }
  v8 = (int)(v4 + 32) >> 6;
  if ( *a2 )
  {
    if ( *a2 != 1 )
      return 7;
    v10 = v6 + 48;
    if ( v8 != v6[48] )
      return 23;
  }
  else
  {
    if ( v8 != (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 12LL) + 32) >> 6 )
      return v5;
    v10 = v6 + 48;
  }
  sub_1E5DCF79AE0(*(_QWORD *)a1, 0);
  *(_DWORD *)(a1 + 36) = v6[40] << 6;
  *(_DWORD *)(a1 + 40) = (v6[40] - *v10) << 6;
  *(_DWORD *)(a1 + 48) = v6[51] << 6;
  return 0;
}

