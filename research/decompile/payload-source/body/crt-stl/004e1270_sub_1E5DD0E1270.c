// RVA 0x4e1270  size 278 B  kind function
// class -
// symbol sub_1E5DD0E1270  category crt-stl
// body is Hex-Rays output, unmodified: 004e1270.c
// RVA 0x4E1270  EA 0x1E5DD0E1270  size 278
// name sub_1E5DD0E1270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E1270(unsigned __int64 *a1, __int64 a2, __int16 a3, int a4)
{
  int v4; // r14d
  unsigned __int64 v6; // rbx
  int v9; // eax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  char v12; // dl

  v4 = a3;
  v6 = (a2 & *a1 & 0xFFFFFFFFFFFFFLL) >> a3;
  if ( !a4 )
    return (unsigned __int16)v6 >= 8u;
  v9 = sub_1E5DD0E44C0();
  switch ( v9 )
  {
    case 0:
      v10 = *a1;
      v11 = (a2 & *a1 & 0xFFFFFFFFFFFFFLL) >> v4;
      if ( (unsigned __int16)v11 > 8u )
        return 1;
      if ( (unsigned __int16)v11 >= 8u )
      {
        v12 = 1;
        if ( (v10 & ((1LL << v4) - 1) & 0xFFFFFFFFFFFFFLL) == 0 )
        {
          if ( v4 == 48 )
            LOBYTE(v10) = (v10 & 0x7FF0000000000000LL) != 0;
          else
            v10 = (a2 & (v10 >> 4) & 0xFFFFFFFFFFFFLL) >> v4;
          return v10 & 1;
        }
        return v12;
      }
      return 0;
    case 512:
      return (_WORD)v6 && (*a1 & 0x8000000000000000uLL) == 0LL;
    case 256:
      return (_WORD)v6 && (*a1 & 0x8000000000000000uLL) != 0LL;
  }
  return 0;
}

