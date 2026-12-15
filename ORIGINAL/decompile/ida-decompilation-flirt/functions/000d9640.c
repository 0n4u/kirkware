// RVA 0xD9640  EA 0x1E5DCCD9640  size 507
// name sub_1E5DCCD9640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

ULONG_PTR *__fastcall sub_1E5DCCD9640(struct _RTL_CRITICAL_SECTION *a1, ULONG_PTR *a2)
{
  _QWORD *v4; // rbx
  char *LockSemaphore; // r9
  unsigned __int64 v6; // r14
  struct _RTL_CRITICAL_SECTION *v7; // rsi
  void *v8; // rbx
  ULONG_PTR SpinCount; // rdx
  __m128i v11; // [rsp+28h] [rbp-50h] BYREF
  struct _RTL_CRITICAL_SECTION *v12; // [rsp+38h] [rbp-40h]
  char v13; // [rsp+40h] [rbp-38h]
  _DWORD *v14; // [rsp+80h] [rbp+8h]

  v4 = operator new(0x48u);
  v4[2] = 0;
  v4[3] = 0;
  v4[4] = 0;
  v4[5] = 0;
  *a2 = 0;
  a2[1] = 0;
  v14 = operator new(0x18u);
  *(_OWORD *)v14 = 0;
  v14[2] = 1;
  v14[3] = 1;
  *(_QWORD *)v14 = &std::_Ref_count<asio::detail::strand_executor_service::strand_impl>::`vftable';
  *((_QWORD *)v14 + 2) = v4;
  *a2 = (ULONG_PTR)v4;
  a2[1] = (ULONG_PTR)v14;
  *((_BYTE *)v4 + 8) = 0;
  *(_BYTE *)(*a2 + 9) = 0;
  v12 = a1 + 1;
  EnterCriticalSection(a1 + 1);
  v13 = 1;
  LockSemaphore = (char *)a1[40].LockSemaphore;
  a1[40].LockSemaphore = LockSemaphore + 1;
  v6 = 8
     * (((*a2 + (*a2 >> 3))
       ^ (unsigned __int64)&LockSemaphore[64 * *a2 + 2654435769u + 64 * (*a2 >> 3) + ((*a2 + (*a2 >> 3)) >> 2)])
      % 0xC1);
  v7 = *(struct _RTL_CRITICAL_SECTION **)((char *)&a1[2].DebugInfo + v6);
  if ( !v7 )
  {
    v7 = (struct _RTL_CRITICAL_SECTION *)operator new(0x28u);
    v11.m128i_i32[0] = sub_1E5DCCD67E0(v7);
    v11.m128i_i64[1] = (__int64)sub_1E5DCCD6340();
    if ( v11.m128i_i32[0] )
      sub_1E5DCCD6310(&v11, "mutex");
    v8 = *(PRTL_CRITICAL_SECTION_DEBUG *)((char *)&a1[2].DebugInfo + v6);
    if ( v8 )
    {
      DeleteCriticalSection(*(LPCRITICAL_SECTION *)((char *)&a1[2].DebugInfo + v6));
      j_j_j__free_base(v8);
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

