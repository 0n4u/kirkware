// RVA 0xd9640  size 507 B  kind function
// class -
// symbol sub_1E5DCCD9640  category unclassified
// body is Hex-Rays output, unmodified: 000d9640.c
// RVA 0xD9640  EA 0x1E5DCCD9640  size 507
// name sub_1E5DCCD9640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCD9640(struct _RTL_CRITICAL_SECTION *a1, __int64 *a2)
{
  __int64 v4; // rbx
  char *LockSemaphore; // r9
  unsigned __int64 v6; // r14
  struct _RTL_CRITICAL_SECTION *v7; // rsi
  void *v8; // rbx
  ULONG_PTR SpinCount; // rdx
  __m128i v11; // [rsp+28h] [rbp-50h] BYREF
  struct _RTL_CRITICAL_SECTION *v12; // [rsp+38h] [rbp-40h]
  char v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+80h] [rbp+8h]

  v4 = sub_1E5DD09BEE4(72);
  *(_QWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 24) = 0;
  *(_QWORD *)(v4 + 32) = 0;
  *(_QWORD *)(v4 + 40) = 0;
  *a2 = 0;
  a2[1] = 0;
  v14 = sub_1E5DD09BEE4(24);
  *(_OWORD *)v14 = 0;
  *(_DWORD *)(v14 + 8) = 1;
  *(_DWORD *)(v14 + 12) = 1;
  *(_QWORD *)v14 = std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vtable;
  *(_QWORD *)(v14 + 16) = v4;
  *a2 = v4;
  a2[1] = v14;
  *(_BYTE *)(v4 + 8) = 0;
  *(_BYTE *)(*a2 + 9) = 0;
  v12 = a1 + 1;
  EnterCriticalSection(a1 + 1);
  v13 = 1;
  LockSemaphore = (char *)a1[40].LockSemaphore;
  a1[40].LockSemaphore = LockSemaphore + 1;
  v6 = 8
     * (((*a2 + ((unsigned __int64)*a2 >> 3))
       ^ (unsigned __int64)&LockSemaphore[64 * *a2
                                        + 2654435769LL
                                        + 64 * ((unsigned __int64)*a2 >> 3)
                                        + ((*a2 + ((unsigned __int64)*a2 >> 3)) >> 2)])
      % 0xC1);
  v7 = *(struct _RTL_CRITICAL_SECTION **)((char *)&a1[2].DebugInfo + v6);
  if ( !v7 )
  {
    v7 = (struct _RTL_CRITICAL_SECTION *)sub_1E5DD09BEE4(40);
    v11.m128i_i32[0] = sub_1E5DCCD67E0(v7);
    v11.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    if ( v11.m128i_i32[0] )
      sub_1E5DCCD6310(&v11, "mutex");
    v8 = *(PRTL_CRITICAL_SECTION_DEBUG *)((char *)&a1[2].DebugInfo + v6);
    if ( v8 )
    {
      DeleteCriticalSection(*(LPCRITICAL_SECTION *)((char *)&a1[2].DebugInfo + v6));
      operator_delete(v8);
    }
    *(PRTL_CRITICAL_SECTION_DEBUG *)((char *)&a1[2].DebugInfo + v6) = (PRTL_CRITICAL_SECTION_DEBUG)v7;
  }
  *(_QWORD *)*a2 = v7;
  *(_QWORD *)(*a2 + 48) = a1[40].SpinCount;
  *(_QWORD *)(*a2 + 56) = 0;
  SpinCount = a1[40].SpinCount;
  if ( SpinCount )
    *(_QWORD *)(SpinCount + 56) = *a2;
  a1[40].SpinCount = *a2;
  *(_QWORD *)(*a2 + 64) = a1;
  LeaveCriticalSection(a1 + 1);
  return a2;
}

