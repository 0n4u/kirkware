// RVA 0x3d08f0  size 298 B  kind function
// class -
// symbol sub_1E5DCFD08F0  category unclassified
// body is Hex-Rays output, unmodified: 003d08f0.c
// RVA 0x3D08F0  EA 0x1E5DCFD08F0  size 298
// name sub_1E5DCFD08F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD08F0(__int64 *a1)
{
  unsigned int v2; // r11d
  __int64 result; // rax
  unsigned int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // rsi
  unsigned __int8 *v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  unsigned int v12; // edx

  v2 = *((_DWORD *)a1 + 13);
  result = (unsigned int)(*((_DWORD *)a1 + 11) + 1);
  v4 = *((_DWORD *)a1 + 14);
  if ( v2 < v4 )
  {
    v5 = a1[3];
    v6 = *a1;
    do
    {
      v7 = (unsigned __int8 *)(v5 + 12 * v2);
      v8 = v7[19] | ((v7[18] | ((v7[17] | (v7[16] << 8)) << 8)) << 8);
      v9 = v7[23] | ((v7[22] | ((v7[21] | (v7[20] << 8)) << 8)) << 8);
      v10 = v7[27] | ((v7[26] | ((v7[25] | (v7[24] << 8)) << 8)) << 8);
      v11 = v8;
      if ( (unsigned int)result >= v8 )
        v11 = result;
      result = v11;
      if ( v11 <= v9 )
      {
        while ( v10 <= v8 - (unsigned int)result - 1 )
        {
          v12 = result + v10 - v8;
          if ( v12 )
          {
            if ( v12 >= *(_DWORD *)(v6 + 16) )
              break;
            *((_DWORD *)a1 + 11) = result;
            *((_DWORD *)a1 + 12) = v12;
            *((_DWORD *)a1 + 13) = v2;
            return result;
          }
          if ( (_DWORD)result == -1 )
            goto LABEL_13;
          result = (unsigned int)(result + 1);
          if ( (unsigned int)result > v9 )
            break;
        }
      }
      ++v2;
    }
    while ( v2 < v4 );
  }
LABEL_13:
  *((_BYTE *)a1 + 40) = 0;
  return result;
}

