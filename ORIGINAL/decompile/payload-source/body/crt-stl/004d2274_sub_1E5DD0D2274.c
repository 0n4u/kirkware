// RVA 0x4d2274  size 406 B  kind function
// class -
// symbol sub_1E5DD0D2274  category crt-stl
// body is Hex-Rays output, unmodified: 004d2274.c
// RVA 0x4D2274  EA 0x1E5DD0D2274  size 406
// name sub_1E5DD0D2274
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D2274(__int64 a1)
{
  _OWORD *v1; // r9
  _BYTE *v4; // rax
  _BYTE *v5; // r10
  char v6; // di
  char v7; // cl
  _BYTE *v8; // rsi
  _BYTE *v9; // rax
  unsigned __int8 v10; // r11
  _BYTE *v11; // rcx
  unsigned __int8 v12; // bl
  unsigned __int8 v13; // r11
  char v14; // bl
  _OWORD *v15; // rdx

  v1 = (_OWORD *)(a1 + 52);
  if ( a1 == -52 )
  {
    MEMORY[0xFFFFFFFFFFFFFFDC] = 12;
    MEMORY[0xFFFFFFFFFFFFFFE4] = 0;
    MEMORY[0xFFFFFFFFFFFFFFE6] = 0;
    MEMORY[0xFFFFFFFFFFFFFFEC] = 0;
    MEMORY[0xFFFFFFFFFFFFFFF4] = 0;
    MEMORY[0xFFFFFFFFFFFFFFF8] = 0;
    MEMORY[0xFFFFFFFFFFFFFFFC] = 0;
    return 0;
  }
  *v1 = 0;
  *(_OWORD *)(a1 + 68) = 0;
  v4 = *(_BYTE **)(a1 + 8);
  v5 = v4;
  v6 = *v4;
  v7 = *v4;
  if ( *v4 == 94 )
  {
    *(_QWORD *)(a1 + 8) = ++v4;
    v5 = v4;
    v7 = *v4;
  }
  if ( v7 == 93 )
  {
    v5 = v4 + 1;
    *(_QWORD *)(a1 + 8) = v4 + 1;
    *(_BYTE *)(a1 + 63) |= 0x20u;
  }
  v8 = nullptr;
  v9 = v5;
  if ( *v5 != 93 )
  {
    v10 = *v5;
    v11 = v5;
    do
    {
      if ( !v10 )
        break;
      if ( v10 != 45 || v11 - 1 == v8 || v11 == v5 || v11[1] == 93 )
      {
        *(_BYTE *)(((unsigned __int64)v10 >> 3) + a1 + 52) |= 1 << (v10 & 7);
      }
      else
      {
        v12 = *(v11 - 1);
        v8 = v11 + 1;
        v13 = v11[1];
        if ( v12 <= v13 )
        {
          v13 = *(v11 - 1);
          v12 = v11[1];
        }
        v14 = v12 + 1;
        while ( v13 != v14 )
        {
          *(_BYTE *)(((unsigned __int64)v13 >> 3) + a1 + 52) |= 1 << (v13 & 7);
          ++v13;
        }
      }
      v9 = (_BYTE *)(*(_QWORD *)(a1 + 8) + 1LL);
      *(_QWORD *)(a1 + 8) = v9;
      v11 = v9;
      v10 = *v9;
    }
    while ( *v9 != 93 );
  }
  if ( !*v9 )
  {
    *(_QWORD *)(a1 + 16) = 22;
    *(_WORD *)(a1 + 24) = 0;
    *(_BYTE *)(a1 + 26) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 40) = 0;
    *(_BYTE *)(a1 + 44) = 0;
    *(_DWORD *)(a1 + 48) = 0;
    return 0;
  }
  if ( v6 == 94 )
  {
    v15 = v1 + 2;
    while ( v1 != v15 )
    {
      *(_BYTE *)v1 = ~*(_BYTE *)v1;
      v1 = (_OWORD *)((char *)v1 + 1);
    }
  }
  ++*(_QWORD *)(a1 + 8);
  return 1;
}

