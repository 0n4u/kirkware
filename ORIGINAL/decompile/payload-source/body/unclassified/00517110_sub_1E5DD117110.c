// RVA 0x517110  size 54 B  kind function
// class -
// symbol sub_1E5DD117110  category unclassified
// body is Hex-Rays output, unmodified: 00517110.c
// RVA 0x517110  EA 0x1E5DD117110  size 54
// name sub_1E5DD117110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD117110(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rax

  if ( !a1 )
    return 0;
  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 == 2 )
    goto LABEL_5;
  if ( v1 != 3 )
    return 4294967145LL;
  if ( *(_QWORD *)(a1 + 32) != 1 )
  {
LABEL_5:
    v2 = *(_QWORD *)(a1 + 32);
    if ( v2 )
    {
      *(_QWORD *)(a1 + 32) = v2 - 1;
      return 0;
    }
    return 4294967145LL;
  }
  return sub_1E5DD0FEA00(a1);
}

