// RVA 0x4e8c28  size 125 B  kind function
// class -
// symbol sub_1E5DD0E8C28  category unclassified
// body is Hex-Rays output, unmodified: 004e8c28.c
// RVA 0x4E8C28  EA 0x1E5DD0E8C28  size 125
// name sub_1E5DD0E8C28
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E8C28(UINT a1)
{
  UINT OEMCP; // eax
  _QWORD v4[3]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+38h] [rbp-10h]

  sub_1E5DD0C6E88(v4, nullptr);
  dword_1E5DD3E62D8 = 0;
  switch ( a1 )
  {
    case 0xFFFFFFFE:
      dword_1E5DD3E62D8 = 1;
      OEMCP = GetOEMCP();
LABEL_5:
      a1 = OEMCP;
      break;
    case 0xFFFFFFFD:
      dword_1E5DD3E62D8 = 1;
      OEMCP = GetACP();
      goto LABEL_5;
    case 0xFFFFFFFC:
      dword_1E5DD3E62D8 = 1;
      a1 = *(_DWORD *)(v4[1] + 12LL);
      break;
  }
  if ( v5 )
    *(_DWORD *)(v4[0] + 936LL) &= ~2u;
  return a1;
}

