// RVA 0x437120  size 182 B  kind function
// class -
// symbol sub_1E5DD037120  category unclassified
// body is Hex-Rays output, unmodified: 00437120.c
// RVA 0x437120  EA 0x1E5DD037120  size 182
// name sub_1E5DD037120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD037120(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rsi
  unsigned int v6; // edi

  v3 = 0;
  *(_DWORD *)(a1 + 3420) = a2;
  v6 = 0;
  if ( !a2 )
  {
    if ( !a3 )
    {
LABEL_9:
      v6 = 27;
      goto LABEL_10;
    }
    if ( *(_QWORD *)(a1 + 248) )
      sub_1E5DCFF7940(a1, 3, 2);
    v3 = sub_1E5DD0133D0(a1, (__int64)a3, *(unsigned __int8 **)(a1 + 3384), 0, *(_DWORD *)(a1 + 3416), 0);
    if ( *(_QWORD *)(a1 + 248) )
      sub_1E5DCFF7980(a1, 3);
    if ( !v3 )
    {
      sub_1E5DD0317D0(a3);
      goto LABEL_9;
    }
  }
LABEL_10:
  *(_QWORD *)(a1 + 3392) = v3;
  *(_BYTE *)(a1 + 3424) = 1;
  return v6;
}

