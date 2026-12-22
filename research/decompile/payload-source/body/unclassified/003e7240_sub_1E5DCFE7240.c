// RVA 0x3e7240  size 100 B  kind function
// class -
// symbol sub_1E5DCFE7240  category unclassified
// body is Hex-Rays output, unmodified: 003e7240.c
// RVA 0x3E7240  EA 0x1E5DCFE7240  size 100
// name sub_1E5DCFE7240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7240(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx

  v2 = (__int64 *)(a1 + 352);
  if ( *(_QWORD *)(a1 + 352) || (result = sub_1E5DCFE76C0(a1, *(_QWORD *)(a1 + 4448)), !(_DWORD)result) )
  {
    v5 = *v2;
    if ( *v2 )
    {
      v6 = *v2;
      do
      {
        v5 = v6;
        if ( *(_DWORD *)(v6 + 24) >= *(_DWORD *)(a2 + 24) )
          break;
        v5 = *(_QWORD *)(v6 + 8);
        v2 = (__int64 *)(v6 + 8);
        v6 = v5;
      }
      while ( v5 );
    }
    *(_QWORD *)(a2 + 8) = v5;
    *v2 = a2;
    return 0;
  }
  return result;
}

