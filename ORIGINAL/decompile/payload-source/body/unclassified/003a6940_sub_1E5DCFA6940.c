// RVA 0x3a6940  size 214 B  kind function
// class -
// symbol sub_1E5DCFA6940  category unclassified
// body is Hex-Rays output, unmodified: 003a6940.c
// RVA 0x3A6940  EA 0x1E5DCFA6940  size 214
// name sub_1E5DCFA6940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6940(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // r11d
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  unsigned int v5; // eax
  unsigned int v6; // r10d
  __int64 result; // rax

  v2 = *a2 + 1;
LABEL_2:
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 24);
  v5 = v4 >> 1;
  while ( v3 < v4 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * v5);
    if ( v6 == v2 )
    {
      if ( !v5 )
      {
        ++v2;
        goto LABEL_2;
      }
      *a2 = v2;
      return v5 + 1;
    }
    if ( v6 >= v2 )
      v4 = v5;
    else
      v3 = v5 + 1;
    v5 += v2 - v6;
    if ( v5 >= v4 || v5 < v3 )
      v5 = v3 + ((v4 - v3) >> 1);
  }
  if ( v3 >= *(_DWORD *)(a1 + 24) )
  {
    result = 0;
  }
  else
  {
    if ( v3 )
    {
      *a2 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * v3);
      return v3 + 1;
    }
    result = 0;
  }
  *a2 = 0;
  return result;
}

