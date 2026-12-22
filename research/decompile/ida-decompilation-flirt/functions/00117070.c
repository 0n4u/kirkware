// RVA 0x117070  EA 0x1E5DCD17070  size 706
// name sub_1E5DCD17070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD17070(__int64 a1, __m128i *a2)
{
  __int64 v4; // rbx
  __m128i v5; // xmm6
  __int64 v6; // rdx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // rsi
  __int64 v10; // rbx
  _QWORD *v11; // rsi
  volatile signed __int32 *v12; // rbx
  __int128 v13; // kr00_16
  _QWORD *v14; // xmm6_8
  volatile signed __int32 *v15; // rbx
  __int128 pExceptionObject; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-A8h] BYREF
  void (__fastcall **v20)(_BYTE *); // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  __int128 v23; // [rsp+98h] [rbp-68h]
  __m128i v24; // [rsp+A8h] [rbp-58h]
  _BYTE v25[8]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v26[12]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v27; // [rsp+120h] [rbp+20h]
  _QWORD v28[9]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v29[9]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE *v30; // [rsp+210h] [rbp+110h] BYREF
  _BYTE *v31; // [rsp+218h] [rbp+118h]
  _QWORD *v32; // [rsp+220h] [rbp+120h]

  if ( *(_BYTE *)(a1 + 956) )
  {
    LODWORD(pExceptionObject) = 0;
    *((_QWORD *)&pExceptionObject + 1) = &off_1E5DD2FAA68;
    sub_1E5DCD188F0(a1 + 112, &v18, &pExceptionObject);
  }
  v4 = *(_QWORD *)(a2->m128i_i64[0] + 48);
  if ( !v4 )
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 264LL);
  *(_QWORD *)&pExceptionObject = sub_1E5DCD145D0;
  DWORD2(pExceptionObject) = 0;
  *(_QWORD *)(a1 + 1016) = v4 + *sub_1E5DCCD6C60(&v30);
  *(_OWORD *)(a1 + 1000) = pExceptionObject;
  v5 = *a2;
  v30 = v25;
  v18 = 0;
  v6 = *(_QWORD *)(a1 + 16);
  if ( !v6 || (v7 = *(_DWORD *)(v6 + 8)) == 0 )
LABEL_25:
    __scrt_throw_std_bad_alloc();
  while ( 1 )
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 8), v7 + 1, v7);
    if ( v8 == v7 )
      break;
    if ( !v7 )
      goto LABEL_25;
  }
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(_QWORD *)(a1 + 16);
  v22 = a1;
  v18 = 0;
  v24 = v5;
  sub_1E5DCD13130(v26, (_QWORD *)(a1 + 40));
  v26[9] = a1;
  v26[10] = v9;
  v26[11] = v10;
  v23 = 0;
  v27 = v5;
  v31 = v25;
  v11 = sub_1E5DCD13130(v29, (_QWORD *)(a1 + 40));
  v32 = v11;
  sub_1E5DCD04700(v28, v11);
  v28[7] = v11[7];
  v28[8] = v11[8];
  v11[7] = 0;
  v11[8] = 0;
  sub_1E5DCD19DB0(v19, v28);
  v12 = (volatile signed __int32 *)v11[8];
  if ( v12 )
  {
    if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  if ( v11[4] )
    (*(void (__fastcall **)(_QWORD *))v11[3])(v11);
  v30 = v19;
  if ( *(_QWORD *)v5.m128i_i64[0] == -1 )
  {
    sub_1E5DCCD9BF0((__int64)&pExceptionObject, (__int64)"invalid file descriptor in sendfile operation.");
    throw (restinio::exception_t *)&pExceptionObject;
  }
  sub_1E5DCD19E70((unsigned int)&pExceptionObject, v5.m128i_i32[0], (unsigned int)v19, a1 + 112, (__int64)v25);
  v13 = pExceptionObject;
  pExceptionObject = 0;
  v14 = (_QWORD *)_mm_srli_si128(v5, 8).m128i_u64[0];
  *v14 = v13;
  v15 = (volatile signed __int32 *)v14[1];
  v14[1] = *((_QWORD *)&v13 + 1);
  if ( v15 )
  {
    if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
  if ( v21 )
    (*v20)(v19);
  return sub_1E5DCD15280((__int64)v26);
}

