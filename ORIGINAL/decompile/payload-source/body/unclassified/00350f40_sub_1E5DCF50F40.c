// RVA 0x350f40  size 362 B  kind function
// class -
// symbol sub_1E5DCF50F40  category unclassified
// body is Hex-Rays output, unmodified: 00350f40.c
// RVA 0x350F40  EA 0x1E5DCF50F40  size 362
// name sub_1E5DCF50F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF50F40(__int64 a1, int a2)
{
  __int64 *v2; // rbx
  __int64 v3; // r9
  char v4; // al
  unsigned int v5; // edx

  if ( !a1 )
    return 4294967294LL;
  v2 = *(__int64 **)(a1 + 48);
  if ( !v2 )
    return 4294967294LL;
  v3 = *v2;
  if ( *v2 != a1 )
    return 4294967294LL;
  while ( 1 )
  {
    if ( *((_DWORD *)v2 + 2) == 1 )
      return 0xFFFFFFFFLL;
    if ( *((_DWORD *)v2 + 2) != 2 )
      break;
    switch ( a2 )
    {
      case 0:
        v4 = sub_1E5DCF51B50(a1);
        v5 = -2;
        if ( v4 )
          return 1;
        return v5;
      case 1:
        *((_DWORD *)v2 + 4) = *(_DWORD *)(a1 + 8);
        *((_DWORD *)v2 + 2) = 3;
        break;
      case 2:
        *((_DWORD *)v2 + 4) = *(_DWORD *)(a1 + 8);
        *((_DWORD *)v2 + 2) = 4;
        break;
      default:
        return 4294967294LL;
    }
  }
  if ( *((_DWORD *)v2 + 2) != 3 )
  {
    if ( *((_DWORD *)v2 + 2) != 4 )
      return 0;
    if ( a2 == 2 && *((_DWORD *)v2 + 4) == *(_DWORD *)(v3 + 8) && (unsigned __int8)sub_1E5DCF51B50(a1) )
    {
      if ( *((_DWORD *)v2 + 4)
        || *((_DWORD *)v2 + 23) < 0x100u && *((int *)v2 + 24) > 0
        || *((_DWORD *)v2 + 30) < *((_DWORD *)v2 + 29) )
      {
        return 3;
      }
      *((_DWORD *)v2 + 2) = 1;
      return 4;
    }
    return 0xFFFFFFFFLL;
  }
  if ( a2 != 1 || *((_DWORD *)v2 + 4) != *(_DWORD *)(v3 + 8) )
    return 0xFFFFFFFFLL;
  sub_1E5DCF51B50(a1);
  if ( *((_DWORD *)v2 + 4)
    || *((_DWORD *)v2 + 23) < 0x100u && *((int *)v2 + 24) > 0
    || *((_DWORD *)v2 + 30) < *((_DWORD *)v2 + 29) )
  {
    return 2;
  }
  *((_DWORD *)v2 + 2) = 2;
  return 1;
}

