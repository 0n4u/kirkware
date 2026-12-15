// RVA 0x4f95e0  size 257 B  kind function
// class -
// symbol sub_1E5DD0F95E0  category unclassified
// body is Hex-Rays output, unmodified: 004f95e0.c
// RVA 0x4F95E0  EA 0x1E5DD0F95E0  size 257
// name sub_1E5DD0F95E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F95E0(_OWORD *a1, __int64 a2)
{
  _OWORD *v2; // rbp
  int v5; // esi
  int i; // eax
  __int64 v7; // rdx
  unsigned __int32 v8; // ecx
  unsigned int v9; // edi
  _OWORD v11[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v12; // [rsp+40h] [rbp-48h]

  v2 = v11;
  memset(v11, 0, sizeof(v11));
  v5 = 0;
  v12 = 0;
  while ( 1 )
  {
    for ( i = 3; ; --i )
    {
      v7 = 4 * i;
      v8 = _byteswap_ulong(*(_DWORD *)((char *)a1 + v7));
      *(_DWORD *)((char *)a1 + v7) = _byteswap_ulong(v8 + 1);
      if ( v8 != -1 || !i )
        break;
    }
    v9 = sub_1E5DD102DA0((char *)a1 + 40, 1, a1, v2);
    if ( v9 )
      break;
    ++v2;
    v5 += 16;
    if ( v5 >= 48 )
    {
      ((void (__fastcall *)(_OWORD *, _OWORD *, __int64, __int64))sub_1E5DD0F9B40)(v11, v11, a2, 48);
      v9 = sub_1E5DD1036B0((char *)a1 + 40, v11, 256);
      if ( !v9 )
        *a1 = v12;
      break;
    }
  }
  sub_1E5DD1016B0(v11, 48);
  return v9;
}

