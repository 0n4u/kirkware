// RVA 0xd9530  size 262 B  kind function
// class -
// symbol asio::detail::strand_executor_service::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 000d9530.c
// RVA 0xD9530  EA 0x1E5DCCD9530  size 262
// name asio::detail::strand_executor_service::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall asio::detail::strand_executor_service::vfunc1(struct _RTL_CRITICAL_SECTION *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  struct _RTL_CRITICAL_SECTION *v4; // rbp
  ULONG_PTR i; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rbx
  int v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v11)(); // [rsp+28h] [rbp-10h]

  v2 = nullptr;
  v3 = nullptr;
  v4 = a1 + 1;
  EnterCriticalSection(a1 + 1);
  for ( i = a1[40].SpinCount; i; i = *(_QWORD *)(i + 48) )
  {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)i);
    *(_BYTE *)(i + 9) = 1;
    v6 = *(_QWORD *)(i + 16);
    if ( v6 )
    {
      if ( v3 )
        *v3 = v6;
      else
        v2 = *(_QWORD **)(i + 16);
      v3 = *(_QWORD **)(i + 24);
      *(_QWORD *)(i + 16) = 0;
      *(_QWORD *)(i + 24) = 0;
    }
    v7 = *(_QWORD *)(i + 32);
    if ( v7 )
    {
      if ( v3 )
        *v3 = v7;
      else
        v2 = *(_QWORD **)(i + 32);
      v3 = *(_QWORD **)(i + 40);
      *(_QWORD *)(i + 32) = 0;
      *(_QWORD *)(i + 40) = 0;
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)i);
  }
  LeaveCriticalSection(v4);
  v8 = v2;
  if ( v2 )
  {
    v9 = v2;
    do
    {
      v2 = (_QWORD *)*v2;
      *v9 = 0;
      v9 = v2;
      v10 = 0;
      v11 = &off_1E5DD2FAA68;
      ((void (__fastcall *)(_QWORD, _QWORD *, int *, _QWORD))v8[1])(0, v8, &v10, 0);
      v8 = v2;
    }
    while ( v2 );
  }
}

