// RVA 0x373b80  size 107 B  kind function
// class -
// symbol sub_1E5DCF73B80  category unclassified
// body is Hex-Rays output, unmodified: 00373b80.c
// RVA 0x373B80  EA 0x1E5DCF73B80  size 107
// name sub_1E5DCF73B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF73B80(__int64 a1)
{
  char v1; // al
  int v3; // ecx
  int v4; // ecx
  __int64 v6; // [rsp+8h] [rbp+8h]

  v1 = *(_BYTE *)(a1 + 10);
  v3 = *(unsigned __int8 *)(a1 + 8);
  v6 = 0;
  HIWORD(v6) = (unsigned __int8)((4 * (v1 & 1)) | ((v1 & 2) != 0));
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      BYTE4(v6) = 1;
      goto LABEL_5;
    }
    if ( v4 == 1 )
    {
      BYTE4(v6) = 2;
LABEL_5:
      BYTE6(v6) = ((4 * (v1 & 1)) & 0xFB | ((v1 & 2) != 0))
                ^ (((4 * (v1 & 1)) | ((v1 & 2) != 0)) & 4 | (*(_DWORD *)(a1 + 4) != 0 ? 4 : 0));
      return v6;
    }
  }
  BYTE4(v6) = 0;
  return v6;
}

