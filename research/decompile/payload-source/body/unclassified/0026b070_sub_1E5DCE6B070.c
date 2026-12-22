// RVA 0x26b070  size 109 B  kind function
// class -
// symbol sub_1E5DCE6B070  category unclassified
// body is Hex-Rays output, unmodified: 0026b070.c
// RVA 0x26B070  EA 0x1E5DCE6B070  size 109
// name sub_1E5DCE6B070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6B070(__int64 a1)
{
  __int64 v1; // rdx
  void *v2; // rbx
  volatile signed __int64 *v3; // rcx
  unsigned __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 216);
  ++*(_DWORD *)(a1 + 224);
  v2 = *(void **)(a1 + 208);
  *(_QWORD *)(a1 + 208) = *(_QWORD *)(v1 + 8);
  *(_QWORD *)(a1 + 216) = *(_QWORD *)(v1 + 16);
  v3 = (volatile signed __int64 *)sub_1E5DCE452B0();
  v4 = 0;
  while ( *v3 || _InterlockedCompareExchange64(v3, (signed __int64)v2, 0) )
  {
    ++v4;
    ++v3;
    if ( v4 >= 0x10 )
    {
      sub_1E5DCD2E250(v2);
      return 1;
    }
  }
  return 1;
}

