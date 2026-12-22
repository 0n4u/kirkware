// RVA 0x11be00  size 712 B  kind function
// class -
// symbol sub_1E5DCD1BE00  category unclassified
// body is Hex-Rays output, unmodified: 0011be00.c
// RVA 0x11BE00  EA 0x1E5DCD1BE00  size 712
// name sub_1E5DCD1BE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1BE00(__int64 a1, __int64 a2, _QWORD *a3, ULONG_PTR a4, _QWORD *dwBytesReceived, __int64 a6)
{
  _QWORD *v10; // rbx
  _QWORD *Value; // rax
  __int64 v12; // rcx
  _BYTE **v13; // rdx
  struct _OVERLAPPED *lpOverlapped; // rdi
  bool v15; // r8
  SOCKET v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rdx
  int v19; // r8d
  int v20; // r10d
  __int64 v21; // rcx
  SOCKET v22; // rbx
  BOOL v23; // ebx
  DWORD Error; // eax
  __int128 v25; // [rsp+40h] [rbp-78h] BYREF
  struct _OVERLAPPED *v26; // [rsp+50h] [rbp-68h]
  _QWORD v27[3]; // [rsp+58h] [rbp-60h] BYREF
  __int128 v28; // [rsp+70h] [rbp-48h]
  PVOID Pointer; // [rsp+80h] [rbp-38h]
  HANDLE hEvent; // [rsp+88h] [rbp-30h]

  v10 = dwBytesReceived;
  *(_QWORD *)&v25 = dwBytesReceived;
  Value = TlsGetValue(dwTlsIndex);
  if ( Value )
    v13 = (_BYTE **)Value[1];
  else
    v13 = nullptr;
  lpOverlapped = (struct _OVERLAPPED *)sub_1E5DCCFE090(v12, v13, 616);
  *((_QWORD *)&v25 + 1) = lpOverlapped;
  v26 = nullptr;
  v15 = (*(_BYTE *)(a2 + 8) & 4) != 0;
  v16 = *(_QWORD *)a2;
  lpOverlapped[1].Internal = 0;
  lpOverlapped[1].InternalHigh = (ULONG_PTR)sub_1E5DCD1EE20;
  lpOverlapped->Internal = 0;
  lpOverlapped->InternalHigh = 0;
  lpOverlapped->Pointer = nullptr;
  lpOverlapped->hEvent = nullptr;
  lpOverlapped[1].Offset = 0;
  lpOverlapped[1].hEvent = (HANDLE)(a1 + 40);
  lpOverlapped[2].Internal = v16;
  lpOverlapped[2].InternalHigh = -1;
  lpOverlapped[2].Pointer = a3;
  LODWORD(lpOverlapped[2].hEvent) = *(_DWORD *)(a2 + 56);
  lpOverlapped[3].Internal = a4;
  LOBYTE(lpOverlapped[12].InternalHigh) = v15;
  lpOverlapped[12].Pointer = nullptr;
  lpOverlapped[12].hEvent = nullptr;
  sub_1E5DCD0DC90(&lpOverlapped[13].Internal, v10);
  v17 = a6;
  sub_1E5DCD14270(&lpOverlapped[15].hEvent, v18, v19, a6);
  if ( lpOverlapped[14].InternalHigh )
  {
    *(_QWORD *)&v28 = lpOverlapped[14].Internal;
    Pointer = lpOverlapped[14].Pointer;
    (*(void (__fastcall **)(_QWORD *, ULONG_PTR *))(v28 + 8))(v27, &lpOverlapped[13].InternalHigh);
  }
  else
  {
    v28 = 0;
    Pointer = nullptr;
  }
  hEvent = lpOverlapped[14].hEvent;
  sub_1E5DCD14100(&lpOverlapped[17].Pointer, lpOverlapped[16].hEvent != nullptr, v27, v17);
  if ( *((_QWORD *)&v28 + 1) )
    (*(void (__fastcall **)(_QWORD *))v28)(v27);
  v26 = lpOverlapped;
  v20 = *(_DWORD *)(a2 + 56);
  v21 = a3[1];
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 48) + 48LL));
  if ( *(_QWORD *)a2 == -1 )
  {
    sub_1E5DCCD77B0(*(_QWORD *)(a1 + 48), lpOverlapped, 0x2719u, 0);
  }
  else if ( v21 == -1 )
  {
    LODWORD(v25) = 0;
    *((_QWORD *)&v25 + 1) = &off_1E5DD2FAA68;
    v22 = sub_1E5DCCD8270(v20, 1, 6, &v25);
    sub_1E5DCCD8590(&lpOverlapped[2].InternalHigh);
    lpOverlapped[2].InternalHigh = v22;
    if ( v22 == -1 )
    {
      sub_1E5DCCD7870(*(_QWORD *)(a1 + 48), lpOverlapped, (unsigned int *)&v25);
    }
    else
    {
      LODWORD(dwBytesReceived) = 0;
      v23 = AcceptEx(
              *(_QWORD *)a2,
              v22,
              &lpOverlapped[3].InternalHigh,
              0,
              0x90u,
              0x90u,
              (LPDWORD)&dwBytesReceived,
              lpOverlapped);
      Error = WSAGetLastError();
      if ( v23 || Error == 997 )
        sub_1E5DCCD7710(*(_QWORD *)(a1 + 48), lpOverlapped);
      else
        sub_1E5DCCD77B0(*(_QWORD *)(a1 + 48), lpOverlapped, Error, 0);
    }
  }
  else
  {
    sub_1E5DCCD77B0(*(_QWORD *)(a1 + 48), lpOverlapped, 1u, 0);
  }
}

