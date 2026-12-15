// RVA 0x44d800  size 99 B  kind function
// class -
// symbol sub_1E5DD04D800  category unclassified
// body is Hex-Rays output, unmodified: 0044d800.c
// RVA 0x44D800  EA 0x1E5DD04D800  size 99
// name sub_1E5DD04D800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04D800(__int64 a1, _BYTE *a2)
{
  unsigned __int8 v2; // r8
  _BYTE *v3; // r9
  _BYTE *v4; // r8
  __int64 result; // rax

  v2 = *(_BYTE *)(a1 + 17);
  if ( v2 < 8u )
  {
    v3 = &a2[*(_QWORD *)(a1 + 8)];
    switch ( v2 )
    {
      case 1u:
        v4 = &unk_1E5DD1C0240;
        break;
      case 2u:
        v4 = &unk_1E5DD1C0340;
        break;
      case 4u:
        v4 = &unk_1E5DD1C0440;
        break;
      default:
        return result;
    }
    for ( ; a2 < v3; ++a2 )
    {
      result = (unsigned __int8)*a2;
      *a2 = v4[result];
    }
  }
  return result;
}

