// RVA 0x493c10  size 253 B  kind function
// class -
// symbol sub_1E5DD093C10  category unclassified
// body is Hex-Rays output, unmodified: 00493c10.c
// RVA 0x493C10  EA 0x1E5DD093C10  size 253
// name sub_1E5DD093C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD093C10(__int64 a1, int a2, char a3, unsigned int *a4, unsigned __int64 a5)
{
  __int64 v5; // r11
  __int64 v8; // rbx
  unsigned int v9; // r8d
  unsigned int v10; // r10d
  int v11; // r10d
  int v12; // eax
  unsigned int v13; // eax
  int v14; // r10d
  int v15; // edx

  v5 = 0;
  if ( a5 >= 4 )
  {
    v8 = 4LL - (_QWORD)a4;
    do
    {
      v9 = *a4;
      v10 = v5 + a2;
      if ( *a4 >> 26 == 37 )
      {
        v11 = v10 >> 2;
        v12 = -v11;
        if ( a3 )
          v12 = v11;
        *a4 = (v9 + v12) & 0x3FFFFFF | 0x94000000;
      }
      else if ( (v9 & 0x9F000000) == 0x90000000 )
      {
        v13 = ((*a4 >> 26) & 0x18 | v9 & 0xFFFFE0) >> 3;
        if ( ((v13 + 0x20000) & 0x1C0000) == 0 )
        {
          v14 = v10 >> 12;
          v15 = -v14;
          if ( a3 )
            v15 = v14;
          *a4 = v9 & 0x9000001F
              | -((v13 + v15) & 0x20000) & 0xE00000
              | (8 * ((v13 + v15) & 0x3FFFC | ((((_BYTE)v13 + (_BYTE)v15) & 3) << 26)));
        }
      }
      ++a4;
      v5 += 4;
    }
    while ( (unsigned __int64)a4 + v8 <= a5 );
  }
  return v5;
}

