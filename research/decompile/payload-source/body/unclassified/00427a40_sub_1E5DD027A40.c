// RVA 0x427a40  size 126 B  kind function
// class -
// symbol sub_1E5DD027A40  category unclassified
// body is Hex-Rays output, unmodified: 00427a40.c
// RVA 0x427A40  EA 0x1E5DD027A40  size 126
// name sub_1E5DD027A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD027A40(_DWORD *a1, unsigned __int64 a2, char a3)
{
  __int64 v3; // r11
  int v4; // r9d
  unsigned int v5; // eax
  unsigned int v6; // r10d
  __int64 v7; // r8

  v3 = (unsigned int)a1[77];
  v4 = 307200;
  if ( a2 >= 0x4B000 )
  {
    v7 = a2 + v3;
  }
  else
  {
    v5 = a2 + v3;
    v6 = a2 + a1[1266];
    a1[77] = a2 + v3;
    a1[1266] = v6;
    if ( !a3 )
      a1[76] += a2;
    if ( v5 <= 0x4B000 )
    {
      if ( v6 <= 0x5DC000 )
        return 0;
      v4 = 6144000;
      v5 = v6;
    }
    v7 = v5;
  }
  if ( v7 )
  {
    sub_1E5DCFE90A0((__int64)a1, "Too large response headers: %zu > %u", v7, v4);
    return 56;
  }
  return 0;
}

