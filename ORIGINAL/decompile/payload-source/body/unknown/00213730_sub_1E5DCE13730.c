// RVA 0x213730  size 144 B  kind function
// class -
// symbol sub_1E5DCE13730  category unknown
// body is Hex-Rays output, unmodified: 00213730.c
// RVA 0x213730  EA 0x1E5DCE13730  size 144
// name sub_1E5DCE13730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE13730(__int64 a1, __int64 a2)
{
  int v4; // edx
  signed int v5; // r8d
  __int64 result; // rax
  unsigned int v7; // ecx
  signed int v8; // r9d

  v4 = *(_DWORD *)(a1 + 12);
  v5 = *(_DWORD *)(a2 + 8);
  result = *(unsigned int *)(a2 + 4);
  if ( (_DWORD)result != v5 )
  {
    v7 = *(_DWORD *)(a2 + 4);
    if ( (int)result > v4 )
    {
      *(_DWORD *)(a2 + 4) = v4;
      v7 = v4;
    }
    v8 = v5;
    if ( v5 > v4 )
    {
      *(_DWORD *)(a2 + 8) = v4;
      v8 = v4;
    }
    v5 = v8;
    result = v7;
    if ( v7 == v8 )
      *(_DWORD *)a2 = v7;
  }
  if ( *(_DWORD *)a2 > v4 )
    *(_DWORD *)a2 = v4;
  if ( (_DWORD)result != v5 )
  {
    if ( (int)result >= v5 )
    {
      sub_1E5DCE136A0(a1, a2, v5, result - v5);
      result = *(unsigned int *)(a2 + 8);
      *(_DWORD *)(a2 + 4) = result;
    }
    else
    {
      sub_1E5DCE136A0(a1, a2, result, v5 - result);
      result = *(unsigned int *)(a2 + 4);
      *(_DWORD *)(a2 + 8) = result;
    }
    *(_DWORD *)a2 = result;
    *(_BYTE *)(a2 + 22) = 0;
  }
  return result;
}

