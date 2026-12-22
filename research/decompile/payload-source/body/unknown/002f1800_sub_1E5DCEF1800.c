// RVA 0x2f1800  size 232 B  kind function
// class -
// symbol sub_1E5DCEF1800  category unknown
// body is Hex-Rays output, unmodified: 002f1800.c
// RVA 0x2F1800  EA 0x1E5DCEF1800  size 232
// name sub_1E5DCEF1800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEF1800(__int128 *a1, __int128 *a2, __int128 *a3)
{
  __int128 v6; // xmm2
  __int128 v7; // xmm3
  __int64 v8; // rcx
  __int64 v9; // rax
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int64 v12; // rcx
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  __int64 v15; // rcx

  if ( sub_1E5DCC2E140(a2, a1) < 0 )
  {
    if ( a2 != a1 )
    {
      v6 = *a2;
      v7 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v6;
      a1[1] = v7;
    }
    v8 = *((_QWORD *)a2 + 4);
    *((_QWORD *)a2 + 4) = *((_QWORD *)a1 + 4);
    *((_QWORD *)a1 + 4) = v8;
  }
  LOBYTE(v9) = sub_1E5DCC2E140(a3, a2);
  if ( (v9 & 0x80u) != 0LL )
  {
    if ( a3 != a2 )
    {
      v10 = *a3;
      v11 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v10;
      a2[1] = v11;
    }
    v12 = *((_QWORD *)a3 + 4);
    *((_QWORD *)a3 + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)a2 + 4) = v12;
    LOBYTE(v9) = sub_1E5DCC2E140(a2, a1);
    if ( (v9 & 0x80u) != 0LL )
    {
      if ( a2 != a1 )
      {
        v13 = *a2;
        v14 = a2[1];
        *a2 = *a1;
        a2[1] = a1[1];
        *a1 = v13;
        a1[1] = v14;
      }
      v9 = *((_QWORD *)a1 + 4);
      v15 = *((_QWORD *)a2 + 4);
      *((_QWORD *)a2 + 4) = v9;
      *((_QWORD *)a1 + 4) = v15;
    }
  }
  return v9;
}

