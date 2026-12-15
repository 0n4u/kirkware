// RVA 0xd7e20  size 483 B  kind function
// class -
// symbol sub_1E5DCCD7E20  category unclassified
// body is Hex-Rays output, unmodified: 000d7e20.c
// RVA 0xD7E20  EA 0x1E5DCCD7E20  size 483
// name sub_1E5DCCD7E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCD7E20(__int64 *a1)
{
  __int64 v2; // rdi
  signed __int32 v3; // ebx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r15
  __int64 v7; // rbp
  _QWORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __m128i v16; // [rsp+20h] [rbp-1F8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-1E0h] BYREF
  char v18; // [rsp+40h] [rbp-1D8h]
  struct WSAData WSAData; // [rsp+50h] [rbp-1C8h] BYREF

  v2 = sub_1E5DD09BEE4(56);
  v16.m128i_i32[0] = sub_1E5DCCD67E0((struct _RTL_CRITICAL_SECTION *)v2);
  v16.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
  if ( v16.m128i_i32[0] )
    sub_1E5DCCD6310(&v16, "mutex");
  *(_QWORD *)(v2 + 40) = a1;
  *(_QWORD *)(v2 + 48) = 0;
  *a1 = v2;
  if ( _InterlockedIncrement(&dword_1E5DD76E6D0) == 1 )
    _InterlockedExchange(&dword_1E5DD76E6D4, WSAStartup(0x202u, &WSAData));
  v3 = _InterlockedExchangeAdd(&dword_1E5DD76E6D4, 0);
  if ( v3 )
  {
    v16.m128i_i32[0] = v3;
    v16.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    sub_1E5DCCD6310(&v16, "winsock");
  }
  v4 = sub_1E5DD09BEE4(176);
  v6 = sub_1E5DCCD6E30(v4, (__int64)a1, v5, 0);
  v7 = *a1;
  v16 = 0;
  sub_1E5DCD08F70(&v16, 0);
  if ( *(_QWORD *)(v7 + 40) != *(_QWORD *)(v6 + 24) )
  {
    v14 = sub_1E5DCCD6920((__int64)&v17);
    sub_1E5DCCFE1C0(v14);
  }
  v17 = v7;
  EnterCriticalSection((LPCRITICAL_SECTION)v7);
  v18 = 1;
  v8 = *(_QWORD **)(v7 + 48);
  if ( v8 )
  {
    v9 = v16.m128i_i64[1];
    v10 = v16.m128i_i64[0];
    do
    {
      v11 = v8[2];
      if ( v11 && v9 && v11 == v9 || (v12 = v8[1]) != 0 && v10 && !(unsigned int)sub_1E5DD0BDDFC(v12 + 8, v10 + 8) )
      {
        v15 = sub_1E5DCCD68D0((__int64)&v16);
        sub_1E5DCCFE1F0(v15);
      }
      v8 = (_QWORD *)v8[4];
    }
    while ( v8 );
  }
  *(__m128i *)(v6 + 8) = v16;
  *(_QWORD *)(v6 + 32) = *(_QWORD *)(v7 + 48);
  *(_QWORD *)(v7 + 48) = v6;
  LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  a1[2] = v6;
  return a1;
}

