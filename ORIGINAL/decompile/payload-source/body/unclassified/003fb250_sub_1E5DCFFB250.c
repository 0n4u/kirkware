// RVA 0x3fb250  size 358 B  kind function
// class -
// symbol sub_1E5DCFFB250  category unclassified
// body is Hex-Rays output, unmodified: 003fb250.c
// RVA 0x3FB250  EA 0x1E5DCFFB250  size 358
// name sub_1E5DCFFB250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFB250(__int64 a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // edx
  int v12; // edx

  if ( !a1 || *(_DWORD *)a1 != 764702 )
    return 1;
  if ( *(_BYTE *)(a1 + 619) )
    return 8;
  if ( a2 > 10011 )
  {
    if ( a2 > 20004 )
    {
      v12 = a2 - 20014;
      if ( v12 )
      {
        v6 = v12 - 9995;
        if ( v6 )
          goto LABEL_34;
      }
      else
      {
        *(_QWORD *)(a1 + 168) = a3;
      }
    }
    else
    {
      if ( a2 == 20004 )
      {
        *(_QWORD *)(a1 + 560) = a3;
        return 0;
      }
      v10 = a2 - 10012;
      if ( v10 )
      {
        v11 = v10 - 3;
        if ( !v11 )
        {
          *(_QWORD *)(a1 + 176) = a3;
          return 0;
        }
        if ( v11 == 9986 )
        {
          *(_QWORD *)(a1 + 152) = a3;
          return 0;
        }
        return 6;
      }
    }
    return 0;
  }
  if ( a2 == 10011 )
    return 0;
  if ( a2 <= 13 )
  {
    if ( a2 == 13 )
    {
      *(_DWORD *)(a1 + 556) = a3;
      return 0;
    }
    v4 = a2 - 3;
    if ( !v4 )
    {
      *(_BYTE *)(a1 + 617) = (a3 & 2) != 0;
      return 0;
    }
    v5 = v4 - 3;
    if ( !v5 )
    {
      *(_DWORD *)(a1 + 612) = a3;
      return 0;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *(_DWORD *)(a1 + 552) = a3;
      return 0;
    }
LABEL_34:
    if ( v6 != 1 )
      return 6;
    return 0;
  }
  v7 = a2 - 16;
  if ( v7 )
  {
    v8 = v7 - 9986;
    if ( !v8 )
    {
      *(_QWORD *)(a1 + 160) = a3;
      return 0;
    }
    if ( v8 == 3 )
    {
      *(_QWORD *)(a1 + 568) = a3;
      return 0;
    }
    return 6;
  }
  v9 = a3;
  if ( (int)a3 < 1 )
    v9 = 100;
  *(_DWORD *)(a1 + 608) = v9;
  return 0;
}

