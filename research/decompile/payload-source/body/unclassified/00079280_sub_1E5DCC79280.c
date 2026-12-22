// RVA 0x79280  size 245 B  kind function
// class -
// symbol sub_1E5DCC79280  category unclassified
// body is Hex-Rays output, unmodified: 00079280.c
// RVA 0x79280  EA 0x1E5DCC79280  size 245
// name sub_1E5DCC79280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC79280(__int64 *a1, unsigned __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]

  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v11 = v5;
  DWORD2(v11) = 0;
  v6 = v4;
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v7 = *a2;
    do
    {
      *(_QWORD *)&v11 = v5;
      if ( *(_QWORD *)(v5 + 32) >= v7 )
      {
        DWORD2(v11) = 1;
        v6 = v5;
      }
      else
      {
        DWORD2(v11) = 0;
        v5 += 16;
      }
      v5 = *(_QWORD *)v5;
    }
    while ( !*(_BYTE *)(v5 + 25) );
  }
  if ( *(_BYTE *)(v6 + 25) || *a2 < *(_QWORD *)(v6 + 32) )
  {
    if ( a1[1] == 0x555555555555555LL )
      sub_1E5DCC2D740();
    v10 = (unsigned __int64)a1;
    v8 = sub_1E5DD09BEE4(48);
    *(_QWORD *)(v8 + 32) = *a2;
    *(_QWORD *)(v8 + 40) = 0;
    *(_QWORD *)v8 = v4;
    *(_QWORD *)(v8 + 8) = v4;
    *(_QWORD *)(v8 + 16) = v4;
    *(_WORD *)(v8 + 24) = 0;
    v10 = v11;
    v6 = sub_1E5DCC2E560(a1, (__int64)&v10, v8);
  }
  return v6 + 40;
}

