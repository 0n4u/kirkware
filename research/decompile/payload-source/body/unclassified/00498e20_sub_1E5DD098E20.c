// RVA 0x498e20  size 217 B  kind function
// class -
// symbol sub_1E5DD098E20  category unclassified
// body is Hex-Rays output, unmodified: 00498e20.c
// RVA 0x498E20  EA 0x1E5DD098E20  size 217
// name sub_1E5DD098E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD098E20(__int64 a1, int a2, int a3, char a4, int a5, int a6)
{
  __int64 v6; // r10
  int v7; // edx
  __int64 v8; // rbx
  unsigned int v9; // r10d
  char v10; // dl
  int v13; // r8d
  __int64 v14; // rdx
  unsigned int v15; // eax

  v6 = a1;
  v7 = (*(_DWORD *)(a1 + 2944) & (a3 + (a2 << 8))) << *(_DWORD *)(a1 + 2940);
  LODWORD(a1) = a6 + 256;
  v8 = v6 + 2LL * (unsigned int)(3 * v7);
  v9 = 0;
  if ( a4 )
  {
    v13 = 256;
    do
    {
      a5 *= 2;
      v14 = v13 + (a5 & v13) + ((unsigned int)a1 >> 8);
      v15 = (unsigned int)a1 >> 7;
      LODWORD(a1) = 2 * a1;
      v9 += byte_1E5DD1CFDC0[(-(v15 & 1) >> 4)
                           & 0x7F
                           ^ ((unsigned __int64)*(unsigned __int16 *)(v8 + 2 * v14 + 2948) >> 4)];
      v13 &= ~(a1 ^ a5);
    }
    while ( (unsigned int)a1 < 0x10000 );
    return v9;
  }
  else
  {
    do
    {
      v10 = a1;
      a1 = (unsigned int)a1 >> 1;
      v9 += byte_1E5DD1CFDC0[((unsigned int)-(v10 & 1) >> 4)
                           & 0x7F
                           ^ ((unsigned __int64)*(unsigned __int16 *)(v8 + 2 * a1 + 2948) >> 4)];
    }
    while ( (_DWORD)a1 != 1 );
    return v9;
  }
}

