// RVA 0x348610  EA 0x1E5DCF48610  size 244
// name sub_1E5DCF48610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF48610(__int128 *a1, __int128 *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int128 *v11; // rcx
  __int128 *v12; // rax
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  __int64 v15; // r8
  __int64 v16; // r9
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int128 *v19; // rax
  __int128 *v20; // rsi
  __int128 v21; // xmm2
  __int128 v22; // xmm3

  if ( sub_1E5DCC2E140(a2, a1, a3, a4) < 0 )
  {
    if ( a2 != a1 )
    {
      v9 = *a2;
      v10 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v9;
      a1[1] = v10;
    }
    v11 = a1 + 2;
    v12 = a2 + 2;
    if ( a2 + 2 != a1 + 2 )
    {
      v13 = *v12;
      v14 = a2[3];
      *v12 = *v11;
      a2[3] = a1[3];
      *v11 = v13;
      a1[3] = v14;
    }
  }
  if ( sub_1E5DCC2E140((_QWORD *)a3, a2, v7, v8) < 0 )
  {
    if ( (__int128 *)a3 != a2 )
    {
      v17 = *(_OWORD *)a3;
      v18 = *(_OWORD *)(a3 + 16);
      *(_OWORD *)a3 = *a2;
      *(_OWORD *)(a3 + 16) = a2[1];
      *a2 = v17;
      a2[1] = v18;
    }
    v19 = a2 + 2;
    v20 = (__int128 *)(a3 + 32);
    if ( v20 != a2 + 2 )
    {
      v21 = *v20;
      v22 = v20[1];
      *v20 = *v19;
      v20[1] = a2[3];
      *v19 = v21;
      a2[3] = v22;
    }
    if ( sub_1E5DCC2E140(a2, a1, v15, v16) < 0 )
      sub_1E5DCF485C0(a2, a1);
  }
}

