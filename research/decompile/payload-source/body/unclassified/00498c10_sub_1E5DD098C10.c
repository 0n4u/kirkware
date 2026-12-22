// RVA 0x498c10  size 521 B  kind function
// class -
// symbol sub_1E5DD098C10  category unclassified
// body is Hex-Rays output, unmodified: 00498c10.c
// RVA 0x498C10  EA 0x1E5DD098C10  size 521
// name sub_1E5DD098C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD098C10(_DWORD *a1)
{
  unsigned int v1; // r12d
  _DWORD *v2; // rbx
  __int64 v3; // rbp
  _DWORD *v4; // rsi
  __int64 v6; // rdi
  unsigned int v7; // eax
  __int64 i; // r11
  int v9; // r10d
  unsigned int v10; // eax
  char v11; // dl
  unsigned int v12; // edx
  _DWORD *v13; // rcx
  unsigned int v14; // eax
  int v15; // eax
  __int64 v16; // r15
  _BYTE *v17; // r14
  _DWORD *v18; // rdi
  __int64 v19; // r10
  unsigned int v20; // r11d
  unsigned int v21; // ebx
  int v22; // r8d
  unsigned int v23; // esi
  char v24; // dl
  int v25; // edx
  unsigned __int64 v26; // rcx
  __int64 result; // rax

  v1 = 4;
  v2 = a1 + 16542;
  v3 = 4;
  v4 = a1 + 16800;
  v6 = 0;
  do
  {
    v7 = a1[17310];
    for ( i = 0; (unsigned int)i < v7; v7 = a1[17310] )
    {
      v9 = 0;
      v10 = i + 64;
      do
      {
        v11 = v10;
        v10 >>= 1;
        v9 += byte_1E5DD1CFDC0[((unsigned int)-(v11 & 1) >> 4)
                             & 0x7F
                             ^ ((unsigned __int64)*((unsigned __int16 *)&a1[v6 + 7097] + v10) >> 4)];
      }
      while ( v10 != 1 );
      v2[i] = v9;
      i = (unsigned int)(i + 1);
    }
    v12 = 14;
    if ( v7 > 0xE )
    {
      do
      {
        v13 = &v2[v12];
        v14 = v12++ >> 1;
        *v13 += 16 * v14 - 80;
      }
      while ( v12 < a1[17310] );
    }
    v6 += 32;
    *(v4 - 2) = *v2;
    *(v4 - 1) = v2[1];
    *v4 = v2[2];
    v15 = v2[3];
    v2 += 64;
    v4[1] = v15;
    v4 += 128;
    --v3;
  }
  while ( v3 );
  v16 = 4;
  v17 = &unk_1E5DD1CFE44;
  v18 = a1 + 17058;
  do
  {
    v19 = (unsigned __int8)*v17;
    v20 = ((unsigned int)v19 >> 1) - 1;
    v21 = v1 - ((*v17 & 1 | 2) << ((*v17 >> 1) - 1));
    v22 = 0;
    v23 = 1;
    do
    {
      v24 = v21;
      v21 >>= 1;
      v25 = v24 & 1;
      v26 = *((unsigned __int16 *)a1 + ((*v17 & 1 | 2u) << ((*v17 >> 1) - 1)) + v23 - v19 + 14449);
      v23 = v25 + 2 * v23;
      result = byte_1E5DD1CFDC0[((unsigned int)-v25 >> 4) & 0x7F ^ (v26 >> 4)];
      v22 += result;
      --v20;
    }
    while ( v20 );
    ++v1;
    ++v16;
    *(v18 - 256) = v22 + a1[v19 + 16542];
    ++v17;
    *(v18 - 128) = v22 + a1[v19 + 16606];
    *v18 = v22 + a1[v19 + 16670];
    v18[128] = v22 + a1[v19 + 16734];
    ++v18;
  }
  while ( v1 < 0x80 );
  a1[17311] = 0;
  return result;
}

