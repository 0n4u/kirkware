// RVA 0x53b7d0  size 144 B  kind function
// class -
// symbol sub_1E5DD13B7D0  category unclassified
// body is Hex-Rays output, unmodified: 0053b7d0.c
// RVA 0x53B7D0  EA 0x1E5DD13B7D0  size 144
// name sub_1E5DD13B7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13B7D0(__int64 a1, int a2)
{
  __int64 v2; // r9
  unsigned __int16 v4; // ax
  __int64 v5; // r8
  unsigned int v6; // edx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 112);
  if ( !a2 )
    return 0;
  v4 = *(_WORD *)(v2 + 64);
  LODWORD(v5) = 0;
  if ( !v4 )
    return 0;
  while ( 2 )
  {
    v6 = HIBYTE(v4);
    switch ( v6 )
    {
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
        if ( a2 != (unsigned __int8)v4 )
          goto LABEL_5;
        result = v6;
        break;
      default:
LABEL_5:
        v5 = (unsigned int)(v5 + 1);
        v4 = *(_WORD *)(v2 + 2 * v5 + 64);
        if ( !v4 )
          return 0;
        continue;
    }
    return result;
  }
}

