// RVA 0x4ee20  size 252 B  kind function
// class -
// symbol sub_1E5DCC4EE20  category unclassified
// body is Hex-Rays output, unmodified: 0004ee20.c
// RVA 0x4EE20  EA 0x1E5DCC4EE20  size 252
// name sub_1E5DCC4EE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4EE20(unsigned __int8 **a1)
{
  int v1; // edi
  char *v2; // rsi
  int v4; // eax
  unsigned int v5; // r14d
  unsigned __int8 *v6; // rcx
  int v7; // edx
  _DWORD v9[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  char v11; // [rsp+30h] [rbp-8h] BYREF
  char v12; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v1) = 12;
  v9[1] = 8;
  v9[0] = 12;
  v2 = (char *)v9;
  v10 = 4;
  v4 = *((_DWORD *)a1 + 5);
  v5 = 0;
  while ( 1 )
  {
    ++a1[4];
    ++a1[5];
    if ( *((_BYTE *)a1 + 24) )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
    else
    {
      v6 = *a1;
      if ( *a1 == a1[1] )
      {
        v4 = -1;
      }
      else
      {
        v4 = *v6;
        *a1 = v6 + 1;
      }
      *((_DWORD *)a1 + 5) = v4;
    }
    if ( v4 != -1 )
    {
      v12 = v4;
      sub_1E5DCC4F570(a1 + 7, &v12);
    }
    v4 = *((_DWORD *)a1 + 5);
    if ( v4 == 10 )
      break;
    if ( (unsigned int)(v4 - 48) > 9 )
    {
      if ( (unsigned int)(v4 - 65) > 5 )
      {
        if ( (unsigned int)(v4 - 97) > 5 )
          return 0xFFFFFFFFLL;
        v7 = v4 - 87;
      }
      else
      {
        v7 = v4 - 55;
      }
    }
    else
    {
      v7 = v4 - 48;
    }
    v2 += 4;
    v5 += v7 << v1;
    if ( v2 == &v11 )
      return v5;
    v1 = *(_DWORD *)v2;
  }
  ++a1[6];
  a1[5] = nullptr;
  return 0xFFFFFFFFLL;
}

