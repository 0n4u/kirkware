// RVA 0xd7920  size 1141 B  kind function
// class -
// symbol sub_1E5DCCD7920  category unclassified
// body is Hex-Rays output, unmodified: 000d7920.c
// RVA 0xD7920  EA 0x1E5DCCD7920  size 1141
// name sub_1E5DCCD7920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD7920(__int64 a1, DWORD a2, __int64 a3, _OWORD *a4)
{
  HANDLE *v5; // r12
  HANDLE *v6; // r13
  struct _RTL_CRITICAL_SECTION *v7; // rsi
  _QWORD *i; // rbx
  LPOVERLAPPED v9; // rbx
  LPOVERLAPPED v10; // rdx
  LPOVERLAPPED v11; // rax
  struct _OVERLAPPED *v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // ecx
  _QWORD *v15; // rbx
  int v16; // eax
  LPOVERLAPPED v17; // rdx
  LPOVERLAPPED v18; // r8
  LPOVERLAPPED v19; // rax
  struct _OVERLAPPED *v20; // rcx
  BOOL QueuedCompletionStatus; // r14d
  DWORD LastError; // eax
  DWORD v23; // esi
  LPOVERLAPPED v24; // rbx
  __int64 (__fastcall ***v26)(); // rax
  _QWORD *v27; // rax
  LPOVERLAPPED Overlapped; // [rsp+30h] [rbp-49h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-41h] BYREF
  LPOVERLAPPED lpOverlapped[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v31; // [rsp+50h] [rbp-29h] BYREF
  int v32; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall ***v33)(); // [rsp+68h] [rbp-11h]
  __int128 v34; // [rsp+70h] [rbp-9h] BYREF
  __int64 v35; // [rsp+80h] [rbp+7h] BYREF
  char v36; // [rsp+88h] [rbp+Fh]
  unsigned __int64 CompletionKey; // [rsp+E0h] [rbp+67h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v39; // [rsp+F0h] [rbp+77h]
  _OWORD *v40; // [rsp+F8h] [rbp+7Fh]

  v40 = a4;
  v39 = a3;
  NumberOfBytesTransferred = a2;
  v5 = (HANDLE *)(a1 + 40);
  v6 = (HANDLE *)(a1 + 40);
  do
  {
    while ( 1 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 0, 1) == 1 )
      {
        v7 = (struct _RTL_CRITICAL_SECTION *)(a1 + 96);
        v35 = a1 + 96;
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
        v36 = 1;
        *(_OWORD *)lpOverlapped = 0;
        if ( *(_QWORD *)(a1 + 144) )
        {
          lpOverlapped[0] = *(LPOVERLAPPED *)(a1 + 144);
          lpOverlapped[1] = *(LPOVERLAPPED *)(a1 + 152);
          *(_QWORD *)(a1 + 144) = 0;
          *(_QWORD *)(a1 + 152) = 0;
        }
        for ( i = *(_QWORD **)(a1 + 136); i; i = (_QWORD *)i[1] )
          (*(void (__fastcall **)(_QWORD *, LPOVERLAPPED *))(*i + 32LL))(i, lpOverlapped);
        v9 = lpOverlapped[0];
        if ( lpOverlapped[0] )
        {
          v10 = lpOverlapped[0];
          v11 = lpOverlapped[0];
          do
          {
            lpOverlapped[0] = (LPOVERLAPPED)v11[1].Internal;
            v12 = lpOverlapped[1];
            if ( !lpOverlapped[0] )
              v12 = nullptr;
            lpOverlapped[1] = v12;
            v10[1].Internal = 0;
            v9[1].Offset = 1;
            if ( !PostQueuedCompletionStatus(*v6, 0, 0, v9) )
            {
              EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
              v9[1].Internal = 0;
              v13 = *(_QWORD *)(a1 + 152);
              if ( v13 )
                *(_QWORD *)(v13 + 32) = v9;
              else
                *(_QWORD *)(a1 + 144) = v9;
              *(_QWORD *)(a1 + 152) = v9;
              if ( lpOverlapped[0] )
              {
                v9[1].Internal = (ULONG_PTR)lpOverlapped[0];
                *(LPOVERLAPPED *)(a1 + 152) = lpOverlapped[1];
                *(_OWORD *)lpOverlapped = 0;
              }
              _InterlockedExchange((volatile __int32 *)(a1 + 88), 1);
              LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
            }
            v9 = lpOverlapped[0];
            v11 = lpOverlapped[0];
            v10 = lpOverlapped[0];
          }
          while ( lpOverlapped[0] );
          v5 = v6;
        }
        if ( *(_QWORD *)(a1 + 72) )
        {
          v14 = 300000000;
          v15 = *(_QWORD **)(a1 + 136);
          if ( v15 )
          {
            do
            {
              v16 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v15 + 24LL))(v15, v14);
              v14 = v16;
              v15 = (_QWORD *)v15[1];
            }
            while ( v15 );
            if ( v16 < 300000000 )
            {
              DueTime.QuadPart = 10LL * -v16;
              SetWaitableTimer(*(HANDLE *)(a1 + 80), &DueTime, 300000, nullptr, nullptr, 0);
            }
          }
        }
        v17 = lpOverlapped[0];
        if ( lpOverlapped[0] )
        {
          v18 = lpOverlapped[0];
          v19 = lpOverlapped[0];
          do
          {
            lpOverlapped[0] = (LPOVERLAPPED)v19[1].Internal;
            v20 = lpOverlapped[1];
            if ( !lpOverlapped[0] )
              v20 = nullptr;
            lpOverlapped[1] = v20;
            v18[1].Internal = 0;
            v32 = 0;
            v33 = &off_1E5DD2FAA68;
            ((void (__fastcall *)(_QWORD, LPOVERLAPPED, int *, _QWORD))v17[1].InternalHigh)(0, v17, &v32, 0);
            v17 = lpOverlapped[0];
            v19 = lpOverlapped[0];
            v18 = lpOverlapped[0];
          }
          while ( lpOverlapped[0] );
          v7 = (struct _RTL_CRITICAL_SECTION *)(a1 + 96);
        }
        LeaveCriticalSection(v7);
      }
      NumberOfBytesTransferred = 0;
      CompletionKey = 0;
      Overlapped = nullptr;
      SetLastError(0);
      QueuedCompletionStatus = GetQueuedCompletionStatus(
                                 *v5,
                                 &NumberOfBytesTransferred,
                                 &CompletionKey,
                                 &Overlapped,
                                 *(_DWORD *)(a1 + 64));
      LastError = GetLastError();
      v23 = LastError;
      v24 = Overlapped;
      if ( Overlapped )
        break;
      if ( QueuedCompletionStatus )
      {
        if ( CompletionKey != 1 )
        {
          _InterlockedExchange((volatile __int32 *)(a1 + 56), 0);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 52), 0) )
          {
            if ( _InterlockedExchange((volatile __int32 *)(a1 + 56), 1)
              || PostQueuedCompletionStatus(*(HANDLE *)(a1 + 40), 0, 0, nullptr) )
            {
              LODWORD(v34) = 0;
              v26 = &off_1E5DD2FAA68;
            }
            else
            {
              LODWORD(v34) = GetLastError();
              v26 = sub_1E5DCCD6340();
            }
            goto LABEL_51;
          }
        }
      }
      else if ( LastError != 258 )
      {
        LODWORD(v34) = LastError;
        v26 = sub_1E5DCCD6340();
LABEL_51:
        *((_QWORD *)&v34 + 1) = v26;
        *v40 = v34;
        return 0;
      }
    }
    if ( dword_1E5DD76E6E4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                       + 16LL) )
    {
      sub_1E5DD09BE68(&dword_1E5DD76E6E4);
      if ( dword_1E5DD76E6E4 == -1 )
      {
        sub_1E5DD09C278(nullsub_3);
        sub_1E5DD09BDFC(&dword_1E5DD76E6E4);
      }
    }
    LODWORD(v31) = v23;
    *((_QWORD *)&v31 + 1) = &off_1E5DD2FAB10;
    if ( CompletionKey == 2 )
    {
      LODWORD(v34) = v24->Offset;
      *((_QWORD *)&v34 + 1) = v24->Internal;
      v31 = v34;
      NumberOfBytesTransferred = v24->OffsetHigh;
    }
    else
    {
      v24->Internal = (ULONG_PTR)&off_1E5DD2FAB10;
      v24->Offset = v31;
      v24->OffsetHigh = NumberOfBytesTransferred;
    }
  }
  while ( _InterlockedCompareExchange((volatile signed __int32 *)&v24[1].16, 1, 0) != 1 );
  DueTime.QuadPart = a1;
  ((void (__fastcall *)(__int64, LPOVERLAPPED, __int128 *, _QWORD))v24[1].InternalHigh)(
    a1,
    v24,
    &v31,
    NumberOfBytesTransferred);
  if ( *(int *)(v39 + 96) > 0 )
  {
    *(_DWORD *)(v39 + 96) = 0;
    sub_1E5DCCD5FC0(&v35);
    v27 = sub_1E5DCCD5FC0(&v34);
    sub_1E5DCCD6010(v27);
  }
  LODWORD(v34) = 0;
  *((_QWORD *)&v34 + 1) = &off_1E5DD2FAA68;
  *v40 = v34;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 48), 0xFFFFFFFF) == 1 )
    sub_1E5DCCD7560(a1);
  return 1;
}

