// RVA 0x4df018  size 190 B  kind function
// class -
// symbol sub_1E5DD0DF018  category crt-stl
// body is Hex-Rays output, unmodified: 004df018.c
// RVA 0x4DF018  EA 0x1E5DD0DF018  size 190
// name sub_1E5DD0DF018
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0DF018(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rax
  _OWORD *v3; // r8
  __int128 v4; // xmm1

  if ( a2 && a1 && (_OWORD *)a1 != a2 )
  {
    v2 = 2;
    v3 = (_OWORD *)a1;
    do
    {
      *v3 = *a2;
      v3[1] = a2[1];
      v3[2] = a2[2];
      v3[3] = a2[3];
      v3[4] = a2[4];
      v3[5] = a2[5];
      v3[6] = a2[6];
      v3 += 8;
      v4 = a2[7];
      a2 += 8;
      *(v3 - 1) = v4;
      --v2;
    }
    while ( v2 );
    *v3 = *a2;
    v3[1] = a2[1];
    v3[2] = a2[2];
    v3[3] = a2[3];
    v3[4] = a2[4];
    *((_QWORD *)v3 + 10) = *((_QWORD *)a2 + 10);
    *(_DWORD *)(a1 + 16) = 0;
    sub_1E5DD0EA878(a1);
  }
}

