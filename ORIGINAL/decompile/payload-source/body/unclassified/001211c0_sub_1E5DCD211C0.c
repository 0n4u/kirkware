// RVA 0x1211c0  size 558 B  kind function
// class -
// symbol sub_1E5DCD211C0  category unclassified
// body is Hex-Rays output, unmodified: 001211c0.c
// RVA 0x1211C0  EA 0x1E5DCD211C0  size 558
// name sub_1E5DCD211C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD211C0(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  _QWORD *v7; // rbx
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  _QWORD v11[3]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[24]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  __int128 v16; // [rsp+80h] [rbp-80h] BYREF
  __int128 v17; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v18[7]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v19[3]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  __int64 v22; // [rsp+100h] [rbp+0h]
  __int64 v23; // [rsp+108h] [rbp+8h]
  __int64 v24; // [rsp+110h] [rbp+10h]
  volatile signed __int32 *v25; // [rsp+118h] [rbp+18h]
  char v26[8]; // [rsp+120h] [rbp+20h] BYREF
  char v27[120]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v28; // [rsp+1A0h] [rbp+A0h]
  __int64 v29; // [rsp+1B0h] [rbp+B0h]
  char v30; // [rsp+1E0h] [rbp+E0h] BYREF

  v17 = *a3;
  v11[1] = a2;
  v11[2] = a2;
  v7 = (_QWORD *)(a2 + 224);
  sub_1E5DCD04700(v18, (_QWORD *)(a2 + 224));
  sub_1E5DCD04700(v19, v7 + 7);
  v24 = v7[14];
  v25 = (volatile signed __int32 *)v7[15];
  v7[14] = 0;
  v7[15] = 0;
  sub_1E5DCCD81C0(*(_BYTE *)(a2 + 56), a2 + 64, *(_QWORD *)(a2 + 88) == 0, (unsigned int *)&v17, a4);
  sub_1E5DCD217B0(v26, a2 + 96);
  v28 = v17;
  v29 = a4;
  v11[0] = v26;
  sub_1E5DCD210D0((__int64)v11);
  if ( a1 )
  {
    if ( v21 )
    {
      *(_QWORD *)&v13 = v20;
      v14 = v22;
      (*(void (__fastcall **)(_BYTE *, _QWORD *))(v20 + 8))(v12, v19);
    }
    else
    {
      v13 = 0;
      v14 = 0;
    }
    v15 = v23;
    v16 = 0;
    v8 = v25;
    if ( v25 )
    {
      _InterlockedIncrement(v25 + 2);
      v8 = v25;
    }
    *(_QWORD *)&v16 = v24;
    *((_QWORD *)&v16 + 1) = v8;
    sub_1E5DCD224D0(&v16, v12, v26, &v30);
    v9 = *((volatile signed __int32 **)&v16 + 1);
    if ( *((_QWORD *)&v16 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
    }
    if ( *((_QWORD *)&v13 + 1) )
      (*(void (__fastcall **)(_BYTE *))v13)(v12);
  }
  sub_1E5DCD13390((__int64)v27);
  v10 = v25;
  if ( v25 )
  {
    if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  if ( v21 )
    (*(void (__fastcall **)(_QWORD *))v20)(v19);
  if ( v18[4] )
    (*(void (__fastcall **)(_QWORD *))v18[3])(v18);
  sub_1E5DCD210D0((__int64)v11);
}

