// RVA 0x8d2f0  size 442 B  kind function
// class -
// symbol sub_1E5DCC8D2F0  category unknown
// body is Hex-Rays output, unmodified: 0008d2f0.c
// RVA 0x8D2F0  EA 0x1E5DCC8D2F0  size 442
// name sub_1E5DCC8D2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8D2F0(__int64 a1)
{
  int v1; // eax
  int v3; // eax
  __int64 v5; // rcx
  char v6; // al
  int v7; // eax
  unsigned int v8; // edi

  v1 = *(_DWORD *)(a1 + 124);
  if ( v1 != 92 )
  {
    if ( v1 == 91 )
    {
      sub_1E5DCC89C80((char **)a1);
      v8 = *(_DWORD *)(a1 + 124);
      if ( v8 == 58 || v8 == 61 || v8 == 46 )
      {
        sub_1E5DCC89C80((char **)a1);
        sub_1E5DCC8DCD0(a1, v8);
        return 2;
      }
      else
      {
        *(_DWORD *)(a1 + 116) = 91;
        return 1;
      }
    }
    else if ( v1 == 93 || v1 == -1 )
    {
      return 0;
    }
    else
    {
      *(_DWORD *)(a1 + 116) = *(char *)(a1 + 120);
      sub_1E5DCC89C80((char **)a1);
      return 1;
    }
  }
  sub_1E5DCC89C80((char **)a1);
  v3 = *(_DWORD *)(a1 + 128);
  if ( (v3 & 0x200000) == 0 )
  {
    if ( (v3 & 0x10000) != 0 && (unsigned __int8)sub_1E5DCC8D4B0(a1, *(unsigned __int8 *)(a1 + 120)) )
      goto LABEL_22;
    if ( (*(_DWORD *)(a1 + 128) & 0x8000) != 0 )
    {
      v6 = *(_BYTE *)(a1 + 120);
      if ( v6 == 97 )
      {
        v7 = 7;
LABEL_21:
        *(_DWORD *)(a1 + 116) = v7;
LABEL_22:
        sub_1E5DCC89C80((char **)a1);
        return 1;
      }
      if ( v6 == 98 )
      {
        v7 = 8;
        goto LABEL_21;
      }
    }
    *(_DWORD *)(a1 + 116) = 92;
    return 1;
  }
  if ( (v3 & 0x4000) != 0 && *(_BYTE *)(a1 + 120) == 92 )
  {
    *(_DWORD *)(a1 + 116) = 92;
    sub_1E5DCC89C80((char **)a1);
    return 1;
  }
  if ( (v3 & 0x20000) != 0 && sub_1E5DCC8BA10(a1, 0) )
    return 2;
  if ( sub_1E5DCC8B900(a1, 2u, 0x7FFFFFFF) )
  {
    if ( *(_DWORD *)(a1 + 116) )
      sub_1E5DCC88F10(v5, 2u);
    return 1;
  }
  return (unsigned __int8)sub_1E5DCC8BC80(a1);
}

