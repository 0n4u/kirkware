// RVA 0x1661e0  size 445 B  kind function
// class -
// symbol sub_1E5DCD661E0  category unclassified
// body is Hex-Rays output, unmodified: 001661e0.c
// RVA 0x1661E0  EA 0x1E5DCD661E0  size 445
// name sub_1E5DCD661E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD661E0(unsigned __int16 *a1, int a2, unsigned int a3, _DWORD *a4, __int64 a5)
{
  unsigned __int64 v7; // r10
  _DWORD *v10; // rdi
  int v11; // ebp
  unsigned __int64 result; // rax
  int v13; // r13d
  int v14; // r15d
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // r10
  unsigned int i; // edx
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rdi
  int v22; // r9d
  unsigned int k; // edx
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  _DWORD *v26; // r10
  int v27; // r9d
  unsigned int j; // eax
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx

  v7 = (*a1 ^ 0x7F0uLL) >> 4;
  v10 = a4;
  v11 = *(_DWORD *)(a5 + 4 * ((unsigned __int64)*a1 >> 4));
  result = (unsigned __int64)a1[1] >> 4;
  v13 = *(_DWORD *)(a5 + 4 * v7) + *(_DWORD *)(a5 + 4 * ((a1[1] ^ 0x7F0uLL) >> 4));
  v14 = *(_DWORD *)(a5 + 4 * v7) + *(_DWORD *)(a5 + 4 * result);
  LODWORD(v15) = 0;
  while ( (unsigned int)v15 < a3 )
  {
    v16 = 0;
    v17 = (unsigned int)(8 * a2);
    for ( i = v15 | 8; i != 1; i >>= 1 )
    {
      v19 = (unsigned __int64)a1[v17 + 2 + ((unsigned __int64)i >> 1)] >> 4;
      v20 = -(i & 1);
      v16 += *(_DWORD *)(a5 + 4 * ((v20 >> 4) & 0x7F ^ v19));
    }
    result = (unsigned int)(v16 + v11);
    v15 = (unsigned int)(v15 + 1);
    *v10++ = result;
    if ( (unsigned int)v15 >= 8 )
    {
      if ( (unsigned int)v15 >= 0x10 )
      {
LABEL_12:
        if ( (unsigned int)v15 < a3 )
        {
          v26 = &a4[v15];
          do
          {
            v27 = 0;
            for ( j = (v15 - 16) | 0x100; j != 1; j >>= 1 )
            {
              v29 = (unsigned __int64)a1[((unsigned __int64)j >> 1) + 258] >> 4;
              v30 = -(j & 1);
              v27 += *(_DWORD *)(a5 + 4 * ((v30 >> 4) & 0x7F ^ v29));
            }
            result = (unsigned int)(v27 + v13);
            LODWORD(v15) = v15 + 1;
            *v26++ = result;
          }
          while ( (unsigned int)v15 < a3 );
        }
      }
      else
      {
        v21 = &a4[v15];
        while ( (unsigned int)v15 < a3 )
        {
          v22 = 0;
          for ( k = (v15 - 8) | 8; k != 1; k >>= 1 )
          {
            v24 = (unsigned __int64)a1[v17 + 130 + ((unsigned __int64)k >> 1)] >> 4;
            v25 = -(k & 1);
            v22 += *(_DWORD *)(a5 + 4 * ((v25 >> 4) & 0x7F ^ v24));
          }
          result = (unsigned int)(v22 + v14);
          v15 = (unsigned int)(v15 + 1);
          *v21++ = result;
          if ( (unsigned int)v15 >= 0x10 )
            goto LABEL_12;
        }
      }
      return result;
    }
  }
  return result;
}

