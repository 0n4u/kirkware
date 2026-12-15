// RVA 0x3c3f30  size 269 B  kind function
// class -
// symbol sub_1E5DCFC3F30  category unclassified
// body is Hex-Rays output, unmodified: 003c3f30.c
// RVA 0x3C3F30  EA 0x1E5DCFC3F30  size 269
// name sub_1E5DCFC3F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC3F30(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned __int8 *v3; // r10
  int v4; // eax
  unsigned __int8 *v5; // r8
  int v6; // r11d
  unsigned int v7; // r9d
  unsigned __int8 *v8; // rcx
  unsigned int v9; // r11d

  v2 = 0;
  v3 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 8208LL);
  v4 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 8207LL)
     | ((*(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 8206LL)
       | ((*(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 8205LL)
         | (*(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 8204LL) << 8)) << 8)) << 8);
  if ( v4 )
  {
    while ( 1 )
    {
      v5 = v3;
      v6 = v3[8] << 8;
      v7 = v3[3] | ((v3[2] | ((v3[1] | (*v3 << 8)) << 8)) << 8);
      v8 = v3 + 8;
      v3 += 12;
      v9 = *(v3 - 1) | ((*(v3 - 2) | ((v8[1] | v6) << 8)) << 8);
      if ( a2 < v7 )
        break;
      if ( a2 <= (v5[7] | ((v5[6] | ((v5[5] | (v5[4] << 8)) << 8)) << 8)) )
      {
        if ( v9 > v7 - a2 - 1 )
          return 0;
        return a2 + v9 - v7;
      }
      if ( !--v4 )
        return 0;
    }
  }
  return v2;
}

