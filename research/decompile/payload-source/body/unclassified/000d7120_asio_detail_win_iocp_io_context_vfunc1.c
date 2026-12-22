// RVA 0xd7120  size 636 B  kind function
// class -
// symbol asio::detail::win_iocp_io_context::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 000d7120.c
// RVA 0xD7120  EA 0x1E5DCCD7120  size 636
// name asio::detail::win_iocp_io_context::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

signed int __fastcall asio::detail::win_iocp_io_context::vfunc1(__int64 a1)
{
  HANDLE *v2; // rbx
  signed int result; // eax
  _QWORD *i; // rbx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  HANDLE *v15; // rbx
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v18)(); // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v20)(); // [rsp+58h] [rbp-18h]
  int v21; // [rsp+60h] [rbp-10h] BYREF
  __int64 (__fastcall ***v22)(); // [rsp+68h] [rbp-8h]
  LARGE_INTEGER DueTime; // [rsp+A0h] [rbp+30h] BYREF
  LPOVERLAPPED Overlapped; // [rsp+A8h] [rbp+38h] BYREF
  unsigned __int64 CompletionKey; // [rsp+B0h] [rbp+40h] BYREF

  _InterlockedExchange((volatile __int32 *)(a1 + 60), 1);
  if ( *(_QWORD *)(a1 + 72) )
  {
    DueTime.QuadPart = 1;
    SetWaitableTimer(*(HANDLE *)(a1 + 80), &DueTime, 1, nullptr, nullptr, 0);
  }
  if ( *(_QWORD *)(a1 + 168) )
  {
    sub_1E5DCCD7560(a1);
    sub_1E5DCCD69D0(*(_QWORD *)(a1 + 168));
    v2 = *(HANDLE **)(a1 + 168);
    if ( v2 )
    {
      CloseHandle(v2[1]);
      operator_delete(v2);
    }
    *(_QWORD *)(a1 + 168) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  }
  for ( result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 48), 0);
        result > 0;
        result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 48), 0) )
  {
    v16 = 0;
    for ( i = *(_QWORD **)(a1 + 136); i; i = (_QWORD *)i[1] )
      (*(void (__fastcall **)(_QWORD *, __int128 *))(*i + 40LL))(i, &v16);
    v5 = *(_QWORD *)(a1 + 144);
    if ( v5 )
    {
      if ( *((_QWORD *)&v16 + 1) )
      {
        *(_QWORD *)(*((_QWORD *)&v16 + 1) + 32LL) = v5;
        v5 = v16;
      }
      else
      {
        *(_QWORD *)&v16 = *(_QWORD *)(a1 + 144);
      }
      *((_QWORD *)&v16 + 1) = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a1 + 144) = 0;
      *(_QWORD *)(a1 + 152) = 0;
    }
    else
    {
      v5 = v16;
    }
    if ( v5 )
    {
      v6 = v5;
      v7 = v5;
      v8 = v5;
      do
      {
        if ( v7 )
        {
          *(_QWORD *)&v16 = *(_QWORD *)(v8 + 32);
          v9 = *((_QWORD *)&v16 + 1);
          if ( !(_QWORD)v16 )
            v9 = 0;
          *((_QWORD *)&v16 + 1) = v9;
          *(_QWORD *)(v6 + 32) = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
        v17 = 0;
        v18 = &off_1E5DD2FAA68;
        (*(void (__fastcall **)(_QWORD, __int64, int *, _QWORD))(v5 + 40))(0, v5, &v17, 0);
        v5 = v16;
        v7 = v16;
        v8 = v16;
        v6 = v16;
      }
      while ( (_QWORD)v16 );
    }
    else
    {
      DueTime.LowPart = 0;
      CompletionKey = 0;
      Overlapped = nullptr;
      GetQueuedCompletionStatus(
        *(HANDLE *)(a1 + 40),
        (LPDWORD)&DueTime,
        &CompletionKey,
        &Overlapped,
        *(_DWORD *)(a1 + 64));
      if ( Overlapped )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
        v19 = 0;
        v20 = &off_1E5DD2FAA68;
        ((void (__fastcall *)(_QWORD, LPOVERLAPPED, int *, _QWORD))Overlapped[1].InternalHigh)(0, Overlapped, &v19, 0);
      }
    }
    v10 = v16;
    if ( (_QWORD)v16 )
    {
      v11 = v16;
      v12 = v16;
      do
      {
        *(_QWORD *)&v16 = *(_QWORD *)(v12 + 32);
        v13 = *((_QWORD *)&v16 + 1);
        if ( !(_QWORD)v16 )
          v13 = 0;
        *((_QWORD *)&v16 + 1) = v13;
        *(_QWORD *)(v11 + 32) = 0;
        v21 = 0;
        v22 = &off_1E5DD2FAA68;
        (*(void (__fastcall **)(_QWORD, __int64, int *, _QWORD))(v10 + 40))(0, v10, &v21, 0);
        v10 = v16;
        v12 = v16;
        v11 = v16;
      }
      while ( (_QWORD)v16 );
    }
  }
  v14 = *(_QWORD *)(a1 + 72);
  if ( v14 )
  {
    result = sub_1E5DCCD69D0(v14);
    v15 = *(HANDLE **)(a1 + 72);
    if ( v15 )
    {
      CloseHandle(v15[1]);
      result = operator_delete(v15);
    }
    *(_QWORD *)(a1 + 72) = 0;
  }
  return result;
}

