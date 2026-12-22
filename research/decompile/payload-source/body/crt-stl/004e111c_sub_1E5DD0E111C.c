// RVA 0x4e111c  size 338 B  kind function
// class -
// symbol sub_1E5DD0E111C  category crt-stl
// body is Hex-Rays output, unmodified: 004e111c.c
// RVA 0x4E111C  EA 0x1E5DD0E111C  size 338
// name sub_1E5DD0E111C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E111C(
        __int64 *a1,
        _BYTE *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        int a8,
        int a9,
        __int64 a10)
{
  __int64 v11; // rcx
  int v13; // eax
  _BOOL8 v14; // r8
  int v15; // edx
  int v16; // r15d
  _BYTE *v17; // rbx
  __int64 result; // rax
  int v19; // eax
  __int128 v21; // [rsp+40h] [rbp-18h] BYREF

  v11 = *a1;
  v21 = 0;
  v13 = sub_1E5DD0ED54C(v11, a6, 0, (unsigned int)&v21, a4, a5);
  v14 = (_DWORD)v21 == 45;
  v15 = a3 - v14;
  v16 = DWORD1(v21) - 1;
  v17 = &a2[v14];
  if ( a3 == -1 )
    v15 = -1;
  result = sub_1E5DD0ED43C((_DWORD)v17, v15, a6, (unsigned int)&v21, v13, a9, a10);
  if ( (_DWORD)result )
  {
    *a2 = 0;
  }
  else
  {
    v19 = DWORD1(v21) - 1;
    if ( DWORD1(v21) - 1 < -4 || v19 >= a6 )
    {
      return sub_1E5DD0E0D10(a2, a3, a6, a7, a8, (__int64)&v21, 1u, a10);
    }
    else
    {
      if ( v16 < v19 )
      {
        while ( *v17++ )
          ;
        *(v17 - 2) = 0;
      }
      return sub_1E5DD0E0FCC(a2, a3, a6, (__int64)&v21, 1, a10);
    }
  }
  return result;
}

