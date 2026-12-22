// RVA 0x527110  size 351 B  kind function
// class -
// symbol sub_1E5DD127110  category unclassified
// body is Hex-Rays output, unmodified: 00527110.c
// RVA 0x527110  EA 0x1E5DD127110  size 351
// name sub_1E5DD127110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD127110(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edx
  void *v6; // rcx
  unsigned int v7; // ebp
  unsigned __int64 v8; // r8

  v4 = *(_DWORD *)a1 & 0x7F;
  *(_BYTE *)(v4 + a1 + 80) = 0x80;
  v5 = v4 + 1;
  v6 = (void *)(v5 + a1 + 80);
  if ( v5 > 0x70 )
  {
    memset(v6, 0, 128 - v5);
    v7 = sub_1E5DD126630((_QWORD *)a1, (unsigned __int64 *)(a1 + 80));
    if ( v7 )
      goto LABEL_9;
    *(_OWORD *)(a1 + 80) = 0;
    *(_OWORD *)(a1 + 96) = 0;
    *(_OWORD *)(a1 + 112) = 0;
    *(_OWORD *)(a1 + 128) = 0;
    *(_OWORD *)(a1 + 144) = 0;
    *(_OWORD *)(a1 + 160) = 0;
    *(_OWORD *)(a1 + 176) = 0;
  }
  else
  {
    memset(v6, 0, 112 - v5);
  }
  v8 = _byteswap_uint64(*(__int128 *)a1 >> 61);
  *(_QWORD *)(a1 + 200) = _byteswap_uint64(8LL * *(_QWORD *)a1);
  *(_QWORD *)(a1 + 192) = v8;
  v7 = sub_1E5DD126630((_QWORD *)a1, (unsigned __int64 *)(a1 + 80));
  if ( !v7 )
  {
    *a2 = _byteswap_uint64(*(_QWORD *)(a1 + 16));
    a2[1] = _byteswap_uint64(*(_QWORD *)(a1 + 24));
    a2[2] = _byteswap_uint64(*(_QWORD *)(a1 + 32));
    a2[3] = _byteswap_uint64(*(_QWORD *)(a1 + 40));
    a2[4] = _byteswap_uint64(*(_QWORD *)(a1 + 48));
    a2[5] = _byteswap_uint64(*(_QWORD *)(a1 + 56));
    if ( !*(_DWORD *)(a1 + 208) )
    {
      a2[6] = _byteswap_uint64(*(_QWORD *)(a1 + 64));
      a2[7] = _byteswap_uint64(*(_QWORD *)(a1 + 72));
    }
    v7 = 0;
  }
LABEL_9:
  sub_1E5DD1016B0((void *)a1, 0xD8u);
  return v7;
}

