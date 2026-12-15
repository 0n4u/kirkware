// RVA 0x164590  size 177 B  kind function
// class -
// symbol sub_1E5DCD64590  category unknown
// body is Hex-Rays output, unmodified: 00164590.c
// RVA 0x164590  EA 0x1E5DCD64590  size 177
// name sub_1E5DCD64590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD64590(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r10
  __int64 v4; // r11
  unsigned int v5; // r8d
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rax

  v2 = *(unsigned int *)(a1 + 92);
  if ( (_DWORD)v2 && (unsigned int)v2 < 0x112 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = *(_DWORD *)(a1 + 92);
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(unsigned int *)(a1 + 76);
    v8 = *(_QWORD *)(a1 + 56);
    if ( a2 - v6 < v2 )
      v5 = a2 - v6;
    if ( !*(_DWORD *)(a1 + 68) && *(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 64) <= v5 )
      *(_DWORD *)(a1 + 68) = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(a1 + 64) += v5;
    for ( *(_DWORD *)(a1 + 92) = v2 - v5; v5; --v5 )
    {
      v9 = 0;
      if ( v6 < v7 )
        v9 = v8;
      *(_BYTE *)(v4 + v6) = *(_BYTE *)(v6 + v9 - v7 + v4);
      ++v6;
    }
    *(_QWORD *)(a1 + 48) = v6;
  }
}

