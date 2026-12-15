// RVA 0x53b150  size 52 B  kind function
// class -
// symbol sub_1E5DD13B150  category unclassified
// body is Hex-Rays output, unmodified: 0053b150.c
// RVA 0x53B150  EA 0x1E5DD13B150  size 52
// name sub_1E5DD13B150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13B150(__int64 a1, int a2)
{
  int v2; // edx

  v2 = a2 - 4;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 112) + 32LL) = sub_1E5DD13CB80;
      return 0;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 112) + 32LL) = sub_1E5DD13CB60;
    return 0;
  }
}

