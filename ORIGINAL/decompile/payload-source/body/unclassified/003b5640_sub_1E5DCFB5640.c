// RVA 0x3b5640  size 91 B  kind function
// class -
// symbol sub_1E5DCFB5640  category unclassified
// body is Hex-Rays output, unmodified: 003b5640.c
// RVA 0x3B5640  EA 0x1E5DCFB5640  size 91
// name sub_1E5DCFB5640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5640(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r10d
  __int64 v4; // rax
  unsigned int v5; // r8d
  unsigned int v7; // r11d
  __int64 v8; // rdx

  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0;
  v4 = v2;
  v5 = *a2 + 1;
  if ( v5 >= v2 )
    v4 = v5;
  v7 = v2 + *(_DWORD *)(a1 + 28);
  if ( (unsigned int)v4 >= v7 )
  {
LABEL_7:
    *a2 = 0;
    return v3;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 32);
    while ( 1 )
    {
      v3 = *(unsigned __int16 *)(v8 + 2 * v4);
      if ( *(_WORD *)(v8 + 2 * v4) )
        break;
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= v7 )
        goto LABEL_7;
    }
    *a2 = v4;
    return v3;
  }
}

