// RVA 0x105120  size 358 B  kind function
// class -
// symbol sub_1E5DCD05120  category unclassified
// body is Hex-Rays output, unmodified: 00105120.c
// RVA 0x105120  EA 0x1E5DCD05120  size 358
// name sub_1E5DCD05120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD05120(LPCRITICAL_SECTION lpCriticalSection)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r14
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  LPCRITICAL_SECTION v14; // [rsp+30h] [rbp-28h]
  char v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp+8h]

  v13 = 0;
  sub_1E5DCD08F70(&v13, 0);
  DebugInfo = lpCriticalSection[1].DebugInfo;
  v14 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  v15 = 1;
  v3 = *(_QWORD **)&lpCriticalSection[1].LockCount;
  v4 = *((_QWORD *)&v13 + 1);
  v5 = v13;
  if ( v3 )
  {
    while ( 1 )
    {
      v6 = v3[2];
      if ( v6 )
      {
        if ( v4 && v6 == v4 )
          break;
      }
      v7 = v3[1];
      if ( v7 )
      {
        if ( v5 && !(unsigned int)sub_1E5DD0BDDFC(v7 + 8, v5 + 8) )
          break;
      }
      v3 = (_QWORD *)v3[4];
      if ( !v3 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    LeaveCriticalSection(lpCriticalSection);
    v15 = 0;
    v16 = sub_1E5DD09BEE4(176);
    v9 = sub_1E5DCCD6E30(v16, (__int64)DebugInfo, v8, 1);
    *(_OWORD *)(v9 + 8) = v13;
    EnterCriticalSection(lpCriticalSection);
    v3 = *(_QWORD **)&lpCriticalSection[1].LockCount;
    if ( !v3 )
    {
LABEL_17:
      *(_QWORD *)(v9 + 32) = *(_QWORD *)&lpCriticalSection[1].LockCount;
      *(_QWORD *)&lpCriticalSection[1].LockCount = v9;
      LeaveCriticalSection(lpCriticalSection);
      return (_QWORD *)v9;
    }
    while ( 1 )
    {
      v10 = v3[2];
      if ( v10 )
      {
        if ( v4 && v10 == v4 )
          break;
      }
      v11 = v3[1];
      if ( v11 )
      {
        if ( v5 && !(unsigned int)sub_1E5DD0BDDFC(v11 + 8, v5 + 8) )
          break;
      }
      v3 = (_QWORD *)v3[4];
      if ( !v3 )
        goto LABEL_17;
    }
    (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1);
  }
  LeaveCriticalSection(lpCriticalSection);
  return v3;
}

