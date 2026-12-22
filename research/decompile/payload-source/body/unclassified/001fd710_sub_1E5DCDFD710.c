// RVA 0x1fd710  size 662 B  kind function
// class -
// symbol sub_1E5DCDFD710  category unclassified
// body is Hex-Rays output, unmodified: 001fd710.c
// RVA 0x1FD710  EA 0x1E5DCDFD710  size 662
// name sub_1E5DCDFD710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFD710(__int64 a1, const CHAR *a2, float a3, __int128 *a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v10; // rsi
  __int128 v11; // xmm4
  __int128 v12; // xmm5
  __int128 v13; // xmm2
  __int128 v14; // xmm7
  __int128 v15; // xmm8
  __int128 v16; // xmm3
  __int128 v17; // xmm9
  __int128 v18; // xmm10
  __int64 v19; // xmm0_8
  __int64 v20; // rax
  const CHAR *v22; // r9
  char v23; // cl
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+58h] [rbp-B0h]
  __int128 v29; // [rsp+68h] [rbp-A0h]
  __int128 v30; // [rsp+78h] [rbp-90h]
  __int128 v31; // [rsp+88h] [rbp-80h]
  __int128 v32; // [rsp+98h] [rbp-70h]
  __int128 v33; // [rsp+A8h] [rbp-60h]
  __int128 v34; // [rsp+B8h] [rbp-50h]
  __int64 v35; // [rsp+C8h] [rbp-40h]
  __int128 v36; // [rsp+D8h] [rbp-30h]
  __int128 v37; // [rsp+E8h] [rbp-20h]
  __int128 v38; // [rsp+F8h] [rbp-10h]
  __int128 v39; // [rsp+108h] [rbp+0h]
  __int128 v40; // [rsp+118h] [rbp+10h]
  __int128 v41; // [rsp+128h] [rbp+20h] BYREF
  __int128 v42; // [rsp+138h] [rbp+30h]
  __int128 v43; // [rsp+148h] [rbp+40h]
  __int64 v44; // [rsp+158h] [rbp+50h]

  v26 = 0;
  result = sub_1E5DCDC68E0(a2, (__int64)a2, &v26);
  v10 = result;
  if ( result )
  {
    if ( a4 )
    {
      v11 = *a4;
      v12 = a4[1];
      v13 = a4[2];
      v14 = a4[3];
      v15 = a4[4];
      v16 = a4[5];
      v17 = a4[6];
      v18 = a4[7];
      v19 = *((_QWORD *)a4 + 16);
    }
    else
    {
      v13 = 0;
      *(_QWORD *)&v28 = 0;
      v35 = 0;
      v19 = 0;
      v14 = 0;
      v32 = 0;
      WORD2(v32) = -1;
      v27 = 0;
      BYTE12(v27) = 1;
      v11 = v27;
      *((_QWORD *)&v28 + 1) = 0x100000002LL;
      v31 = 0;
      DWORD1(v31) = 2139095039;
      v17 = 0;
      v12 = v28;
      LODWORD(v32) = 1065353216;
      v16 = v32;
      v15 = v31;
      v18 = 0;
    }
    v36 = v11;
    v37 = v12;
    v38 = v13;
    v39 = v14;
    v40 = v15;
    v41 = v16;
    v42 = v17;
    v43 = v18;
    v44 = v19;
    if ( !BYTE6(v16) )
    {
      v20 = -1;
      while ( a2[++v20] != 0 )
        ;
      v22 = &a2[v20];
      if ( &a2[v20] > a2 )
      {
        do
        {
          v23 = *(v22 - 1);
          v24 = (unsigned __int64)(v22 - 1);
          if ( v23 == 47 )
            break;
          if ( v23 == 92 )
            break;
          --v22;
        }
        while ( v24 > (unsigned __int64)a2 );
      }
      sub_1E5DCDC65B0((__int64)&v41 + 6, 40, (int)"%s, %.0fpx");
      v19 = v44;
      v16 = v41;
      v13 = v38;
      v12 = v37;
      HIDWORD(v11) = HIDWORD(v36);
      v18 = v43;
      v17 = v42;
      v15 = v40;
      v14 = v39;
    }
    v35 = v19;
    *(_QWORD *)&v27 = v10;
    *((_QWORD *)&v27 + 1) = __PAIR64__(HIDWORD(v11), v26);
    v30 = v14;
    v31 = v15;
    v33 = v17;
    v34 = v18;
    v28 = v12;
    v29 = v13;
    v32 = v16;
    if ( a3 > 0.0 )
      *((float *)&v28 + 1) = a3;
    v25 = *((_QWORD *)&v30 + 1);
    if ( a5 )
      v25 = a5;
    *((_QWORD *)&v30 + 1) = v25;
    return sub_1E5DCDFD380(a1, (__int64)&v27);
  }
  return result;
}

