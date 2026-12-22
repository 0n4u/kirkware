// RVA 0x48b830  size 37 B  kind function
// class -
// symbol sub_1E5DD08B830  category unclassified
// body is Hex-Rays output, unmodified: 0048b830.c
// RVA 0x48B830  EA 0x1E5DD08B830  size 37
// name sub_1E5DD08B830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD08B830(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx

  v2 = a2 - 1;
  if ( v2 )
  {
    v3 = v2 - 3;
    if ( v3 )
    {
      if ( v3 == 6 )
      {
        *(_OWORD *)(a1 + 64) = xmmword_1E5DD1CBD00;
        *(_QWORD *)(a1 + 96) = 0;
        *(_OWORD *)(a1 + 80) = xmmword_1E5DD1CBD10;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 64) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 64) = 0;
  }
}

