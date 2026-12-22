// RVA 0x348610  size 244 B  kind function
// class -
// symbol sub_1E5DCF48610  category unknown
// body is Hex-Rays output, unmodified: 00348610.c
// RVA 0x348610  EA 0x1E5DCF48610  size 244
// name sub_1E5DCF48610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF48610(__int128 *a1, __int128 *a2, __int128 *a3)
{
  __int128 v6; // xmm2
  __int128 v7; // xmm3
  __int128 *v8; // rcx
  __int128 *v9; // rax
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int128 v12; // xmm2
  __int128 v13; // xmm3
  __int128 *v14; // rax
  __int128 *v15; // rsi
  __int128 v16; // xmm2
  __int128 v17; // xmm3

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
    v8 = a1 + 2;
    v9 = a2 + 2;
    if ( a2 + 2 != a1 + 2 )
    {
      v10 = *v9;
      v11 = a2[3];
      *v9 = *v8;
      a2[3] = a1[3];
      *v8 = v10;
      a1[3] = v11;
    }
  }
  if ( sub_1E5DCC2E140(a3, a2) < 0 )
  {
    if ( a3 != a2 )
    {
      v12 = *a3;
      v13 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v12;
      a2[1] = v13;
    }
    v14 = a2 + 2;
    v15 = a3 + 2;
    if ( v15 != a2 + 2 )
    {
      v16 = *v15;
      v17 = v15[1];
      *v15 = *v14;
      v15[1] = a2[3];
      *v14 = v16;
      a2[3] = v17;
    }
    if ( sub_1E5DCC2E140(a2, a1) < 0 )
      sub_1E5DCF485C0(a2, a1);
  }
}

