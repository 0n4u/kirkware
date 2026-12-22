// RVA 0x4956d0  size 504 B  kind function
// class -
// symbol sub_1E5DD0956D0  category unclassified
// body is Hex-Rays output, unmodified: 004956d0.c
// RVA 0x4956D0  EA 0x1E5DD0956D0  size 504
// name sub_1E5DD0956D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0956D0(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v2; // esi
  __int64 v3; // rbp
  unsigned __int16 *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // r15d
  __int64 result; // rax
  int v11; // r13d
  __int64 v12; // r9
  unsigned __int16 *v13; // r12
  unsigned __int16 *v14; // rdi
  int v15; // r10d
  unsigned int v16; // r8d
  char v17; // cl
  unsigned __int16 *v18; // rdi
  int v19; // r10d
  unsigned int v20; // r8d
  char v21; // cl
  unsigned __int16 *v22; // rbx
  int v23; // r10d
  __int64 v24; // rax
  char v25; // dl
  int v26; // [rsp+38h] [rbp+10h]

  v2 = *((_DWORD *)a1 + 4609);
  v3 = a2;
  *(_DWORD *)&a1[2 * a2 + 9220] = v2;
  v5 = a1 + 514;
  v6 = *a1;
  v7 = a1[1];
  v8 = byte_1E5DD1CFDC0[(v6 ^ 0x7F0uLL) >> 4];
  v26 = byte_1E5DD1CFDC0[(unsigned __int64)(unsigned int)v6 >> 4];
  v9 = v8 + byte_1E5DD1CFDC0[(unsigned __int64)(unsigned int)v7 >> 4];
  result = 1088 * v3;
  v11 = v8 + byte_1E5DD1CFDC0[(v7 ^ 0x7F0uLL) >> 4];
  v12 = 0;
  v13 = &v5[544 * v3];
  if ( v2 )
  {
    v14 = v13;
    while ( (unsigned int)v12 < 8 )
    {
      v15 = 0;
      v16 = v12 + 8;
      do
      {
        v17 = v16;
        v16 >>= 1;
        v15 += byte_1E5DD1CFDC0[((unsigned int)-(v17 & 1) >> 4) & 0x7F ^ ((unsigned __int64)a1[8 * v3 + 2 + v16] >> 4)];
      }
      while ( v16 != 1 );
      v12 = (unsigned int)(v12 + 1);
      result = (unsigned int)(v15 + v26);
      *(_DWORD *)v14 = result;
      v14 += 2;
      if ( (unsigned int)v12 >= v2 )
        return result;
    }
    if ( (unsigned int)v12 < v2 )
    {
      v18 = &v13[2 * v12];
      while ( (unsigned int)v12 < 0x10 )
      {
        v19 = 0;
        v20 = v12;
        do
        {
          v21 = v20;
          v20 >>= 1;
          v19 += byte_1E5DD1CFDC0[((unsigned int)-(v21 & 1) >> 4)
                                & 0x7F
                                ^ ((unsigned __int64)a1[8 * v3 + 130 + v20] >> 4)];
        }
        while ( v20 != 1 );
        result = (unsigned int)(v19 + v9);
        v12 = (unsigned int)(v12 + 1);
        *(_DWORD *)v18 = result;
        v18 += 2;
        if ( (unsigned int)v12 >= v2 )
          return result;
      }
      v22 = &v13[2 * v12];
      do
      {
        v23 = 0;
        LODWORD(v24) = v12 + 240;
        do
        {
          v25 = v24;
          v24 = (unsigned int)v24 >> 1;
          v23 += byte_1E5DD1CFDC0[((unsigned int)-(v25 & 1) >> 4) & 0x7F ^ ((unsigned __int64)a1[v24 + 258] >> 4)];
        }
        while ( (_DWORD)v24 != 1 );
        result = (unsigned int)(v23 + v11);
        LODWORD(v12) = v12 + 1;
        *(_DWORD *)v22 = result;
        v22 += 2;
      }
      while ( (unsigned int)v12 < v2 );
    }
  }
  return result;
}

