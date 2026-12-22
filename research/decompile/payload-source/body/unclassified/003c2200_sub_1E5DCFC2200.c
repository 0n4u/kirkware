// RVA 0x3c2200  size 254 B  kind function
// class -
// symbol sub_1E5DCFC2200  category unclassified
// body is Hex-Rays output, unmodified: 003c2200.c
// RVA 0x3C2200  EA 0x1E5DCFC2200  size 254
// name sub_1E5DCFC2200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFC2200(unsigned int *a1, unsigned int *a2)
{
  unsigned __int8 *v2; // r9
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // edi
  unsigned int v7; // esi
  unsigned int v8; // edx
  unsigned __int64 result; // rax
  __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  __int64 v15; // rbx
  _DWORD **v16; // rdi
  _DWORD *v17; // r11
  unsigned int v18; // edx
  _DWORD *v19; // r10
  _QWORD *v20; // r9
  __int64 v21; // rcx

  v2 = *((unsigned __int8 **)a2 + 1);
  v4 = *a2;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = *a1;
  result = *((_QWORD *)a1 + 1);
  if ( *a1 )
  {
    result += 16LL;
    do
    {
      *(_DWORD *)result &= ~4u;
      *(_DWORD *)(result + 16) = -1;
      result += 40LL;
      --v8;
    }
    while ( v8 );
  }
  if ( (_DWORD)v4 )
  {
    v10 = 0;
    v11 = v4;
    do
    {
      if ( !v5 )
      {
        v6 = *v2;
        v5 = 128;
        ++v2;
      }
      if ( (v6 & v5) != 0 )
      {
        v12 = v10 + *((_QWORD *)a1 + 1);
        result = *(unsigned int *)(v12 + 16);
        if ( (result & 4) == 0 )
        {
          result = (unsigned int)result | 4;
          *(_DWORD *)(v12 + 16) = result;
          if ( v7 < *a1 )
          {
            result = *((_QWORD *)a1 + 2);
            v13 = v7++;
            *(_QWORD *)(result + 8 * v13) = v12;
          }
        }
      }
      v5 >>= 1;
      v10 += 40;
      --v11;
    }
    while ( v11 );
  }
  v14 = 1;
  a1[1] = v7;
  v15 = *((_QWORD *)a1 + 2);
  if ( v7 > 1 )
  {
    v16 = (_DWORD **)(v15 + 8);
    do
    {
      v17 = *v16;
      result = v14 - 1;
      if ( v14 )
      {
        v18 = v14;
        do
        {
          v19 = *(_DWORD **)(v15 + 8 * result);
          v20 = (_QWORD *)(v15 + 8 * result);
          if ( *v19 < *v17 )
            break;
          v21 = v18;
          result = (unsigned int)(result - 1);
          --v18;
          *v20 = v17;
          *(_QWORD *)(v15 + 8 * v21) = v19;
        }
        while ( (unsigned int)result < v14 );
      }
      ++v14;
      ++v16;
    }
    while ( v14 < v7 );
  }
  return result;
}

