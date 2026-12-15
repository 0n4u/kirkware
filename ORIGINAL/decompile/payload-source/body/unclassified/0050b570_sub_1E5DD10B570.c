// RVA 0x50b570  size 329 B  kind function
// class -
// symbol sub_1E5DD10B570  category unclassified
// body is Hex-Rays output, unmodified: 0050b570.c
// RVA 0x50B570  EA 0x1E5DD10B570  size 329
// name sub_1E5DD10B570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10B570(__int64 a1)
{
  _BYTE *v1; // rbp
  unsigned int v3; // edi
  unsigned __int64 v4; // r11
  __int64 v5; // rax
  unsigned int v6; // ecx
  unsigned __int64 v7; // rcx
  unsigned __int64 *v8; // rbx
  __int64 v9; // r10
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  int v12; // eax
  int v14; // eax
  __int64 *v15; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_BYTE **)a1;
  v3 = 3;
  if ( (**(_BYTE **)a1 & 1) == 0 )
    return 4294967282LL;
  v4 = 0;
  while ( 1 )
  {
    if ( !v3 )
      return (unsigned int)-12;
    if ( v3 == 1 )
      break;
    v5 = *(unsigned __int16 *)(a1 + 10);
    if ( !(_WORD)v5 )
      break;
    if ( v3 == 2 )
    {
      v6 = 0;
    }
    else
    {
      v7 = 0;
      v8 = (unsigned __int64 *)&v1[8 * v5 - 8];
      v9 = *(unsigned __int16 *)(a1 + 10);
      do
      {
        v10 = *v8--;
        v7 = ((unsigned int)v10 | ((((v7 << 32) | HIDWORD(v10)) % v3) << 32)) % v3;
        --v9;
      }
      while ( v9 );
      v11 = v7;
      if ( *(__int16 *)(a1 + 8) < 0 && v7 )
        v11 = v3 - v7;
      v6 = 0;
      if ( !v11 )
        break;
    }
    v12 = byte_1E5DD205C70[v4++];
    v3 += v12;
    if ( v4 >= 0xA7 )
      return v6;
  }
  v17 = v3;
  v15 = &v17;
  v16 = 65537;
  v14 = sub_1E5DD1053E0(a1, (__int64)&v15);
  v6 = -14;
  if ( !v14 )
    return 1;
  return v6;
}

