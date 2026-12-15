// RVA 0x37bbd0  size 133 B  kind function
// class -
// symbol sub_1E5DCF7BBD0  category unclassified
// body is Hex-Rays output, unmodified: 0037bbd0.c
// RVA 0x37BBD0  EA 0x1E5DCF7BBD0  size 133
// name sub_1E5DCF7BBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7BBD0(__int64 a1)
{
  unsigned __int64 v1; // r9
  __int64 *v3; // rdx
  __int64 *v4; // r8
  __int64 v5; // rax
  __int16 v6; // cx
  bool v7; // zf

  v1 = *(_QWORD *)(a1 + 64);
  if ( !v1 )
    return 38;
  v3 = (__int64 *)(v1 + 8 * (*(int *)(a1 + 56) - 1LL));
  v4 = v3;
  if ( (unsigned __int64)v3 < v1 )
    return 38;
  do
  {
    v5 = *v4;
    if ( *(_DWORD *)(*v4 + 8) != 1970170211 )
      goto LABEL_9;
    v6 = *(_WORD *)(v5 + 12);
    if ( v6 == 3 )
    {
      v7 = *(_WORD *)(v5 + 14) == 10;
    }
    else
    {
      if ( v6 )
        goto LABEL_9;
      v7 = *(_WORD *)(v5 + 14) == 4;
    }
    if ( v7 )
      goto LABEL_14;
LABEL_9:
    --v4;
  }
  while ( (unsigned __int64)v4 >= v1 );
  if ( (unsigned __int64)v3 < v1 )
    return 38;
  while ( 1 )
  {
    v5 = *v3;
    if ( *(_DWORD *)(*v3 + 8) == 1970170211 )
      break;
    if ( (unsigned __int64)--v3 < v1 )
      return 38;
  }
LABEL_14:
  *(_QWORD *)(a1 + 136) = v5;
  return 0;
}

