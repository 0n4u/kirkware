// RVA 0x3d4bb0  size 145 B  kind function
// class -
// symbol sub_1E5DCFD4BB0  category unclassified
// body is Hex-Rays output, unmodified: 003d4bb0.c
// RVA 0x3D4BB0  EA 0x1E5DCFD4BB0  size 145
// name sub_1E5DCFD4BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD4BB0(int a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // r11d
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned __int16 v8; // r9
  unsigned int i; // r10d
  int v10; // eax
  __int64 v11; // rdx

  v4 = a2;
  result = (unsigned int)(*(_DWORD *)(a4 + 8) * (a1 / 4));
  v6 = *(_QWORD *)a4 - (int)result;
  if ( a2 )
  {
    v7 = a3 + 2;
    do
    {
      --v4;
      v8 = 0;
      for ( i = ((unsigned int)*(unsigned __int8 *)(v7 + 2) + 8) >> 4;
            v8 < *(_WORD *)v7;
            *(_BYTE *)(v11 + v6) = i
                                 + *(_BYTE *)(v11 + v6)
                                 - ((unsigned __int16)(i + *(unsigned __int8 *)(v11 + v6)) >> 8) )
      {
        v10 = *(__int16 *)(v7 - 2) + v8++;
        v11 = v10 / 4;
        result = (i + *(unsigned __int8 *)(v11 + v6)) >> 8;
      }
      v7 += 6;
    }
    while ( v4 );
  }
  return result;
}

