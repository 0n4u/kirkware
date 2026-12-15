// RVA 0x121620  size 395 B  kind function
// class -
// symbol sub_1E5DCD21620  category unclassified
// body is Hex-Rays output, unmodified: 00121620.c
// RVA 0x121620  EA 0x1E5DCD21620  size 395
// name sub_1E5DCD21620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD21620(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbx
  _BYTE v11[24]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  void (__fastcall __noreturn **v14)(); // [rsp+50h] [rbp-20h]
  __int128 v15; // [rsp+58h] [rbp-18h]

  if ( *(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)&v12 = *(_QWORD *)(a2 + 32);
    v13 = *(_QWORD *)(a2 + 48);
    (*(void (__fastcall **)(_BYTE *, __int64))(v12 + 8))(v11, a2 + 8);
  }
  else
  {
    v12 = 0;
    v13 = 0;
  }
  v14 = *(void (__fastcall __noreturn ***)())(a2 + 56);
  v15 = 0;
  v4 = *(_QWORD *)(a2 + 72);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v5 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)&v15 = v5;
  v6 = *(_QWORD *)(a2 + 72);
  *((_QWORD *)&v15 + 1) = v6;
  if ( *((_QWORD *)&v12 + 1) )
  {
    v7 = v12;
    *(_QWORD *)(a1 + 32) = v12;
    *(_QWORD *)(a1 + 48) = v13;
    *(_QWORD *)&v12 = 0;
    v13 = 0;
    (*(void (__fastcall **)(__int64, _BYTE *))(v7 + 16))(a1 + 8, v11);
    *((_QWORD *)&v12 + 1) = 0;
    v6 = *((_QWORD *)&v15 + 1);
    v5 = v15;
  }
  else
  {
    *(_QWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 48) = 0;
  }
  *(_QWORD *)(a1 + 56) = v14;
  v14 = off_1E5DD266DF0;
  *(_QWORD *)(a1 + 64) = v5;
  *(_QWORD *)(a1 + 72) = v6;
  v15 = 0;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  v8 = *(_QWORD *)(a2 + 96);
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
  v9 = *((volatile signed __int32 **)&v15 + 1);
  if ( *((_QWORD *)&v15 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  if ( *((_QWORD *)&v12 + 1) )
    (*(void (__fastcall **)(_BYTE *))v12)(v11);
  return a1;
}

