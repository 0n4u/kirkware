// RVA 0x932c0  size 214 B  kind function
// class -
// symbol sub_1E5DCC932C0  category crt-stl
// body is Hex-Rays output, unmodified: 000932c0.c
// RVA 0x932C0  EA 0x1E5DCC932C0  size 214
// name sub_1E5DCC932C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC932C0(int a1)
{
  __int64 v1; // rax
  int v2; // edx
  char *v3; // rcx
  unsigned int v4; // eax
  int v6; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v7; // [rsp+24h] [rbp-5Ch]
  _BYTE v8[12]; // [rsp+2Ch] [rbp-54h]
  __int128 v9; // [rsp+38h] [rbp-48h] BYREF
  __int128 v10; // [rsp+48h] [rbp-38h]
  __int128 v11; // [rsp+58h] [rbp-28h]
  __int128 v12; // [rsp+68h] [rbp-18h]
  __int128 v13; // [rsp+90h] [rbp+10h] BYREF

  LODWORD(v13) = a1;
  v6 = 1732584193;
  v7 = 0x98BADCFEEFCDAB89uLL;
  *(_DWORD *)&v8[8] = 0;
  *(_QWORD *)v8 = 271733878;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  sub_1E5DCC931C0(&v6, &v13, 4u);
  v1 = (*(_DWORD *)&v8[4] >> 3) & 0x3F;
  v2 = (*(_DWORD *)&v8[4] >> 3) & 0x3F;
  *((_BYTE *)&v9 + v1) = 0x80;
  v3 = (char *)&v9 + v1 + 1;
  v4 = 63 - v2;
  if ( (unsigned int)(63 - v2) >= 8 )
  {
    memset(v3, 0, v4 - 8);
  }
  else
  {
    memset(v3, 0, v4);
    sub_1E5DCC929A0(&v6, &v9);
    v9 = 0;
    *(_QWORD *)&v12 = 0;
    v10 = 0;
    v11 = 0;
  }
  *((_QWORD *)&v12 + 1) = *(_QWORD *)&v8[4];
  sub_1E5DCC929A0(&v6, &v9);
  return *(unsigned int *)((char *)&v7 + 2);
}

