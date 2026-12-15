// RVA 0x26da40  size 94 B  kind function
// class -
// symbol sub_1E5DCE6DA40  category unclassified
// body is Hex-Rays output, unmodified: 0026da40.c
// RVA 0x26DA40  EA 0x1E5DCE6DA40  size 94
// name sub_1E5DCE6DA40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6DA40(__int64 a1)
{
  unsigned __int8 *v1; // rax
  unsigned __int8 *v2; // r9
  __int64 v3; // rdx

  if ( (*(_BYTE *)(a1 + 96) & 8) == 0 )
  {
    v1 = *(unsigned __int8 **)(a1 + 40);
    v2 = *(unsigned __int8 **)(a1 + 32);
    if ( v1 == v2 )
    {
LABEL_8:
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
      return 1;
    }
    while ( 1 )
    {
      v3 = *v1;
      if ( *(_BYTE *)(a1 + 120) )
        LOBYTE(v3) = *(_BYTE *)(**(_QWORD **)(a1 + 80) + v3 + 260);
      if ( (((_BYTE)v3 - 10) & 0xFC) != 0 || (_BYTE)v3 == 11 )
        break;
      if ( ++v1 == v2 )
        goto LABEL_8;
    }
  }
  return 0;
}

