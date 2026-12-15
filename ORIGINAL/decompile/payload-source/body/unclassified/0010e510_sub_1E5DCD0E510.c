// RVA 0x10e510  size 357 B  kind function
// class -
// symbol sub_1E5DCD0E510  category unclassified
// body is Hex-Rays output, unmodified: 0010e510.c
// RVA 0x10E510  EA 0x1E5DCD0E510  size 357
// name sub_1E5DCD0E510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0E510(LPCRITICAL_SECTION lpCriticalSection, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  LPCRITICAL_SECTION v14; // [rsp+30h] [rbp-18h]
  char v15; // [rsp+38h] [rbp-10h]

  v13 = 0;
  sub_1E5DCD10D30(&v13, 0);
  v14 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  v15 = 1;
  v4 = *(_QWORD **)&lpCriticalSection[1].LockCount;
  v5 = *((_QWORD *)&v13 + 1);
  v6 = v13;
  if ( v4 )
  {
    while ( 1 )
    {
      v7 = v4[2];
      if ( v7 )
      {
        if ( v5 && v7 == v5 )
          break;
      }
      v8 = v4[1];
      if ( v8 )
      {
        if ( v6 && !(unsigned int)sub_1E5DD0BDDFC(v8 + 8, v6 + 8) )
          break;
      }
      v4 = (_QWORD *)v4[4];
      if ( !v4 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    LeaveCriticalSection(lpCriticalSection);
    v15 = 0;
    v9 = sub_1E5DCD10D60(a2);
    *(_OWORD *)(v9 + 8) = v13;
    EnterCriticalSection(lpCriticalSection);
    v4 = *(_QWORD **)&lpCriticalSection[1].LockCount;
    if ( !v4 )
    {
LABEL_17:
      *(_QWORD *)(v9 + 32) = *(_QWORD *)&lpCriticalSection[1].LockCount;
      *(_QWORD *)&lpCriticalSection[1].LockCount = v9;
      LeaveCriticalSection(lpCriticalSection);
      return (_QWORD *)v9;
    }
    while ( 1 )
    {
      v10 = v4[2];
      if ( v10 )
      {
        if ( v5 && v10 == v5 )
          break;
      }
      v11 = v4[1];
      if ( v11 )
      {
        if ( v6 && !(unsigned int)sub_1E5DD0BDDFC(v11 + 8, v6 + 8) )
          break;
      }
      v4 = (_QWORD *)v4[4];
      if ( !v4 )
        goto LABEL_17;
    }
    (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1);
  }
  LeaveCriticalSection(lpCriticalSection);
  return v4;
}

