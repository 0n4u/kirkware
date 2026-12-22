// RVA 0x526330  size 269 B  kind function
// class -
// symbol sub_1E5DD126330  category unclassified
// body is Hex-Rays output, unmodified: 00526330.c
// RVA 0x526330  EA 0x1E5DD126330  size 269
// name sub_1E5DD126330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD126330(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edx
  void *v6; // rcx
  unsigned int v7; // esi
  unsigned int v8; // eax

  v4 = *(_DWORD *)(a1 + 64) & 0x3F;
  *(_BYTE *)(v4 + a1) = 0x80;
  v5 = v4 + 1;
  v6 = (void *)(a1 + v5);
  if ( v5 > 0x38 )
  {
    memset(v6, 0, 64 - v5);
    v7 = sub_1E5DD125420((_DWORD *)a1, (unsigned int *)a1);
    if ( v7 )
      goto LABEL_9;
    *(_OWORD *)a1 = 0;
    *(_OWORD *)(a1 + 16) = 0;
    *(_OWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 48) = 0;
  }
  else
  {
    memset(v6, 0, 56 - v5);
  }
  v8 = 8 * *(_DWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 56) = _byteswap_ulong(*(__int64 *)(a1 + 64) >> 29);
  *(_DWORD *)(a1 + 60) = _byteswap_ulong(v8);
  v7 = sub_1E5DD125420((_DWORD *)a1, (unsigned int *)a1);
  if ( !v7 )
  {
    *a2 = _byteswap_ulong(*(_DWORD *)(a1 + 72));
    a2[1] = _byteswap_ulong(*(_DWORD *)(a1 + 76));
    a2[2] = _byteswap_ulong(*(_DWORD *)(a1 + 80));
    a2[3] = _byteswap_ulong(*(_DWORD *)(a1 + 84));
    a2[4] = _byteswap_ulong(*(_DWORD *)(a1 + 88));
    a2[5] = _byteswap_ulong(*(_DWORD *)(a1 + 92));
    a2[6] = _byteswap_ulong(*(_DWORD *)(a1 + 96));
    if ( !*(_DWORD *)(a1 + 104) )
      a2[7] = _byteswap_ulong(*(_DWORD *)(a1 + 100));
    v7 = 0;
  }
LABEL_9:
  sub_1E5DD1016B0((void *)a1, 0x6Cu);
  return v7;
}

