// RVA 0x110700  size 222 B  kind function
// class -
// symbol sub_1E5DCD10700  category unclassified
// body is Hex-Rays output, unmodified: 00110700.c
// RVA 0x110700  EA 0x1E5DCD10700  size 222
// name sub_1E5DCD10700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD10700(__int64 a1)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  struct _RTL_CRITICAL_SECTION_DEBUG *v3; // rsi
  DWORD *p_Flags; // rcx
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rbx

  v2 = *(struct _RTL_CRITICAL_SECTION **)a1;
  v3 = (struct _RTL_CRITICAL_SECTION_DEBUG *)(a1 + 8);
  sub_1E5DCCD8CA0(*(_QWORD *)a1 + 40LL, a1 + 8);
  EnterCriticalSection(v2 + 2);
  if ( v2[3].DebugInfo == v3 )
  {
    p_Flags = (DWORD *)(a1 + 48);
    v2[3].DebugInfo = *(PRTL_CRITICAL_SECTION_DEBUG *)(a1 + 48);
  }
  else
  {
    p_Flags = &v3->Flags;
  }
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 )
    *(_QWORD *)(v5 + 40) = *(_QWORD *)p_Flags;
  if ( *(_QWORD *)p_Flags )
    *(_QWORD *)(*(_QWORD *)p_Flags + 48LL) = *(_QWORD *)(a1 + 56);
  *(_QWORD *)p_Flags = 0;
  *(_QWORD *)(a1 + 56) = 0;
  LeaveCriticalSection(v2 + 2);
  if ( *(_QWORD *)(a1 + 136) )
    (**(void (***)(void))(a1 + 128))();
  v6 = *(volatile signed __int32 **)(a1 + 32);
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
}

