// RVA 0x117070  size 706 B  kind function
// class -
// symbol sub_1E5DCD17070  category unclassified
// body is Hex-Rays output, unmodified: 00117070.c
// RVA 0x117070  EA 0x1E5DCD17070  size 706
// name sub_1E5DCD17070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD17070(__int64 a1, __m128i *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __m128i v6; // xmm6
  __int64 v7; // rdx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int64 v10; // rsi
  __int64 v11; // rbx
  _QWORD *v12; // rsi
  volatile signed __int32 *v13; // rbx
  __int128 v14; // kr00_16
  _QWORD *v15; // xmm6_8
  volatile signed __int32 *v16; // rbx
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v20[24]; // [rsp+58h] [rbp-A8h] BYREF
  void (__fastcall **v21)(_BYTE *); // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int128 v24; // [rsp+98h] [rbp-68h]
  __m128i v25; // [rsp+A8h] [rbp-58h]
  _BYTE v26[8]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v27[12]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v28; // [rsp+120h] [rbp+20h]
  _QWORD v29[9]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v30[9]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE *v31; // [rsp+210h] [rbp+110h] BYREF
  _BYTE *v32; // [rsp+218h] [rbp+118h]
  _QWORD *v33; // [rsp+220h] [rbp+120h]

  if ( *(_BYTE *)(a1 + 956) )
  {
    LODWORD(v18) = 0;
    *((_QWORD *)&v18 + 1) = &off_1E5DD2FAA68;
    sub_1E5DCD188F0(a1 + 112, &v19, &v18);
  }
  v4 = *(_QWORD *)(a2->m128i_i64[0] + 48);
  if ( !v4 )
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 264LL);
  *(_QWORD *)&v18 = sub_1E5DCD145D0;
  DWORD2(v18) = 0;
  *(_QWORD *)(a1 + 1016) = v4 + *sub_1E5DCCD6C60(&v31);
  *(_OWORD *)(a1 + 1000) = v18;
  v6 = *a2;
  v31 = v26;
  v19 = 0;
  v7 = *(_QWORD *)(a1 + 16);
  if ( !v7 || (v8 = *(_DWORD *)(v7 + 8)) == 0 )
LABEL_25:
    sub_1E5DCCD60F0(v5, v7);
  while ( 1 )
  {
    v5 = (unsigned int)(v8 + 1);
    v9 = v8;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 8), v5, v8);
    if ( v9 == v8 )
      break;
    if ( !v8 )
      goto LABEL_25;
  }
  v10 = *(_QWORD *)(a1 + 8);
  v11 = *(_QWORD *)(a1 + 16);
  v23 = a1;
  v19 = 0;
  v25 = v6;
  sub_1E5DCD13130(v27, (_QWORD *)(a1 + 40));
  v27[9] = a1;
  v27[10] = v10;
  v27[11] = v11;
  v24 = 0;
  v28 = v6;
  v32 = v26;
  v12 = sub_1E5DCD13130(v30, (_QWORD *)(a1 + 40));
  v33 = v12;
  sub_1E5DCD04700(v29, v12);
  v29[7] = v12[7];
  v29[8] = v12[8];
  v12[7] = 0;
  v12[8] = 0;
  sub_1E5DCD19DB0(v20, v29);
  v13 = (volatile signed __int32 *)v12[8];
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  if ( v12[4] )
    (*(void (__fastcall **)(_QWORD *))v12[3])(v12);
  v31 = v20;
  if ( *(_QWORD *)v6.m128i_i64[0] == -1 )
  {
    sub_1E5DCCD9BF0((__int64)&v18, (__int64)"invalid file descriptor in sendfile operation.");
    sub_1E5DD0BE040(&v18, &_TI3_AVexception_t_restinio__);
    goto LABEL_25;
  }
  sub_1E5DCD19E70((unsigned int)&v18, v6.m128i_i32[0], (unsigned int)v20, a1 + 112, (__int64)v26);
  v14 = v18;
  v18 = 0;
  v15 = (_QWORD *)_mm_srli_si128(v6, 8).m128i_u64[0];
  *v15 = v14;
  v16 = (volatile signed __int32 *)v15[1];
  v15[1] = *((_QWORD *)&v14 + 1);
  if ( v16 )
  {
    if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 8LL))(*v15);
  if ( v22 )
    (*v21)(v20);
  return sub_1E5DCD15280((__int64)v27);
}

