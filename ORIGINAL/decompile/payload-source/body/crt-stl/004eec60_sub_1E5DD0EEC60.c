// RVA 0x4eec60  size 304 B  kind function
// class -
// symbol sub_1E5DD0EEC60  category crt-stl
// body is Hex-Rays output, unmodified: 004eec60.c
// RVA 0x4EEC60  EA 0x1E5DD0EEC60  size 304
// name sub_1E5DD0EEC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EEC60(unsigned int a1)
{
  int v1; // eax
  int v2; // edx
  int v3; // ecx
  __int16 v4; // dx
  __int16 v5; // di
  __int16 v6; // r11
  __int16 v7; // r9
  __int16 v8; // bx
  __int16 v9; // r10
  int v10; // eax
  __int16 v11; // r8
  __int16 v12; // cx
  __int16 v13; // cx
  __int16 v14; // cx
  __int16 v15; // cx
  __int16 v16; // ax
  __int16 v17; // cx
  int v18; // ecx
  int v19; // et0

  v1 = (a1 >> 22) & 0x300;
  v2 = HIBYTE(a1) & 0x3F;
  v3 = a1 & 0xC00;
  v4 = v1 | v2;
  v5 = 1024;
  v6 = 2048;
  switch ( v3 )
  {
    case 1024:
      v7 = -32704;
      break;
    case 2048:
      v7 = 64;
      break;
    case 3072:
      v7 = 0x8000;
      break;
    default:
      v7 = 0;
      break;
  }
  v8 = 256;
  v9 = 512;
  v10 = v4 & 0x300;
  if ( (v4 & 0x300) != 0 )
  {
    switch ( v10 )
    {
      case 256:
        v11 = 0x2000;
        goto LABEL_16;
      case 512:
        v11 = 0x4000;
        goto LABEL_16;
      case 768:
        v11 = 24576;
        goto LABEL_16;
    }
  }
  v11 = 0;
LABEL_16:
  if ( (v4 & 1) != 0 )
    v12 = 4096;
  else
    v12 = 0;
  if ( (v4 & 2) == 0 )
    v6 = 0;
  v13 = v6 | v12;
  if ( (v4 & 4) == 0 )
    v5 = 0;
  v14 = v5 | v13;
  if ( (v4 & 8) == 0 )
    v9 = 0;
  v15 = v9 | v14;
  if ( (v4 & 0x10) != 0 )
    v16 = 128;
  else
    v16 = 0;
  v17 = v16 | v15;
  if ( (v4 & 0x20) == 0 )
    v8 = 0;
  v18 = ((unsigned __int16)v7 | (unsigned __int16)(v8 | v17 | v11)) & 0xFFC0;
  v19 = _mm_getcsr();
  _mm_setcsr(v18 | v19 & 0xFFFF003F);
  return v18 | v19 & 0xFFFF003F;
}

