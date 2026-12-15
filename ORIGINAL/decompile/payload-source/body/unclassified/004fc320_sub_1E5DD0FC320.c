// RVA 0x4fc320  size 301 B  kind function
// class -
// symbol sub_1E5DD0FC320  category unclassified
// body is Hex-Rays output, unmodified: 004fc320.c
// RVA 0x4FC320  EA 0x1E5DD0FC320  size 301
// name sub_1E5DD0FC320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FC320(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // ecx
  unsigned int v4; // eax
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  int v9; // eax
  int v10; // eax

  v2 = 0;
  v3 = *(_DWORD *)a1;
  if ( (v3 & 0x7F000000) == 0x9000000 )
    v3 = v3 & 0xF600FFFF | 0x8000000;
  if ( v3 )
  {
    v4 = v3 & 0xFFFFFF00;
    if ( (v3 & 0xFFFFFF00) == 0x8000100 || v4 == 134218752 || v4 == 134219008 )
    {
      sub_1E5DD0C58E0(*(LPVOID *)(a1 + 16));
      v9 = *(_DWORD *)(a1 + 168);
      if ( v9 )
      {
        if ( v9 == 1 )
          v10 = sub_1E5DD114810(a1 + 184);
        else
          v10 = -135;
        *(_DWORD *)(a1 + 176) &= ~1u;
        *(_BYTE *)(a1 + 172) = 0;
        *(_DWORD *)(a1 + 168) = 0;
        v2 = v10;
      }
    }
    else if ( ((v4 - 134218240) & 0xFFFFFEFF) != 0 )
    {
      if ( v3 == 134219273 )
        sub_1E5DD1016B0(a1 + 16, 32);
      else
        v2 = -137;
    }
    else
    {
      v5 = *(void **)(a1 + 24);
      if ( v5 )
        sub_1E5DD1016D0(v5);
      v6 = *(void **)(a1 + 40);
      if ( v6 )
        sub_1E5DD1016D0(v6);
      v7 = *(void **)(a1 + 56);
      if ( v7 )
        sub_1E5DD1016D0(v7);
      v8 = *(void **)(a1 + 72);
      if ( v8 )
        sub_1E5DD1016D0(v8);
    }
  }
  sub_1E5DD1016B0(a1, 576);
  return v2;
}

