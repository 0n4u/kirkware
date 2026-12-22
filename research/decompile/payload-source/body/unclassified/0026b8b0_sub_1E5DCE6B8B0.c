// RVA 0x26b8b0  size 431 B  kind function
// class -
// symbol sub_1E5DCE6B8B0  category unclassified
// body is Hex-Rays output, unmodified: 0026b8b0.c
// RVA 0x26B8B0  EA 0x1E5DCE6B8B0  size 431
// name sub_1E5DCE6B8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6B8B0(_QWORD *a1, char a2)
{
  __int64 v3; // rsi
  volatile signed __int32 *v4; // rbx
  void *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int128 v9; // [rsp+30h] [rbp-78h] BYREF
  __int128 v10; // [rsp+40h] [rbp-68h]
  __int128 v11; // [rsp+50h] [rbp-58h]
  __int128 v12; // [rsp+60h] [rbp-48h]
  __int64 v13; // [rsp+70h] [rbp-38h]
  _BYTE v14[24]; // [rsp+78h] [rbp-30h] BYREF
  __int128 v15; // [rsp+90h] [rbp-18h]

  v3 = a1[27];
  if ( a2 )
  {
    v6 = v3 + 104;
    v7 = v3 + 24;
  }
  else
  {
    v9 = 0;
    v13 = 0;
    *(_OWORD *)&v14[8] = 0;
    v15 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    memset(v14, 0, 20);
    v14[20] = 1;
    sub_1E5DCE6F710(a1 + 23, &v9);
    v4 = *(volatile signed __int32 **)&v14[8];
    if ( *(_QWORD *)&v14[8] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v14[8] + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
        if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      }
    }
    v5 = (void *)v10;
    if ( (_QWORD)v10 )
    {
      if ( (unsigned __int64)(8 * ((__int64)(v11 - v10) >> 3)) >= 0x1000 )
      {
        v5 = *(void **)(v10 - 8);
        if ( (unsigned __int64)(v10 - (_QWORD)v5 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v5);
    }
    *(_DWORD *)(a1[24] - 112LL) = *(_DWORD *)(v3 + 8);
    *(_QWORD *)(a1[24] - 104LL) = *(_QWORD *)(v3 + 16);
    v6 = v3 + 104;
    sub_1E5DCE6F8F0(a1[24] - 96LL, v3 + 104);
    *(_QWORD *)(a1[24] - 8LL) = a1[5];
    v7 = v3 + 24;
    sub_1E5DCE6F8F0(a1[2], v3 + 24);
  }
  sub_1E5DCE65D20(v6);
  sub_1E5DCE65D20(v7);
  a1[27] = v3 + 184;
  return 1;
}

