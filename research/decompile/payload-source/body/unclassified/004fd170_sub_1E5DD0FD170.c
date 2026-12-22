// RVA 0x4fd170  size 398 B  kind function
// class -
// symbol sub_1E5DD0FD170  category unclassified
// body is Hex-Rays output, unmodified: 004fd170.c
// RVA 0x4FD170  EA 0x1E5DD0FD170  size 398
// name sub_1E5DD0FD170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FD170(__int64 a1, unsigned __int8 a2, int a3, __int64 a4)
{
  char v5; // r8
  __int16 v6; // ax
  int v8; // ecx
  char v9; // al
  unsigned int v10; // eax
  unsigned int v11; // ebx
  _WORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+34h] [rbp-34h]
  int v15; // [rsp+38h] [rbp-30h]
  __int64 v16; // [rsp+3Ch] [rbp-2Ch]
  int v17; // [rsp+44h] [rbp-24h]

  v5 = 0;
  v13[0] = 4352;
  v6 = 8 * a4;
  v14 = 0;
  v16 = 0;
  v17 = 0;
  if ( (unsigned __int64)(8 * a4) > 0xFFF8 )
    v6 = -1;
  *(_DWORD *)(a1 + 8) |= 1u;
  v13[1] = v6;
  v8 = a2 | 0x2000000;
  v15 = 5120;
  if ( v8 == 33554435 )
  {
    v9 = 16;
  }
  else if ( v8 == 33554436 )
  {
    v9 = 20;
  }
  else if ( v8 == 33554437 )
  {
    v9 = 20;
  }
  else if ( v8 == 33554440 )
  {
    v9 = 28;
  }
  else if ( v8 == 33554441 )
  {
    v9 = 32;
  }
  else if ( v8 == 33554442 )
  {
    v9 = 48;
  }
  else if ( v8 == 33554443 )
  {
    v9 = 64;
  }
  else if ( v8 == 33554444 )
  {
    v9 = 28;
  }
  else if ( v8 == 33554445 )
  {
    v9 = 32;
  }
  else if ( v8 == 33554448 )
  {
    v9 = 28;
  }
  else if ( v8 == 33554449 )
  {
    v9 = 32;
  }
  else if ( v8 == 33554450 )
  {
    v9 = 48;
  }
  else
  {
    if ( v8 == 33554451 )
      v5 = 64;
    v9 = v5;
  }
  *(_BYTE *)(a1 + 4) = v9;
  v10 = sub_1E5DD114A70((int)a1 + 16, (unsigned int)v13, a3, a4, a2 | 0x3800000u);
  v11 = v10;
  if ( v10 )
  {
    if ( v10 == -134 )
      v11 = -134;
  }
  else
  {
    *(_DWORD *)a1 = 1;
  }
  sub_1E5DD101F30(v13);
  return v11;
}

