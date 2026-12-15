// RVA 0xd86e0  size 936 B  kind function
// class -
// symbol sub_1E5DCCD86E0  category unclassified
// body is Hex-Rays output, unmodified: 000d86e0.c
// RVA 0xD86E0  EA 0x1E5DCCD86E0  size 936
// name sub_1E5DCCD86E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD86E0(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  char v11; // di
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  bool v27; // r15
  __int64 v28; // rbp
  LPOVERLAPPED Internal; // rbx
  LPOVERLAPPED v30; // rdi
  LPOVERLAPPED v31; // rsi
  LPOVERLAPPED v32; // r14
  __int64 v33; // rax
  int Error; // eax
  LPOVERLAPPED v35; // rdx
  LPOVERLAPPED v36; // rdi
  LPOVERLAPPED lpOverlapped[9]; // [rsp+40h] [rbp-48h] BYREF
  char v38; // [rsp+90h] [rbp+8h] BYREF
  DWORD NumberOfBytesSent; // [rsp+A8h] [rbp+20h] BYREF

  *(_OWORD *)lpOverlapped = 0;
  v6 = a1[19];
  if ( !v6 )
  {
LABEL_6:
    v9 = (_QWORD *)a1[14];
    goto LABEL_7;
  }
  v7 = 16 * (a2 % v6) + a1[18];
  v8 = *(_QWORD **)v7;
  v9 = (_QWORD *)a1[14];
  if ( *(_QWORD **)v7 != v9 )
  {
    v10 = **(_QWORD ***)(v7 + 8);
    if ( v8 != v10 )
    {
      while ( v8[2] != a2 )
      {
        v8 = (_QWORD *)*v8;
        if ( v8 == v10 )
          goto LABEL_6;
      }
      v9 = v8;
      goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_7:
  v11 = sub_1E5DCD08810(a1 + 13, v9, lpOverlapped, a3);
  v12 = a1[26];
  if ( !v12 )
    goto LABEL_12;
  v13 = 16 * (a2 % v12) + a1[25];
  v14 = *(_QWORD **)v13;
  v15 = (_QWORD *)a1[21];
  if ( *(_QWORD **)v13 == v15 )
    goto LABEL_13;
  v16 = **(_QWORD ***)(v13 + 8);
  if ( v14 == v16 )
  {
LABEL_12:
    v15 = (_QWORD *)a1[21];
    goto LABEL_13;
  }
  while ( v14[2] != a2 )
  {
    v14 = (_QWORD *)*v14;
    if ( v14 == v16 )
      goto LABEL_12;
  }
  v15 = v14;
LABEL_13:
  if ( (unsigned __int8)sub_1E5DCD08810(a1 + 20, v15, lpOverlapped, a3) || v11 )
    v11 = 1;
  v17 = a1[33];
  if ( v17 )
  {
    v18 = 16 * (a2 % v17) + a1[32];
    v19 = *(_QWORD **)v18;
    v20 = (_QWORD *)a1[28];
    if ( *(_QWORD **)v18 == v20 )
      goto LABEL_22;
    v21 = **(_QWORD ***)(v18 + 8);
    if ( v19 != v21 )
    {
      while ( v19[2] != a2 )
      {
        v19 = (_QWORD *)*v19;
        if ( v19 == v21 )
          goto LABEL_21;
      }
      v20 = v19;
      goto LABEL_22;
    }
  }
LABEL_21:
  v20 = (_QWORD *)a1[28];
LABEL_22:
  if ( (unsigned __int8)sub_1E5DCD08810(a1 + 27, v20, lpOverlapped, a3) || v11 )
    v11 = 1;
  v22 = a1[40];
  if ( !v22 )
    goto LABEL_30;
  v23 = 16 * (a2 % v22) + a1[39];
  v24 = *(_QWORD **)v23;
  v25 = (_QWORD *)a1[35];
  if ( *(_QWORD **)v23 == v25 )
    goto LABEL_31;
  v26 = **(_QWORD ***)(v23 + 8);
  if ( v24 == v26 )
  {
LABEL_30:
    v25 = (_QWORD *)a1[35];
    goto LABEL_31;
  }
  while ( v24[2] != a2 )
  {
    v24 = (_QWORD *)*v24;
    if ( v24 == v26 )
      goto LABEL_30;
  }
  v25 = v24;
LABEL_31:
  v27 = (unsigned __int8)sub_1E5DCD08810(a1 + 34, v25, lpOverlapped, a3) || v11;
  v28 = a1[5];
  Internal = lpOverlapped[0];
  v30 = lpOverlapped[0];
  if ( lpOverlapped[0] )
  {
    v31 = lpOverlapped[0];
    v32 = lpOverlapped[1];
    while ( 1 )
    {
      Internal = (LPOVERLAPPED)Internal[1].Internal;
      if ( !Internal )
        v32 = nullptr;
      v31[1].Internal = 0;
      v30[1].Offset = 1;
      v31 = Internal;
      if ( !PostQueuedCompletionStatus(*(HANDLE *)(v28 + 40), 0, 0, v30) )
        break;
      v30 = Internal;
      if ( !Internal )
        goto LABEL_52;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(v28 + 96));
    v30[1].Internal = 0;
    v33 = *(_QWORD *)(v28 + 152);
    if ( v33 )
      *(_QWORD *)(v33 + 32) = v30;
    else
      *(_QWORD *)(v28 + 144) = v30;
    *(_QWORD *)(v28 + 152) = v30;
    if ( Internal )
    {
      v30[1].Internal = (ULONG_PTR)Internal;
      *(_QWORD *)(v28 + 152) = v32;
      Internal = nullptr;
    }
    _InterlockedExchange((volatile __int32 *)(v28 + 88), 1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v28 + 96));
  }
LABEL_52:
  if ( v27 )
  {
    v38 = 0;
    lpOverlapped[1] = (LPOVERLAPPED)&v38;
    LODWORD(lpOverlapped[0]) = 1;
    NumberOfBytesSent = 0;
    WSASend(a1[12], (LPWSABUF)lpOverlapped, 1u, &NumberOfBytesSent, 0, nullptr, nullptr);
    sub_1E5DCCD6340();
    Error = WSAGetLastError();
    if ( Error == 64 || Error == 1234 )
      sub_1E5DCCD6340();
  }
  v35 = Internal;
  if ( Internal )
  {
    v36 = Internal;
    do
    {
      Internal = (LPOVERLAPPED)Internal[1].Internal;
      v36[1].Internal = 0;
      v36 = Internal;
      LODWORD(lpOverlapped[0]) = 0;
      lpOverlapped[1] = (LPOVERLAPPED)&off_1E5DD2FAA68;
      ((void (__fastcall *)(_QWORD, LPOVERLAPPED, LPOVERLAPPED *, _QWORD))v35[1].InternalHigh)(0, v35, lpOverlapped, 0);
      v35 = Internal;
    }
    while ( Internal );
  }
}

