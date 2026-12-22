// RVA 0x4d1d2c  size 133 B  kind function
// class -
// symbol sub_1E5DD0D1D2C  category crt-stl
// body is Hex-Rays output, unmodified: 004d1d2c.c
// RVA 0x4D1D2C  EA 0x1E5DD0D1D2C  size 133
// name sub_1E5DD0D1D2C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1D2C(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 *v4; // r8
  unsigned __int8 *v5; // rcx
  int v6; // edx

  if ( *(__int16 *)(sub_1E5DD0DC1BC(a1) + 2LL * a2) < 0 )
  {
    v4 = *(unsigned __int8 **)(a1 + 24);
    v5 = *(unsigned __int8 **)(a1 + 16);
    if ( v4 == v5 )
    {
      v6 = -1;
    }
    else
    {
      v6 = *v4++;
      *(_QWORD *)(a1 + 24) = v4;
    }
    if ( v6 != *(unsigned __int8 *)(a1 + 57) )
    {
      if ( v4 != *(unsigned __int8 **)(a1 + 8) )
      {
        if ( v4 == v5 && v6 == -1 )
          goto LABEL_12;
        *(_QWORD *)(a1 + 24) = --v4;
      }
      if ( v4 == *(unsigned __int8 **)(a1 + 8) )
        return 0;
      if ( v4 != v5 )
      {
LABEL_13:
        *(_QWORD *)(a1 + 24) = v4 - 1;
        return 0;
      }
LABEL_12:
      if ( a2 != 0xFF )
        goto LABEL_13;
      return 0;
    }
  }
  return 1;
}

