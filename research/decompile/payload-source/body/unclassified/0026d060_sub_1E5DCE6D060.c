// RVA 0x26d060  size 114 B  kind function
// class -
// symbol sub_1E5DCE6D060  category unclassified
// body is Hex-Rays output, unmodified: 0026d060.c
// RVA 0x26D060  EA 0x1E5DCE6D060  size 114
// name sub_1E5DCE6D060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D060(__int64 a1)
{
  _BYTE *v1; // rax
  int v3; // ecx
  char v5; // cl

  v1 = *(_BYTE **)(a1 + 40);
  if ( v1 == *(_BYTE **)(a1 + 64) )
  {
    v3 = *(_DWORD *)(a1 + 96);
    if ( (v3 & 0x100) == 0 )
    {
      if ( (v3 & 1) == 0 )
      {
LABEL_4:
        *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
        return 1;
      }
      return 0;
    }
  }
  else if ( (*(_DWORD *)(a1 + 96) & 0x100000) != 0 )
  {
    return 0;
  }
  v5 = *(v1 - 1);
  if ( v1 == *(_BYTE **)(a1 + 32) )
  {
    if ( ((v5 - 10) & 0xFC) == 0 && v5 != 11 )
      goto LABEL_4;
    return 0;
  }
  switch ( v5 )
  {
    case 10:
      goto LABEL_4;
    case 13:
      if ( *v1 != 10 )
      {
        *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
        return 1;
      }
      return 0;
    case 12:
      goto LABEL_4;
  }
  return 0;
}

