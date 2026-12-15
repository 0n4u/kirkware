// RVA 0x4e0d10  size 481 B  kind function
// class -
// symbol sub_1E5DD0E0D10  category crt-stl
// body is Hex-Rays output, unmodified: 004e0d10.c
// RVA 0x4E0D10  EA 0x1E5DD0E0D10  size 481
// name sub_1E5DD0E0D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E0D10(
        _BYTE *a1,
        unsigned __int64 a2,
        int a3,
        char a4,
        int a5,
        __int64 a6,
        unsigned __int8 a7,
        __int64 a8)
{
  int v8; // eax
  __int64 v9; // rbp
  _BYTE *v14; // rdx
  __int64 v15; // r8
  _BYTE *v16; // rbx
  _BYTE *v17; // rbx
  __int64 v18; // rdx
  _BYTE *v19; // rcx
  int v20; // r8d

  v8 = 0;
  v9 = a3;
  if ( a3 > 0 )
    v8 = a3;
  if ( a2 > v8 + 9 )
  {
    if ( a7 )
    {
      v14 = &a1[*(_DWORD *)a6 == 45];
      if ( a3 > 0 )
      {
        v15 = -1;
        do
          ++v15;
        while ( v14[v15] );
        memmove(v14 + 1, v14, v15 + 1);
      }
    }
    v16 = a1;
    if ( *(_DWORD *)a6 == 45 )
    {
      *a1 = 45;
      v16 = a1 + 1;
    }
    if ( (int)v9 > 0 )
    {
      *v16 = v16[1];
      ++v16;
      if ( !*(_BYTE *)(a8 + 40) )
        sub_1E5DD0C5130(a8);
      *v16 = ***(_BYTE ***)(*(_QWORD *)(a8 + 24) + 248LL);
    }
    v17 = &v16[v9 + (a7 ^ 1LL)];
    v18 = a2 + a1 - v17;
    if ( a2 == -1 )
      v18 = -1;
    if ( (unsigned int)sub_1E5DD0D2DD0(v17, v18, (__int64)"e+000") )
      invalid_parameter_noinfo_noreturn();
    v19 = v17 + 2;
    if ( a4 )
      *v17 = 69;
    if ( **(_BYTE **)(a6 + 8) != 48 )
    {
      v20 = *(_DWORD *)(a6 + 4) - 1;
      if ( v20 < 0 )
      {
        v20 = 1 - *(_DWORD *)(a6 + 4);
        v17[1] = 45;
      }
      if ( v20 >= 100 )
      {
        v17[2] += v20 / 100;
        v20 %= 100;
      }
      if ( v20 >= 10 )
      {
        v17[3] += v20 / 10;
        LOBYTE(v20) = v20 % 10;
      }
      v17[4] += v20;
    }
    if ( a5 == 2 && *v19 == 48 )
      memmove(v19, v17 + 3, 3u);
    return 0;
  }
  else
  {
    *(_BYTE *)(a8 + 48) = 1;
    *(_DWORD *)(a8 + 44) = 34;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a8);
    return 34;
  }
}

