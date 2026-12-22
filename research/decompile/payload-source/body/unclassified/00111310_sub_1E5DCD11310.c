// RVA 0x111310  size 357 B  kind function
// class -
// symbol sub_1E5DCD11310  category unclassified
// body is Hex-Rays output, unmodified: 00111310.c
// RVA 0x111310  EA 0x1E5DCD11310  size 357
// name sub_1E5DCD11310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD11310(LPCRITICAL_SECTION lpCriticalSection)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r14
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  LPCRITICAL_SECTION v13; // [rsp+30h] [rbp-18h]
  char v14; // [rsp+38h] [rbp-10h]

  v12 = 0;
  sub_1E5DCD13F20(&v12, 0);
  DebugInfo = lpCriticalSection[1].DebugInfo;
  v13 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  v14 = 1;
  v3 = *(_QWORD **)&lpCriticalSection[1].LockCount;
  v4 = *((_QWORD *)&v12 + 1);
  v5 = v12;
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
    v14 = 0;
    v8 = sub_1E5DCD13F50(DebugInfo);
    *(_OWORD *)(v8 + 8) = v12;
    EnterCriticalSection(lpCriticalSection);
    v3 = *(_QWORD **)&lpCriticalSection[1].LockCount;
    if ( !v3 )
    {
LABEL_17:
      *(_QWORD *)(v8 + 32) = *(_QWORD *)&lpCriticalSection[1].LockCount;
      *(_QWORD *)&lpCriticalSection[1].LockCount = v8;
      LeaveCriticalSection(lpCriticalSection);
      return (_QWORD *)v8;
    }
    while ( 1 )
    {
      v9 = v3[2];
      if ( v9 )
      {
        if ( v4 && v9 == v4 )
          break;
      }
      v10 = v3[1];
      if ( v10 )
      {
        if ( v5 && !(unsigned int)sub_1E5DD0BDDFC(v10 + 8, v5 + 8) )
          break;
      }
      v3 = (_QWORD *)v3[4];
      if ( !v3 )
        goto LABEL_17;
    }
    (**(void (__fastcall ***)(__int64, __int64))v8)(v8, 1);
  }
  LeaveCriticalSection(lpCriticalSection);
  return v3;
}

