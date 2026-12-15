// RVA 0x3c3b70  size 209 B  kind function
// class -
// symbol sub_1E5DCFC3B70  category unclassified
// body is Hex-Rays output, unmodified: 003c3b70.c
// RVA 0x3C3B70  EA 0x1E5DCFC3B70  size 209
// name sub_1E5DCFC3B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC3B70(__int64 a1, unsigned int *a2)
{
  unsigned __int8 *v2; // r8
  unsigned int v3; // r11d
  unsigned __int8 *v4; // rdi
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned int v8; // r9d
  unsigned int v9; // r10d
  unsigned int v10; // edx
  unsigned int v11; // r8d
  __int64 v12; // r9
  unsigned __int8 *v13; // r9
  int v14; // eax

  v2 = *(unsigned __int8 **)(a1 + 24);
  v3 = 0;
  v4 = v2 + 10;
  v6 = *a2 + 1;
  result = 0;
  v8 = v2[7] | (v2[6] << 8);
  v9 = v2[9] | (v2[8] << 8);
  if ( v6 >= 0x10000 )
    return 0;
  v10 = v2[7] | (v2[6] << 8);
  if ( v6 >= v8 )
    v10 = v6;
  v11 = v10 - v8;
  v12 = 2 * (v10 - v8) - 1LL;
  if ( v11 < v9 )
  {
    v13 = &v4[v12];
    while ( 1 )
    {
      v14 = v13[1];
      v13 += 2;
      result = *v13 | (unsigned int)(v14 << 8);
      if ( (_DWORD)result )
        break;
      if ( v10 >= 0xFFFF )
        return 0;
      ++v10;
      if ( ++v11 >= v9 )
      {
        *a2 = 0;
        return result;
      }
    }
    v3 = v10;
  }
  *a2 = v3;
  return result;
}

