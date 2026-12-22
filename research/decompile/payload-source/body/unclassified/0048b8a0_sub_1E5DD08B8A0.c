// RVA 0x48b8a0  size 95 B  kind function
// class -
// symbol sub_1E5DD08B8A0  category unclassified
// body is Hex-Rays output, unmodified: 0048b8a0.c
// RVA 0x48B8A0  EA 0x1E5DD08B8A0  size 95
// name sub_1E5DD08B8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD08B8A0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  int v5; // edx

  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 3;
    if ( v5 )
    {
      if ( v5 == 6 )
        sub_1E5DD091BD0(a3, a4, a1);
    }
    else
    {
      *(_QWORD *)(a1 + 64) = sub_1E5DD091960(a3, a4, *(_QWORD *)(a1 + 64));
    }
  }
  else
  {
    *(_DWORD *)(a1 + 64) = sub_1E5DD091280(a3, a4, *(unsigned int *)(a1 + 64));
  }
}

