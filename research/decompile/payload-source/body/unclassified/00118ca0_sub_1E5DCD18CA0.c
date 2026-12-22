// RVA 0x118ca0  size 282 B  kind function
// class -
// symbol sub_1E5DCD18CA0  category unclassified
// body is Hex-Rays output, unmodified: 00118ca0.c
// RVA 0x118CA0  EA 0x1E5DCD18CA0  size 282
// name sub_1E5DCD18CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD18CA0(__int64 a1, __int64 a2, __int64 a3, LPCRITICAL_SECTION *a4)
{
  struct _RTL_CRITICAL_SECTION_DEBUG *v6; // rdi
  struct _RTL_CRITICAL_SECTION *v7; // rbp
  volatile signed __int32 *v8; // rbx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax

  *(_QWORD *)a1 = sub_1E5DCD1C2C0(*a4);
  v6 = (struct _RTL_CRITICAL_SECTION_DEBUG *)(a1 + 8);
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 64) = 2;
  *(_BYTE *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 72) = 2;
  *(_QWORD *)(a1 + 144) = off_1E5DD2676A8;
  *(_QWORD *)(a1 + 112) = a4;
  *(_QWORD *)(a1 + 128) = off_1E5DD2678D8;
  *(_QWORD *)(a1 + 152) = off_1E5DD267240;
  *(_QWORD *)(a1 + 136) = a1 + 104;
  v7 = *(struct _RTL_CRITICAL_SECTION **)a1;
  *(_QWORD *)(a1 + 8) = -1;
  *(_BYTE *)(a1 + 16) = 0;
  v8 = *(volatile signed __int32 **)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  EnterCriticalSection(v7 + 2);
  *(_QWORD *)(a1 + 48) = v7[3].DebugInfo;
  *(_QWORD *)(a1 + 56) = 0;
  DebugInfo = v7[3].DebugInfo;
  if ( DebugInfo )
    *(_QWORD *)&DebugInfo[1].Type = v6;
  v7[3].DebugInfo = v6;
  LeaveCriticalSection(v7 + 2);
  return a1;
}

