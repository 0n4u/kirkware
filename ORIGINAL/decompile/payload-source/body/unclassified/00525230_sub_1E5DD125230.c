// RVA 0x525230  size 263 B  kind function
// class -
// symbol sub_1E5DD125230  category unclassified
// body is Hex-Rays output, unmodified: 00525230.c
// RVA 0x525230  EA 0x1E5DD125230  size 263
// name sub_1E5DD125230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD125230(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r8
  unsigned int v5; // r8d
  void *v6; // rcx
  unsigned int v7; // ebp
  unsigned __int32 v8; // r8d

  v3 = *(_DWORD *)a1 & 0x3F;
  *(_BYTE *)(v3 + a1 + 28) = 0x80;
  v5 = v3 + 1;
  v6 = (void *)(v5 + a1 + 28);
  if ( v5 > 0x38 )
  {
    memset(v6, 0, 64 - v5);
    v7 = sub_1E5DD123A90((_DWORD *)a1, (unsigned int *)(a1 + 28));
    if ( v7 )
      goto LABEL_7;
    *(_OWORD *)(a1 + 28) = 0;
    *(_OWORD *)(a1 + 44) = 0;
    *(_OWORD *)(a1 + 60) = 0;
    *(_QWORD *)(a1 + 76) = 0;
  }
  else
  {
    memset(v6, 0, 56 - v5);
  }
  v8 = _byteswap_ulong(*(__int64 *)a1 >> 29);
  *(_DWORD *)(a1 + 88) = _byteswap_ulong(8 * *(_DWORD *)a1);
  *(_DWORD *)(a1 + 84) = v8;
  v7 = sub_1E5DD123A90((_DWORD *)a1, (unsigned int *)(a1 + 28));
  if ( !v7 )
  {
    *a2 = _byteswap_ulong(*(_DWORD *)(a1 + 8));
    a2[1] = _byteswap_ulong(*(_DWORD *)(a1 + 12));
    a2[2] = _byteswap_ulong(*(_DWORD *)(a1 + 16));
    a2[3] = _byteswap_ulong(*(_DWORD *)(a1 + 20));
    a2[4] = _byteswap_ulong(*(_DWORD *)(a1 + 24));
  }
LABEL_7:
  sub_1E5DD1016B0((void *)a1, 0x5Cu);
  return v7;
}

