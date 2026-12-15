// RVA 0x432d40  size 100 B  kind function
// class -
// symbol sub_1E5DD032D40  category unclassified
// body is Hex-Rays output, unmodified: 00432d40.c
// RVA 0x432D40  EA 0x1E5DD032D40  size 100
// name sub_1E5DD032D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD032D40(__int64 a1, __int64 a2)
{
  __int64 v3; // r8

  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 1304);
    if ( v3 )
    {
      if ( *(_BYTE *)(a1 + 2614) == 2 )
      {
        if ( a2 >= v3 )
        {
          sub_1E5DCFE9190(a1, "The requested document is not old enough");
LABEL_8:
          *(_BYTE *)(a1 + 5212) = 1;
          return 0;
        }
      }
      else if ( a2 <= v3 )
      {
        sub_1E5DCFE9190(a1, "The requested document is not new enough");
        goto LABEL_8;
      }
    }
  }
  return 1;
}

