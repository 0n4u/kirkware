// RVA 0x1c6df0  size 477 B  kind function
// class -
// symbol sub_1E5DCDC6DF0  category unknown
// body is Hex-Rays output, unmodified: 001c6df0.c
// RVA 0x1C6DF0  EA 0x1E5DCDC6DF0  size 477
// name sub_1E5DCDC6DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC6DF0(unsigned __int8 *a1, unsigned __int64 a2)
{
  unsigned int v4; // esi
  unsigned __int64 v5; // rdx
  __int64 v6; // r10
  int v7; // ebx
  unsigned __int8 v8; // r9
  unsigned __int8 *v9; // rcx
  unsigned __int8 v10; // r11
  unsigned __int8 v11; // r8
  unsigned __int8 v12; // dl
  int v13; // r12d
  int v14; // ebp
  int v15; // r14d
  int v16; // r15d
  __int64 v17; // r11
  unsigned int v18; // r10d
  unsigned int v19; // r9d
  int v20; // r8d
  int v21; // r9d
  int v22; // edx
  int v23; // r9d
  int v24; // edx

  v4 = 0;
  while ( (!a2 || (unsigned __int64)a1 < a2) && *a1 )
  {
    v5 = a2;
    v6 = byte_1E5DD26F620[(unsigned __int64)*a1 >> 3];
    v7 = v6 + ((_DWORD)v6 == 0);
    if ( !a2 )
      v5 = (unsigned __int64)&a1[v7];
    v8 = 0;
    v9 = a1 + 1;
    if ( (unsigned __int64)a1 < v5 )
      v8 = *a1;
    if ( (unsigned __int64)v9 >= v5 )
      v10 = 0;
    else
      v10 = *v9;
    if ( (unsigned __int64)(a1 + 2) >= v5 )
      v11 = 0;
    else
      v11 = a1[2];
    if ( (unsigned __int64)(a1 + 3) >= v5 )
      v12 = 0;
    else
      v12 = a1[3];
    v13 = v8;
    v14 = v12;
    v15 = v11;
    v16 = v10;
    v17 = 4 * v6;
    v18 = (v12 & 0x3F
         | ((v11 & 0x3F | ((v16 & 0x3F | (((unsigned int)v8 & *(_DWORD *)&byte_1E5DD26F620[4 * v6 + 56]) << 6)) << 6)) << 6)) >> dword_1E5DD26F608[v6];
    v19 = (v16 & 0xC0 | (((v12 >> 2) | v11 & 0xC0u) >> 2)) >> 2;
    v20 = 0;
    v21 = (v18 < *(_DWORD *)((char *)&unk_1E5DD26F5F0 + v17) ? 0x40 : 0) | v19;
    if ( (v18 & 0xFFFFF800) == 0xD800 )
      v20 = 128;
    v22 = 0;
    v23 = v20 | v21;
    if ( v18 > 0xFFFF )
      v22 = 256;
    if ( ((v22 | v23) ^ 0x2A) >> *(_DWORD *)&byte_1E5DD26F620[v17 + 32] )
    {
      v24 = (v13 != 0) + (v14 != 0) + (v15 != 0) + (v16 != 0);
      if ( v7 < v24 )
        v24 = v7;
      v7 = v24;
    }
    a1 += v7;
    ++v4;
  }
  return v4;
}

