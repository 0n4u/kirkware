// RVA 0x2F1800  EA 0x1E5DCEF1800  size 232
// name sub_1E5DCEF1800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEF1800(__int128 *a1, __int128 *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  __int64 v17; // rcx
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int64 v20; // rcx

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
    v11 = *((_QWORD *)a2 + 4);
    *((_QWORD *)a2 + 4) = *((_QWORD *)a1 + 4);
    *((_QWORD *)a1 + 4) = v11;
  }
  LOBYTE(v12) = sub_1E5DCC2E140((_QWORD *)a3, a2, v7, v8);
  if ( (v12 & 0x80u) != 0LL )
  {
    if ( (__int128 *)a3 != a2 )
    {
      v15 = *(_OWORD *)a3;
      v16 = *(_OWORD *)(a3 + 16);
      *(_OWORD *)a3 = *a2;
      *(_OWORD *)(a3 + 16) = a2[1];
      *a2 = v15;
      a2[1] = v16;
    }
    v17 = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 32) = *((_QWORD *)a2 + 4);
    *((_QWORD *)a2 + 4) = v17;
    LOBYTE(v12) = sub_1E5DCC2E140(a2, a1, v13, v14);
    if ( (v12 & 0x80u) != 0LL )
    {
      if ( a2 != a1 )
      {
        v18 = *a2;
        v19 = a2[1];
        *a2 = *a1;
        a2[1] = a1[1];
        *a1 = v18;
        a1[1] = v19;
      }
      v12 = *((_QWORD *)a1 + 4);
      v20 = *((_QWORD *)a2 + 4);
      *((_QWORD *)a2 + 4) = v12;
      *((_QWORD *)a1 + 4) = v20;
    }
  }
  return v12;
}

