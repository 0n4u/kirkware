// RVA 0x395930  size 143 B  kind function
// class -
// symbol sub_1E5DCF95930  category unclassified
// body is Hex-Rays output, unmodified: 00395930.c
// RVA 0x395930  EA 0x1E5DCF95930  size 143
// name sub_1E5DCF95930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF95930(__int64 *a1)
{
  int v1; // eax
  int v3; // r9d
  int v4; // edx
  __int64 result; // rax
  int v6; // edx
  __int64 v7; // rcx

  v1 = *((_DWORD *)a1 + 14) - *((_DWORD *)a1 + 18);
  v3 = *((_DWORD *)a1 + 19);
  v4 = *((_DWORD *)a1 + 17) + *((_DWORD *)a1 + 66);
  *((_DWORD *)a1 + 22) = v1;
  *((_DWORD *)a1 + 24) = v3 + v1;
  result = *a1;
  *((_DWORD *)a1 + 69) = v4;
  v6 = v4 - *((_DWORD *)a1 + 67);
  *((_DWORD *)a1 + 23) = 0;
  *((_DWORD *)a1 + 25) = 0;
  *((_DWORD *)a1 + 68) = 0;
  *((_DWORD *)a1 + 70) = 0;
  *((_DWORD *)a1 + 71) = v6;
  if ( *(_DWORD *)(*(_QWORD *)(result + 144) + 120LL) == 40 )
  {
    v7 = a1[29];
    if ( v7 )
    {
      if ( *(_BYTE *)(v7 + 921) )
      {
        if ( *(_BYTE *)(v7 + 926) )
        {
          result = (unsigned int)(v3 / 2);
          *((_DWORD *)a1 + 68) = result;
          *((_DWORD *)a1 + 70) = result;
        }
      }
    }
  }
  return result;
}

