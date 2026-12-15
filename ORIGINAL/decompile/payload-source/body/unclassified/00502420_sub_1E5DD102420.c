// RVA 0x502420  size 777 B  kind function
// class -
// symbol sub_1E5DD102420  category unclassified
// body is Hex-Rays output, unmodified: 00502420.c
// RVA 0x502420  EA 0x1E5DD102420  size 777
// name sub_1E5DD102420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD102420()
{
  int v0; // r8d
  char *v1; // r9
  char v2; // dl
  __int64 v3; // r11
  char v4; // dl
  int *v5; // r8
  __int64 v6; // r9
  int v7; // r9d
  __int64 v8; // r10
  char *v9; // rcx
  char v10; // r8
  unsigned __int8 v11; // dl
  char v12; // al
  unsigned __int8 v13; // si
  __int64 v14; // rdi
  unsigned __int8 v15; // bp
  unsigned __int8 v16; // r14
  unsigned __int8 v17; // r15
  int v18; // edx
  int v19; // r8d
  int v20; // ecx
  int v21; // edx
  __int64 v22; // rax
  int v23; // edx
  int v24; // edx
  int v25; // r8d
  int v26; // r10d
  int v27; // ebx
  int v28; // ecx
  int v29; // edx
  unsigned int v30; // ecx
  unsigned int v31; // edx
  int v32; // eax
  __int64 result; // rax
  _BYTE v34[256]; // [rsp+0h] [rbp-228h]
  _BYTE v35[255]; // [rsp+100h] [rbp-128h] BYREF
  char v36; // [rsp+1FFh] [rbp-29h] BYREF

  v0 = 0;
  v1 = v35;
  v2 = 1;
  v3 = 256;
  do
  {
    *v1++ = v2;
    v34[(unsigned __int8)v2] = v0++;
    v2 ^= (2 * v2) ^ (v2 >> 7) & 0x1B;
  }
  while ( v0 < 256 );
  v4 = 1;
  v5 = &dword_1E5DD3E8A40;
  v6 = 10;
  do
  {
    *v5++ = (unsigned __int8)v4;
    v4 = (2 * v4) ^ (v4 >> 7) & 0x1B;
    --v6;
  }
  while ( v6 );
  byte_1E5DD3E79A3 = 0;
  v7 = 1;
  byte_1E5DD3E6840[0] = 99;
  v8 = 0;
  do
  {
    v9 = &v36 - (unsigned __int8)v34[++v8];
    v10 = *v9;
    LOBYTE(v9) = (2 * *v9) | ((unsigned __int8)*v9 >> 7);
    v11 = (2 * (_BYTE)v9) | ((unsigned __int8)v9 >> 7);
    v12 = (2 * v11) | (v11 >> 7);
    LOBYTE(v9) = v11 ^ (unsigned __int8)v9 ^ v10 ^ v12 ^ __ROR1__(v12, 7) ^ 0x63;
    byte_1E5DD3E6840[v8] = (char)v9;
    byte_1E5DD3E7940[(unsigned __int8)v9] = v7++;
  }
  while ( v7 < 256 );
  v13 = v34[14];
  v14 = 0;
  v15 = v34[13];
  v16 = v34[11];
  v17 = v34[9];
  do
  {
    v18 = (unsigned __int8)byte_1E5DD3E6840[v14];
    v19 = v18;
    v20 = v18 ^ (unsigned __int8)((2 * v18) ^ (byte_1E5DD3E6840[v14] >> 7) & 0x1B);
    v21 = (unsigned __int8)((2 * v18) ^ (byte_1E5DD3E6840[v14] >> 7) & 0x1B) ^ ((v19 ^ ((v19 ^ (v20 << 8)) << 8)) << 8);
    v22 = byte_1E5DD3E7940[v14];
    dword_1E5DD3E6940[v14] = v21;
    v23 = v20 | (v21 << 8);
    dword_1E5DD3E6D40[v14] = v23;
    v24 = v19 | (v23 << 8);
    dword_1E5DD3E7140[v14] = v24;
    dword_1E5DD3E7540[v14] = v19 | (v24 << 8);
    if ( (_BYTE)v22 )
    {
      v25 = (unsigned __int8)v34[v22];
      v26 = (unsigned __int8)v35[(v25 + (unsigned int)v17) % 0xFF];
      v27 = (unsigned __int8)v35[(v25 + (unsigned int)v15) % 0xFF];
      v28 = (unsigned __int8)v35[(v25 + (unsigned int)v16) % 0xFF];
      v29 = (unsigned __int8)v35[(v13 + (unsigned int)(unsigned __int8)v34[(unsigned int)v22]) % 0xFF];
    }
    else
    {
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v29 = 0;
    }
    v30 = v29 ^ ((v26 ^ ((v27 ^ (v28 << 8)) << 8)) << 8);
    dword_1E5DD3E7A40[v14] = v30;
    v31 = (v30 << 8) | HIBYTE(v30);
    dword_1E5DD3E7E40[v14] = v31;
    v32 = (v31 << 8) | HIBYTE(v31);
    dword_1E5DD3E8240[v14] = v32;
    result = (unsigned int)__ROR4__(v32, 24);
    dword_1E5DD3E8640[v14++] = result;
    --v3;
  }
  while ( v3 );
  return result;
}

