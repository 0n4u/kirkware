// RVA 0x4d1f0  size 210 B  kind function
// class -
// symbol sub_1E5DCC4D1F0  category unclassified
// body is Hex-Rays output, unmodified: 0004d1f0.c
// RVA 0x4D1F0  EA 0x1E5DCC4D1F0  size 210
// name sub_1E5DCC4D1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4D1F0(unsigned __int8 **a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  __int64 v4; // rdi
  int v9; // ecx
  unsigned __int8 *v10; // rax
  char v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = 1;
  if ( a3 <= 1 )
    return a4;
  v9 = *((_DWORD *)a1 + 5);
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
      v10 = *a1;
      if ( *a1 == a1[1] )
      {
        v9 = -1;
      }
      else
      {
        v9 = *v10;
        *a1 = v10 + 1;
      }
      *((_DWORD *)a1 + 5) = v9;
    }
    if ( v9 != -1 )
    {
      v12 = v9;
      sub_1E5DCC4F570(a1 + 7, &v12);
    }
    v9 = *((_DWORD *)a1 + 5);
    if ( v9 == 10 )
    {
      ++a1[6];
      a1[5] = nullptr;
    }
    if ( (_BYTE)v9 != *(_BYTE *)(v4 + a2) )
      break;
    if ( ++v4 >= a3 )
      return a4;
  }
  a1[14] = "invalid literal";
  return 14;
}

