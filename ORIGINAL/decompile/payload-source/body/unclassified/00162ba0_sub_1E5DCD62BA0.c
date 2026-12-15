// RVA 0x162ba0  size 281 B  kind function
// class -
// symbol sub_1E5DCD62BA0  category unclassified
// body is Hex-Rays output, unmodified: 00162ba0.c
// RVA 0x162BA0  EA 0x1E5DCD62BA0  size 281
// name sub_1E5DCD62BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD62BA0(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8)
{
  int v8; // esi
  __int64 v10; // r8
  int v11; // ebx
  unsigned int v13; // ecx
  unsigned int v14; // r15d
  unsigned int v15; // r12d
  unsigned int v16; // edx
  __int64 result; // rax
  _DWORD *v18; // rdi
  _DWORD *v19; // r14
  unsigned int v20; // eax
  _DWORD *v21; // r10
  __int64 v22; // r8

  v8 = a8;
  v10 = a5;
  v11 = a2;
  v13 = a6;
  v14 = 0;
  v15 = 0;
  v16 = a3 - a2;
  result = 2 * a6;
  v18 = (_DWORD *)(a5 + 4 * result);
  v19 = v18 + 1;
  if ( a8 )
  {
    while ( 1 )
    {
      --v8;
      if ( v16 >= a7 )
        break;
      v20 = 0;
      if ( v16 > v13 )
        v20 = a7;
      v21 = (_DWORD *)(v10 + 8LL * (v13 + v20 - v16));
      v22 = a4 - v16;
      result = v15;
      if ( v14 < v15 )
        result = v14;
      if ( *(_BYTE *)(result + v22) == *(_BYTE *)(result + a4) )
      {
        result = (unsigned int)(result + 1);
        if ( (_DWORD)result == a1 )
        {
LABEL_11:
          *v18 = *v21;
          result = (unsigned int)v21[1];
          *v19 = result;
          return result;
        }
        while ( *(_BYTE *)(result + v22) == *(_BYTE *)(result + a4) )
        {
          result = (unsigned int)(result + 1);
          if ( (_DWORD)result == a1 )
            goto LABEL_11;
        }
      }
      if ( *(_BYTE *)(result + v22) >= *(_BYTE *)(result + a4) )
      {
        *v19 = v11;
        v14 = result;
        v11 = *v21;
        v19 = v21;
      }
      else
      {
        *v18 = v11;
        v15 = result;
        v11 = v21[1];
        v18 = v21 + 1;
      }
      v16 = a3 - v11;
      if ( !v8 )
        break;
      v13 = a6;
      v10 = a5;
    }
  }
  *v18 = 0;
  *v19 = 0;
  return result;
}

