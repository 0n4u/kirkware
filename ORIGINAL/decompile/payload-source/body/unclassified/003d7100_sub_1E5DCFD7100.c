// RVA 0x3d7100  size 183 B  kind function
// class -
// symbol sub_1E5DCFD7100  category unclassified
// body is Hex-Rays output, unmodified: 003d7100.c
// RVA 0x3D7100  EA 0x1E5DCFD7100  size 183
// name sub_1E5DCFD7100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7100(__int64 a1, int a2, int a3, int a4)
{
  int v4; // r10d
  __int64 v5; // rbx
  int v6; // eax
  int v7; // r10d
  __int64 result; // rax
  int v10; // r10d
  char v11; // cl
  _BYTE *v12; // rdx
  int v13; // r10d
  __int64 v14; // rdx

  v4 = *(_DWORD *)(a1 + 4);
  v5 = a2;
  v6 = v4 - 1;
  v7 = -v4;
  result = v7 & (unsigned int)(a3 + v6);
  v10 = a4 & v7;
  if ( a3 == (_DWORD)result )
  {
    result = (unsigned int)((int)result >> *(_DWORD *)a1);
    if ( (int)result >= 0 && (int)result <= *(_DWORD *)(a1 + 160) )
    {
      v11 = a2 & 7;
      v12 = (_BYTE *)(*(_QWORD *)(a1 + 176) + ((__int64)a2 >> 3) - *(_DWORD *)(a1 + 168) * (int)result);
      result = 128 >> v11;
      *v12 |= result;
    }
  }
  if ( a4 == v10 )
  {
    v13 = v10 >> *(_DWORD *)a1;
    if ( v13 >= 0 && v13 <= *(_DWORD *)(a1 + 160) )
    {
      v14 = (v5 >> 3) - *(_DWORD *)(a1 + 168) * v13;
      result = *(_QWORD *)(a1 + 176);
      *(_BYTE *)(v14 + result) |= 128 >> (v5 & 7);
    }
  }
  return result;
}

