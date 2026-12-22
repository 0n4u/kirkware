// RVA 0x4afb0  size 173 B  kind function
// class -
// symbol sub_1E5DCC4AFB0  category unclassified
// body is Hex-Rays output, unmodified: 0004afb0.c
// RVA 0x4AFB0  EA 0x1E5DCC4AFB0  size 173
// name sub_1E5DCC4AFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC4AFB0(__int128 *a1, __int128 *a2, __int128 *a3)
{
  __int128 v3; // xmm3
  __int128 v4; // xmm4
  __int64 v5; // xmm2_8
  __int128 v6; // xmm2
  __int128 v7; // xmm3
  __int64 v8; // xmm4_8

  if ( *((float *)a2 + 9) > *((float *)a1 + 9) )
  {
    v3 = *a2;
    v4 = a2[1];
    v5 = *((_QWORD *)a2 + 4);
    *a2 = *a1;
    a2[1] = a1[1];
    *((_QWORD *)a2 + 4) = *((_QWORD *)a1 + 4);
    *a1 = v3;
    a1[1] = v4;
    *((_QWORD *)a1 + 4) = v5;
  }
  if ( *((float *)a3 + 9) > *((float *)a2 + 9) )
  {
    v6 = *a3;
    v7 = a3[1];
    v8 = *((_QWORD *)a3 + 4);
    *a3 = *a2;
    a3[1] = a2[1];
    *((_QWORD *)a3 + 4) = *((_QWORD *)a2 + 4);
    *a2 = v6;
    a2[1] = v7;
    *((_QWORD *)a2 + 4) = v8;
    if ( *((float *)a2 + 9) > *((float *)a1 + 9) )
    {
      *a2 = *a1;
      a2[1] = a1[1];
      *((_QWORD *)a2 + 4) = *((_QWORD *)a1 + 4);
      *a1 = v6;
      a1[1] = v7;
      *((_QWORD *)a1 + 4) = v8;
    }
  }
}

