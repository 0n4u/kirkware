// RVA 0x108de0  size 299 B  kind function
// class -
// symbol sub_1E5DCD08DE0  category unclassified
// body is Hex-Rays output, unmodified: 00108de0.c
// RVA 0x108DE0  EA 0x1E5DCD08DE0  size 299
// name sub_1E5DCD08DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD08DE0(_QWORD *lpMem)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rdx
  __int64 v11; // rax
  int v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v14)(); // [rsp+28h] [rbp-10h]

  v2 = (struct _RTL_CRITICAL_SECTION *)lpMem[8];
  EnterCriticalSection(v2 + 1);
  v3 = lpMem[8];
  if ( *(_QWORD **)(v3 + 1632) == lpMem )
    *(_QWORD *)(v3 + 1632) = lpMem[6];
  v4 = lpMem[7];
  if ( v4 )
    *(_QWORD *)(v4 + 48) = lpMem[6];
  v5 = lpMem[6];
  if ( v5 )
    *(_QWORD *)(v5 + 56) = lpMem[7];
  LeaveCriticalSection(v2 + 1);
  v6 = lpMem[4];
  if ( v6 )
  {
    v7 = (__int64 *)lpMem[4];
    do
    {
      v8 = *v7;
      lpMem[4] = *v7;
      if ( !v8 )
        lpMem[5] = 0;
      *v7 = 0;
      v13 = 0;
      v14 = &off_1E5DD2FAA68;
      (*(void (__fastcall **)(_QWORD, __int64, int *, _QWORD))(v6 + 8))(0, v6, &v13, 0);
      v6 = lpMem[4];
      v7 = (__int64 *)v6;
    }
    while ( v6 );
  }
  v9 = lpMem[2];
  if ( v9 )
  {
    v10 = (__int64 *)lpMem[2];
    do
    {
      v11 = *v10;
      lpMem[2] = *v10;
      if ( !v11 )
        lpMem[3] = 0;
      *v10 = 0;
      v13 = 0;
      v14 = &off_1E5DD2FAA68;
      (*(void (__fastcall **)(_QWORD, __int64, int *, _QWORD))(v9 + 8))(0, v9, &v13, 0);
      v9 = lpMem[2];
      v10 = (__int64 *)v9;
    }
    while ( v9 );
  }
  operator_delete(lpMem);
  return lpMem;
}

