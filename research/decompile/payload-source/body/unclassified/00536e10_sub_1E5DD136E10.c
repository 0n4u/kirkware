// RVA 0x536e10  size 248 B  kind function
// class -
// symbol sub_1E5DD136E10  category unclassified
// body is Hex-Rays output, unmodified: 00536e10.c
// RVA 0x536E10  EA 0x1E5DD136E10  size 248
// name sub_1E5DD136E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD136E10(__int64 a1, __int64 a2, int a3, int a4, _DWORD *a5)
{
  unsigned int v5; // edi
  __int64 v9; // rdx
  void *v10; // rdx

  v5 = 0;
  v9 = 0;
  if ( a4 != 771 || a3 )
  {
LABEL_6:
    v9 = 128;
  }
  else
  {
    switch ( *(_BYTE *)(a2 + 18) )
    {
      case 1:
      case 7:
        v9 = 32;
        break;
      case 2:
      case 3:
      case 4:
        goto LABEL_6;
      case 9:
      case 0xA:
        v9 = 8;
        break;
      default:
        break;
    }
  }
  if ( (unsigned int)sub_1E5DD15F4F0(a1, v9) )
  {
    *a5 |= 0x800u;
    v5 = -1;
  }
  v10 = &unk_1E5DD2119D0;
  if ( a3 )
    v10 = &unk_1E5DD211A18;
  if ( !(unsigned int)sub_1E5DD15F450(a1, v10, 8) )
    return v5;
  *a5 |= 0x1000u;
  return 0xFFFFFFFFLL;
}

