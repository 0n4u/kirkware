// RVA 0x1c6a00  size 428 B  kind function
// class -
// symbol sub_1E5DCDC6A00  category unknown
// body is Hex-Rays output, unmodified: 001c6a00.c
// RVA 0x1C6A00  EA 0x1E5DCDC6A00  size 428
// name sub_1E5DCDC6A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC6A00(unsigned int *a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  int v3; // ebx
  __int64 v5; // r10
  int v6; // r11d
  char *v7; // rax
  unsigned __int8 v8; // cl
  char v9; // di
  unsigned __int8 v10; // r9
  unsigned __int8 *v11; // rdx
  unsigned __int8 v12; // r8
  int v13; // r14d
  __int64 v14; // r10
  int v15; // ebp
  int v16; // edx
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  int v19; // eax
  int v20; // r8d
  __int64 result; // rax

  v3 = 0;
  v5 = byte_1E5DD26F620[(unsigned __int64)*a2 >> 3];
  v6 = v5 + ((_DWORD)v5 == 0);
  if ( !a3 )
    a3 = (unsigned __int64)&a2[v6];
  v7 = (char *)(a2 + 1);
  v8 = *a2;
  if ( (unsigned __int64)a2 >= a3 )
    v8 = 0;
  if ( (unsigned __int64)v7 >= a3 )
    v9 = 0;
  else
    v9 = *v7;
  if ( (unsigned __int64)(a2 + 2) >= a3 )
    v10 = 0;
  else
    v10 = a2[2];
  v11 = a2 + 3;
  if ( (unsigned __int64)v11 >= a3 )
    v12 = 0;
  else
    v12 = *v11;
  v13 = v12;
  v14 = 4 * v5;
  v15 = v10;
  v16 = 0;
  v17 = (v12 & 0x3F
       | ((v10 & 0x3F | ((v9 & 0x3F | (((unsigned int)v8 & *(_DWORD *)&byte_1E5DD26F620[v14 + 56]) << 6)) << 6)) << 6)) >> *(_DWORD *)((char *)&unk_1E5DD26F608 + v14);
  *a1 = v17;
  v18 = (v17 < *(_DWORD *)((char *)&unk_1E5DD26F5F0 + v14) ? 0x40 : 0)
      | ((v9 & 0xC0 | (((v12 >> 2) | v15 & 0xC0u) >> 2)) >> 2);
  v19 = 0;
  if ( (v17 & 0xFFFFF800) == 0xD800 )
    v16 = 128;
  v20 = v16 | v18;
  if ( v17 > 0xFFFF )
    v19 = 256;
  if ( !(((v19 | v20) ^ 0x2A) >> *(_DWORD *)&byte_1E5DD26F620[v14 + 32]) )
    return (unsigned int)v6;
  *a1 = 65533;
  LOBYTE(v3) = v8 != 0;
  result = v3 + (v9 != 0) + (v15 != 0) + (unsigned int)(v13 != 0);
  if ( v6 < (int)result )
    return (unsigned int)v6;
  return result;
}

