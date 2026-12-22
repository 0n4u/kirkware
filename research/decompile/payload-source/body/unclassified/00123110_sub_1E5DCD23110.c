// RVA 0x123110  size 624 B  kind function
// class -
// symbol sub_1E5DCD23110  category unclassified
// body is Hex-Rays output, unmodified: 00123110.c
// RVA 0x123110  EA 0x1E5DCD23110  size 624
// name sub_1E5DCD23110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD23110(__int64 a1, __int64 a2, __m128i *a3, __int64 a4)
{
  __m128i v7; // xmm6
  _QWORD *v8; // rbx
  int v9; // eax
  __int64 v10; // rax
  __int64 (__fastcall ***v11)(); // rax
  volatile signed __int32 *v12; // rcx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  __m128i v15; // [rsp+28h] [rbp-E0h]
  _QWORD v16[3]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+68h] [rbp-A0h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  __int128 v21; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v22[7]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v23[3]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-20h]
  __int64 v25; // [rsp+F0h] [rbp-18h]
  __int64 v26; // [rsp+F8h] [rbp-10h]
  __int64 v27; // [rsp+100h] [rbp-8h]
  __int64 v28; // [rsp+108h] [rbp+0h]
  volatile signed __int32 *v29; // [rsp+110h] [rbp+8h]
  _BYTE v30[16]; // [rsp+118h] [rbp+10h] BYREF
  char v31[72]; // [rsp+128h] [rbp+20h] BYREF
  char v32[96]; // [rsp+170h] [rbp+68h] BYREF
  __m128i v33; // [rsp+1D0h] [rbp+C8h]
  __int64 v34; // [rsp+1E0h] [rbp+D8h]
  char v35; // [rsp+228h] [rbp+120h] BYREF

  v7 = *a3;
  v16[1] = a2;
  v16[2] = a2;
  v8 = (_QWORD *)(a2 + 520);
  sub_1E5DCD04700(v22, (_QWORD *)(a2 + 520));
  sub_1E5DCD04700(v23, v8 + 7);
  v28 = v8[14];
  v29 = (volatile signed __int32 *)v8[15];
  v8[14] = 0;
  v8[15] = 0;
  v9 = _mm_cvtsi128_si32(v7);
  if ( v9 == 64 )
  {
    v10 = *(_QWORD *)(a2 + 64);
    if ( v10 && *(_DWORD *)(v10 + 8) )
    {
      v11 = sub_1E5DCCD6340();
      v15.m128i_i32[0] = 10054;
    }
    else
    {
      v11 = sub_1E5DCCD6340();
      v15.m128i_i32[0] = 995;
    }
  }
  else
  {
    if ( v9 != 1234 )
      goto LABEL_9;
    v11 = sub_1E5DCCD6340();
    v15.m128i_i32[0] = 10061;
  }
  v15.m128i_i64[1] = (__int64)v11;
  v7 = v15;
LABEL_9:
  sub_1E5DCD23380(v30, a2 + 336);
  v33 = v7;
  v34 = a4;
  v16[0] = v30;
  sub_1E5DCD23010((__int64)v16);
  if ( a1 )
  {
    if ( v25 )
    {
      *(_QWORD *)&v18 = v24;
      v19 = v26;
      (*(void (__fastcall **)(_BYTE *, _QWORD *))(v24 + 8))(v17, v23);
    }
    else
    {
      v18 = 0;
      v19 = 0;
    }
    v20 = v27;
    v21 = 0;
    v12 = v29;
    if ( v29 )
    {
      _InterlockedIncrement(v29 + 2);
      v12 = v29;
    }
    *(_QWORD *)&v21 = v28;
    *((_QWORD *)&v21 + 1) = v12;
    sub_1E5DCD23820(&v21, v17, v30, &v35);
    v13 = *((volatile signed __int32 **)&v21 + 1);
    if ( *((_QWORD *)&v21 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      }
    }
    if ( *((_QWORD *)&v18 + 1) )
      (*(void (__fastcall **)(_BYTE *))v18)(v17);
  }
  sub_1E5DCD15280((__int64)v32);
  sub_1E5DCC20360((__int64)v31);
  v14 = v29;
  if ( v29 )
  {
    if ( _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  if ( v25 )
    (*(void (__fastcall **)(_QWORD *))v24)(v23);
  if ( v22[4] )
    (*(void (__fastcall **)(_QWORD *))v22[3])(v22);
  sub_1E5DCD23010((__int64)v16);
}

