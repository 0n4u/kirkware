// RVA 0x4e493c  size 233 B  kind function
// class -
// symbol sub_1E5DD0E493C  category crt-stl
// body is Hex-Rays output, unmodified: 004e493c.c
// RVA 0x4E493C  EA 0x1E5DD0E493C  size 233
// name sub_1E5DD0E493C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD0E493C(__int64 *a1)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbp
  __int64 v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett

  v2 = (__int64 *)((char *)qword_1E5DD3E5880 + 24);
  v3 = (__int64 *)((char *)qword_1E5DD3E5880 + 8 * dword_1E5DD3E5878);
  while ( 1 )
  {
    if ( v2 == v3 )
      goto LABEL_10;
    v4 = *v2;
    if ( !*v2 )
      break;
    if ( (*(_DWORD *)(v4 + 20) & 0x2000) == 0 )
    {
      sub_1E5DD0CC078(*v2);
      _m_prefetchw((const void *)(v4 + 20));
      v5 = *(_DWORD *)(v4 + 20);
      do
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 20), v5 | 0x2000, v5);
      }
      while ( v6 != v5 );
      if ( (v5 & 0x2000) == 0 )
        goto LABEL_12;
      sub_1E5DD0CC084(v4);
    }
    ++v2;
  }
  *v2 = (__int64)sub_1E5DD0E22D0(1u, 0x58u);
  sub_1E5DD0E06E0(nullptr);
  if ( !*v2 )
  {
LABEL_10:
    *a1 = 0;
    return a1;
  }
  *(_DWORD *)(*v2 + 24) = -1;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(*v2 + 48), 0xFA0u, 0);
  v4 = *v2;
  _InterlockedOr((volatile signed __int32 *)(*v2 + 20), 0x2000u);
  sub_1E5DD0CC078(v4);
LABEL_12:
  *a1 = v4;
  return a1;
}

