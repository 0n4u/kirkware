// RVA 0xD7E20  EA 0x1E5DCCD7E20  size 483
// name sub_1E5DCCD7E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _RTL_CRITICAL_SECTION **__fastcall sub_1E5DCCD7E20(struct _RTL_CRITICAL_SECTION **a1)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  signed __int32 v3; // ebx
  void *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r15
  struct _RTL_CRITICAL_SECTION *v7; // rbp
  _QWORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  const char *v14; // rax
  const char *v15; // rax
  __m128i v16; // [rsp+20h] [rbp-1F8h] BYREF
  struct _RTL_CRITICAL_SECTION *v17; // [rsp+38h] [rbp-1E0h] BYREF
  char v18; // [rsp+40h] [rbp-1D8h]
  struct WSAData WSAData; // [rsp+50h] [rbp-1C8h] BYREF

  v2 = (struct _RTL_CRITICAL_SECTION *)operator new(0x38u);
  v16.m128i_i32[0] = sub_1E5DCCD67E0(v2);
  v16.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
  if ( v16.m128i_i32[0] )
    sub_1E5DCCD6310(&v16, "mutex");
  v2[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)a1;
  *(_QWORD *)&v2[1].LockCount = 0;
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
  v4 = operator new(0xB0u);
  v6 = sub_1E5DCCD6E30((__int64)v4, (__int64)a1, v5, 0);
  v7 = *a1;
  v16 = 0;
  sub_1E5DCD08F70(&v16, 0);
  if ( v7[1].DebugInfo != *(PRTL_CRITICAL_SECTION_DEBUG *)(v6 + 24) )
  {
    v14 = (const char *)sub_1E5DCCD6920((__int64)&v17);
    std::_Xinvalid_argument(v14);
  }
  v17 = v7;
  EnterCriticalSection(v7);
  v18 = 1;
  v8 = *(_QWORD **)&v7[1].LockCount;
  if ( v8 )
  {
    v9 = v16.m128i_i64[1];
    v10 = v16.m128i_i64[0];
    do
    {
      v11 = v8[2];
      if ( v11 && v9 && v11 == v9
        || (v12 = v8[1]) != 0 && v10 && !(unsigned int)_std_type_info_compare(v12 + 8, v10 + 8) )
      {
        v15 = (const char *)sub_1E5DCCD68D0((__int64)&v16);
        std::_Xinvalid_argument(v15);
      }
      v8 = (_QWORD *)v8[4];
    }
    while ( v8 );
  }
  *(__m128i *)(v6 + 8) = v16;
  *(_QWORD *)(v6 + 32) = *(_QWORD *)&v7[1].LockCount;
  *(_QWORD *)&v7[1].LockCount = v6;
  LeaveCriticalSection(v7);
  a1[2] = (struct _RTL_CRITICAL_SECTION *)v6;
  return a1;
}

