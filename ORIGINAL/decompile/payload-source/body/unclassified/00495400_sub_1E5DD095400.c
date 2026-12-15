// RVA 0x495400  size 706 B  kind function
// class -
// symbol sub_1E5DD095400  category unclassified
// body is Hex-Rays output, unmodified: 00495400.c
// RVA 0x495400  EA 0x1E5DD095400  size 706
// name sub_1E5DD095400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD095400(unsigned __int16 *a1, unsigned int a2, char a3)
{
  __int64 v4; // rcx
  _DWORD *v5; // rax
  __int64 result; // rax
  _WORD *v7; // rdi
  __int64 i; // rcx
  __int64 v9; // rbx
  unsigned int *v10; // r13
  unsigned __int16 *v11; // r15
  unsigned int v12; // ebp
  int v13; // edx
  int v14; // r14d
  int v15; // r12d
  unsigned __int16 *v16; // r11
  int v17; // r9d
  unsigned int v18; // r8d
  char v19; // dl
  unsigned __int16 *v20; // r11
  int v21; // r9d
  unsigned int v22; // r8d
  char v23; // dl
  unsigned __int16 *v24; // r9
  int v25; // r8d
  __int64 v26; // rdi
  char v27; // dl
  __int64 v28; // [rsp+40h] [rbp+8h]
  int v29; // [rsp+50h] [rbp+18h]

  *(_DWORD *)a1 = 67109888;
  v4 = a2;
  v28 = a2;
  if ( a2 )
  {
    v5 = a1 + 4;
    do
    {
      *(v5 - 1) = 67109888;
      *v5 = 67109888;
      v5[1] = 67109888;
      v5[2] = 67109888;
      v5[63] = 67109888;
      v5[64] = 67109888;
      v5[65] = 67109888;
      v5[66] = 67109888;
      v5 += 4;
      --v4;
    }
    while ( v4 );
  }
  result = 1024;
  v7 = a1 + 258;
  for ( i = 256; i; --i )
    *v7++ = 1024;
  if ( !a3 && a2 )
  {
    v9 = 0;
    v10 = (unsigned int *)(a1 + 9220);
    v11 = a1 + 514;
    do
    {
      v12 = *((_DWORD *)a1 + 4609);
      *v10 = v12;
      v13 = byte_1E5DD1CFDC0[(*a1 ^ 0x7F0uLL) >> 4];
      v29 = byte_1E5DD1CFDC0[(unsigned __int64)*a1 >> 4];
      result = 0;
      v14 = v13 + byte_1E5DD1CFDC0[(unsigned __int64)a1[1] >> 4];
      v15 = v13 + byte_1E5DD1CFDC0[(a1[1] ^ 0x7F0uLL) >> 4];
      if ( v12 )
      {
        v16 = v11;
        while ( (unsigned int)result < 8 )
        {
          v17 = 0;
          v18 = result + 8;
          do
          {
            v19 = v18;
            v18 >>= 1;
            v17 += byte_1E5DD1CFDC0[((unsigned int)-(v19 & 1) >> 4) & 0x7F ^ ((unsigned __int64)a1[v9 + 2 + v18] >> 4)];
          }
          while ( v18 != 1 );
          result = (unsigned int)(result + 1);
          *(_DWORD *)v16 = v17 + v29;
          v16 += 2;
          if ( (unsigned int)result >= v12 )
            goto LABEL_16;
        }
        if ( (unsigned int)result < v12 )
        {
          v20 = &v11[2 * result];
          while ( (unsigned int)result < 0x10 )
          {
            v21 = 0;
            v22 = result;
            do
            {
              v23 = v22;
              v22 >>= 1;
              v21 += byte_1E5DD1CFDC0[((unsigned int)-(v23 & 1) >> 4)
                                    & 0x7F
                                    ^ ((unsigned __int64)a1[v9 + 130 + v22] >> 4)];
            }
            while ( v22 != 1 );
            result = (unsigned int)(result + 1);
            *(_DWORD *)v20 = v21 + v14;
            v20 += 2;
            if ( (unsigned int)result >= v12 )
              goto LABEL_16;
          }
          v24 = &v11[2 * result];
          do
          {
            v25 = 0;
            LODWORD(v26) = result + 240;
            do
            {
              v27 = v26;
              v26 = (unsigned int)v26 >> 1;
              v25 += byte_1E5DD1CFDC0[((unsigned int)-(v27 & 1) >> 4) & 0x7F ^ ((unsigned __int64)a1[v26 + 258] >> 4)];
            }
            while ( (_DWORD)v26 != 1 );
            result = (unsigned int)(result + 1);
            *(_DWORD *)v24 = v25 + v15;
            v24 += 2;
          }
          while ( (unsigned int)result < v12 );
        }
      }
LABEL_16:
      ++v10;
      v11 += 544;
      v9 += 8;
      --v28;
    }
    while ( v28 );
  }
  return result;
}

