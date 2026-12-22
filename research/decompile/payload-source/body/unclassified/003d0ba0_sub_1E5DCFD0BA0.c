// RVA 0x3d0ba0  size 252 B  kind function
// class -
// symbol sub_1E5DCFD0BA0  category unclassified
// body is Hex-Rays output, unmodified: 003d0ba0.c
// RVA 0x3D0BA0  EA 0x1E5DCFD0BA0  size 252
// name sub_1E5DCFD0BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0BA0(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // ebx
  unsigned int v3; // r11d
  unsigned __int8 *v4; // r8
  unsigned int v5; // edx
  unsigned int v6; // r9d

  result = *(unsigned int *)(a1 + 52);
  v2 = *(_DWORD *)(a1 + 44) + 1;
  v3 = *(_DWORD *)(a1 + 56);
  if ( (unsigned int)result >= v3 )
  {
LABEL_8:
    *(_BYTE *)(a1 + 40) = 0;
  }
  else
  {
    while ( 1 )
    {
      v4 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + (unsigned int)(12 * result));
      v5 = v4[19] | ((v4[18] | ((v4[17] | (v4[16] << 8)) << 8)) << 8);
      v6 = v4[27] | ((v4[26] | ((v4[25] | (v4[24] << 8)) << 8)) << 8);
      if ( v2 >= v5 )
        v5 = v2;
      v2 = v5;
      if ( v5 <= (v4[23] | ((v4[22] | ((v4[21] | (v4[20] << 8)) << 8)) << 8))
        && v6
        && v6 < *(_DWORD *)(*(_QWORD *)a1 + 16LL) )
      {
        break;
      }
      result = (unsigned int)(result + 1);
      if ( (unsigned int)result >= v3 )
        goto LABEL_8;
    }
    *(_DWORD *)(a1 + 44) = v5;
    *(_DWORD *)(a1 + 48) = v6;
    *(_DWORD *)(a1 + 52) = result;
  }
  return result;
}

