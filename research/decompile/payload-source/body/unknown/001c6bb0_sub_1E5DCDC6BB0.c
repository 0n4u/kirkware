// RVA 0x1c6bb0  size 574 B  kind function
// class -
// symbol sub_1E5DCDC6BB0  category unknown
// body is Hex-Rays output, unmodified: 001c6bb0.c
// RVA 0x1C6BB0  EA 0x1E5DCDC6BB0  size 574
// name sub_1E5DCDC6BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC6BB0(_WORD *a1, int a2, unsigned __int8 *a3, unsigned __int64 a4, _QWORD *a5)
{
  _WORD *v5; // rbx
  unsigned __int8 v7; // r9
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  __int64 v10; // r10
  int v11; // r11d
  unsigned __int8 *v12; // rax
  unsigned __int8 v13; // si
  unsigned __int8 v14; // dl
  unsigned __int8 v15; // cl
  int v16; // r12d
  __int64 v17; // r10
  int v18; // r15d
  int v19; // r14d
  unsigned int v20; // esi
  unsigned int v21; // r9d
  int v22; // edx
  unsigned int v23; // r9d
  int v24; // eax
  int v25; // r9d
  int v26; // ecx
  _WORD *v28; // [rsp+30h] [rbp+8h]

  v28 = a1;
  v5 = a1;
  v7 = 0;
  v8 = (unsigned __int64)&a1[a2 - 1];
  if ( (unsigned __int64)a1 < v8 )
  {
    do
    {
      if ( a4 && (unsigned __int64)a3 >= a4 || !*a3 )
        break;
      v9 = a4;
      v10 = byte_1E5DD26F620[(unsigned __int64)*a3 >> 3];
      v11 = v10 + ((_DWORD)v10 == 0);
      if ( !a4 )
        v9 = (unsigned __int64)&a3[v11];
      v12 = a3 + 1;
      if ( (unsigned __int64)a3 < v9 )
        v7 = *a3;
      if ( (unsigned __int64)v12 >= v9 )
        v13 = 0;
      else
        v13 = *v12;
      if ( (unsigned __int64)(a3 + 2) >= v9 )
        v14 = 0;
      else
        v14 = a3[2];
      if ( (unsigned __int64)(a3 + 3) >= v9 )
        v15 = 0;
      else
        v15 = a3[3];
      v16 = v7;
      v17 = 4 * v10;
      v18 = v13;
      v19 = v14;
      v20 = (v15 & 0x3F
           | ((v14 & 0x3F | ((v13 & 0x3F | (((unsigned int)v7 & *(_DWORD *)&byte_1E5DD26F620[v17 + 56]) << 6)) << 6)) << 6)) >> *(_DWORD *)((char *)&unk_1E5DD26F608 + v17);
      v21 = ((v15 >> 2) | v14 & 0xC0u) >> 2;
      v22 = 0;
      v23 = (v20 < *(_DWORD *)((char *)&unk_1E5DD26F5F0 + v17) ? 0x40 : 0) | ((v18 & 0xC0 | v21) >> 2);
      if ( (v20 & 0xFFFFF800) == 0xD800 )
        v22 = 128;
      v24 = 0;
      v25 = v22 | v23;
      if ( v20 > 0xFFFF )
        v24 = 256;
      if ( ((v24 | v25) ^ 0x2A) >> *(_DWORD *)&byte_1E5DD26F620[v17 + 32] )
      {
        v7 = 0;
        LOWORD(v20) = -3;
        v26 = (v16 != 0) + (v15 != 0) + (v19 != 0) + (v18 != 0);
        if ( v11 < v26 )
          v26 = v11;
        v11 = v26;
      }
      else
      {
        v7 = 0;
      }
      *v5 = v20;
      a3 += v11;
      ++v5;
    }
    while ( (unsigned __int64)v5 < v8 );
    a1 = v28;
  }
  *v5 = 0;
  if ( a5 )
    *a5 = a3;
  return (unsigned int)(v5 - a1);
}

