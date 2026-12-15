// RVA 0x26d0e0  size 91 B  kind function
// class -
// symbol sub_1E5DCE6D0E0  category unclassified
// body is Hex-Rays output, unmodified: 0026d0e0.c
// RVA 0x26D0E0  EA 0x1E5DCE6D0E0  size 91
// name sub_1E5DCE6D0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D0E0(__int64 a1)
{
  char *v2; // rcx
  int v3; // r9d
  char v4; // r8

  v2 = *(char **)(a1 + 40);
  if ( v2 == *(char **)(a1 + 32) )
  {
    if ( (*(_BYTE *)(a1 + 96) & 2) == 0 )
    {
LABEL_9:
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
      return 1;
    }
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 96);
    if ( (v3 & 0x100000) == 0 )
    {
      v4 = *v2;
      if ( (*v2 == 10 || (unsigned __int8)(v4 - 12) <= 1u)
        && (v2 == *(char **)(a1 + 64) && (v3 & 0x100) == 0 || *(v2 - 1) != 13 || v4 != 10) )
      {
        goto LABEL_9;
      }
    }
  }
  return 0;
}

