// RVA 0x446f40  size 547 B  kind function
// class -
// symbol sub_1E5DD046F40  category unclassified
// body is Hex-Rays output, unmodified: 00446f40.c
// RVA 0x446F40  EA 0x1E5DD046F40  size 547
// name sub_1E5DD046F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD046F40(__int64 a1, unsigned __int8 *a2, int a3)
{
  unsigned int v3; // esi
  int v6; // r9d
  unsigned int v7; // edx
  __int64 v8; // rdi
  unsigned int v9; // eax
  unsigned int v10; // eax
  char *v11; // rbx

  v3 = 0;
  v6 = 0x10000;
  if ( (*(_BYTE *)(a1 + 936) & 0x30) == 0x30 )
    return 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = 32LL * v7;
    if ( a2[87] + ((a2[86] + ((a2[85] + (a2[84] << 8)) << 8)) << 8) == *(_DWORD *)&byte_1E5DD1BF720[v8 + 12]
      && a2[91] + ((a2[90] + ((a2[89] + (a2[88] << 8)) << 8)) << 8) == *(_DWORD *)&byte_1E5DD1BF720[v8 + 16]
      && a2[95] + ((a2[94] + ((a2[93] + (a2[92] << 8)) << 8)) << 8) == *(_DWORD *)&byte_1E5DD1BF720[v8 + 20]
      && a2[99] + ((a2[98] + ((a2[97] + (a2[96] << 8)) << 8)) << 8) == *(_DWORD *)&byte_1E5DD1BF720[v8 + 24] )
    {
      if ( !v3 )
      {
        v3 = a2[3] + ((a2[2] + ((a2[1] + (*a2 << 8)) << 8)) << 8);
        v6 = a2[67] + ((a2[66] + ((a2[65] + (a2[64] << 8)) << 8)) << 8);
      }
      if ( v3 == *(_DWORD *)&byte_1E5DD1BF720[v8 + 8] && v6 == *(unsigned __int16 *)&byte_1E5DD1BF720[v8 + 30] )
        break;
    }
    if ( ++v7 >= 7 )
      return 0;
  }
  if ( !a3 )
  {
    v9 = sub_1E5DCF4E6E0(0, nullptr, 0);
    a3 = sub_1E5DCF4E6E0(v9, a2, v3);
  }
  if ( a3 != *(_DWORD *)&byte_1E5DD1BF720[v8]
    || (v10 = sub_1E5DCF4E6F0(0, 0),
        (unsigned int)sub_1E5DCF4E6F0(v10, (__int64)a2) != *(_DWORD *)&byte_1E5DD1BF720[v8 + 4]) )
  {
    sub_1E5DD044B20(a1, (__int64)"Not recognizing known sRGB profile that has been edited", 0);
    return 0;
  }
  v11 = &byte_1E5DD1BF720[v8];
  if ( byte_1E5DD1BF720[v8 + 29] )
  {
    sub_1E5DD044B20(a1, (__int64)"known incorrect sRGB profile", 2);
    return (unsigned int)(unsigned __int8)v11[29] + 1;
  }
  else
  {
    if ( !byte_1E5DD1BF720[v8 + 28] )
      sub_1E5DD044B20(a1, (__int64)"out-of-date sRGB profile with no signature", 0);
    return (unsigned int)(unsigned __int8)v11[29] + 1;
  }
}

