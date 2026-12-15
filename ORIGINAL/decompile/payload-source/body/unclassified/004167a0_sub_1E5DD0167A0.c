// RVA 0x4167a0  size 1461 B  kind function
// class -
// symbol sub_1E5DD0167A0  category unclassified
// body is Hex-Rays output, unmodified: 004167a0.c
// RVA 0x4167A0  EA 0x1E5DD0167A0  size 1461
// name sub_1E5DD0167A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0167A0(__int64 a1, _BYTE *a2)
{
  char v3; // r12
  SOCKET v4; // r15
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 result; // rax
  _DWORD *v8; // rbx
  unsigned int v9; // r14d
  HANDLE v10; // rax
  void *v11; // rdi
  int Error; // eax
  HANDLE v13; // r13
  DWORD v14; // eax
  DWORD v15; // ecx
  DWORD v16; // eax
  DWORD v17; // eax
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // r15
  int v22; // edi
  __int64 v23; // rbx
  __int64 v24; // rdx
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // ecx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  int v32; // eax
  DWORD TotalBytesAvail; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v34; // [rsp+34h] [rbp-CCh]
  DWORD v35; // [rsp+38h] [rbp-C8h]
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE StdHandle; // [rsp+48h] [rbp-B8h]
  _DWORD *v38; // [rsp+50h] [rbp-B0h]
  HANDLE v39; // [rsp+58h] [rbp-A8h]
  SOCKET v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  HANDLE Handles[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v43; // [rsp+80h] [rbp-80h] BYREF
  __int128 v44; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v45[16]; // [rsp+A0h] [rbp-60h] BYREF
  struct _WSANETWORKEVENTS NetworkEvents; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE Buffer[4096]; // [rsp+E0h] [rbp-20h] BYREF

  v3 = 1;
  v41 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(v41 + 568);
  *a2 = 1;
  v40 = v4;
  v5 = off_1E5DD2F6DB8(1);
  v6 = v5;
  if ( !v5 )
    return 27;
  sub_1E5DCFE85A0((_QWORD *)(v5 + 7208), 0xFFFF);
  *(_QWORD *)(a1 + 456) = v6;
  *(_DWORD *)(v6 + 7196) = 0;
  *(_DWORD *)(v6 + 2068) = 1;
  *(_QWORD *)(v6 + 7752) = v6 + 7240;
  *(_DWORD *)(v6 + 5140) = 1;
  *(_DWORD *)(v6 + 2056) = 1;
  *(_DWORD *)(v6 + 5128) = 1;
  *(_DWORD *)(v6 + 5132) = 1;
  *(_DWORD *)(v6 + 6276) = 1;
  v8 = *(_DWORD **)(a1 + 456);
  v38 = v8;
  result = sub_1E5DD016DA0(a1);
  v9 = result;
  if ( !(_DWORD)result )
  {
    v10 = WSACreateEvent();
    v39 = v10;
    v11 = v10;
    if ( !v10 )
    {
      Error = WSAGetLastError();
      sub_1E5DCFE90A0(a1, "WSACreateEvent failed (%d)", Error);
      return 2;
    }
    if ( WSAEventSelect(v4, v10, 33) == -1 )
    {
      WSACloseEvent(v11);
      return 0;
    }
    StdHandle = GetStdHandle(0xFFFFFFF6);
    v13 = StdHandle;
    Handles[0] = v11;
    Handles[1] = StdHandle;
    if ( GetFileType(StdHandle) == 3 || *(_BYTE *)(a1 + 2622) )
    {
      v14 = 1;
      v15 = 100;
    }
    else
    {
      v14 = 2;
      v15 = 1000;
    }
    v35 = v15;
    v34 = v14;
    while ( 1 )
    {
      v16 = WaitForMultipleObjects(v14, Handles, 0, v15);
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 257 )
          {
            do
            {
              if ( *(_BYTE *)(a1 + 2622) )
              {
                v18 = (*(__int64 (__fastcall **)(_BYTE *, __int64, __int64, _QWORD))(a1 + 4456))(
                        Buffer,
                        1,
                        4096,
                        *(_QWORD *)(a1 + 4464));
                if ( v18 == 0x10000000 )
                  goto LABEL_28;
                if ( v18 == 268435457 || !v18 )
                  goto LABEL_68;
                TotalBytesAvail = v18;
              }
              else
              {
                if ( !PeekNamedPipe(v13, nullptr, 0, nullptr, &TotalBytesAvail, nullptr) )
                  goto LABEL_28;
                if ( !TotalBytesAvail )
                  goto LABEL_68;
                if ( !ReadFile(v13, Buffer, 0x1000u, &TotalBytesAvail, nullptr) )
                  goto LABEL_28;
                LODWORD(v18) = TotalBytesAvail;
              }
              v9 = sub_1E5DD017610(a1, Buffer, (unsigned int)v18);
            }
            while ( !v9 );
            v3 = 0;
          }
        }
        else if ( ReadFile(v13, Buffer, 0x1000u, &TotalBytesAvail, nullptr) )
        {
          v9 = sub_1E5DD017610(a1, Buffer, TotalBytesAvail);
          if ( v9 )
            v3 = 0;
        }
        else
        {
LABEL_28:
          v3 = 0;
          v9 = 26;
        }
      }
      else
      {
        NetworkEvents.lNetworkEvents = 0;
        if ( WSAEnumNetworkEvents(v4, v11, &NetworkEvents) == -1 )
        {
          v19 = WSAGetLastError();
          if ( v19 != 10036 )
          {
            sub_1E5DCFE9190(a1, "WSAEnumNetworkEvents failed (%d)", v19);
            v3 = 0;
            v9 = 26;
          }
        }
        else
        {
          if ( (NetworkEvents.lNetworkEvents & 1) != 0 )
          {
            v20 = sub_1E5DD0335F0(a1, Buffer, 4096, &v36);
            v9 = v20;
            if ( v20 == 81 )
              goto LABEL_68;
            if ( v20 )
            {
              v3 = 0;
              goto LABEL_68;
            }
            if ( v36 <= 0 )
            {
              v3 = 0;
              goto LABEL_68;
            }
            v9 = sub_1E5DD017C80(a1, Buffer);
            if ( v9 )
            {
              v3 = 0;
              goto LABEL_68;
            }
            if ( *v8 && !v8[1] )
            {
              v21 = *(_QWORD *)(a1 + 456);
              v22 = 0;
              v23 = 1032;
              do
              {
                if ( v22 != 1 )
                {
                  if ( *(_DWORD *)(v23 + v21 + 1024) == 1 )
                  {
                    v24 = *(_QWORD *)(a1 + 456);
                    v25 = *(_DWORD *)(v23 + v24 - 1024);
                    if ( v25 )
                    {
                      v26 = v25 - 2;
                      if ( v26 )
                      {
                        if ( v26 == 1 && !*(_DWORD *)(v23 + v24) )
                          *(_DWORD *)(v23 + v24) = 1;
                      }
                      else if ( *(_DWORD *)(v23 + v24) == 1 )
                      {
                        *(_DWORD *)(v23 + v24) = 0;
                      }
                    }
                    else
                    {
                      *(_DWORD *)(v23 + v24 - 1024) = 2;
                      sub_1E5DD017580(a1, 251, (unsigned int)v22);
                    }
                  }
                  if ( *(_DWORD *)(v23 + v21 + 4096) == 1 )
                  {
                    v27 = *(_QWORD *)(a1 + 456);
                    v28 = *(_DWORD *)(v27 + v23 + 2048);
                    if ( v28 )
                    {
                      v29 = v28 - 2;
                      if ( v29 )
                      {
                        if ( v29 == 1 && !*(_DWORD *)(v27 + v23 + 3072) )
                          *(_DWORD *)(v27 + v23 + 3072) = 1;
                      }
                      else if ( *(_DWORD *)(v27 + v23 + 3072) == 1 )
                      {
                        *(_DWORD *)(v27 + v23 + 3072) = 0;
                      }
                    }
                    else
                    {
                      *(_DWORD *)(v27 + v23 + 2048) = 2;
                      sub_1E5DD017580(a1, 253, (unsigned int)v22);
                    }
                  }
                }
                ++v22;
                v23 += 4;
              }
              while ( v22 < 40 );
              v8 = v38;
              v13 = StdHandle;
              v11 = v39;
              v4 = v40;
              v38[1] = 1;
            }
          }
          if ( (NetworkEvents.lNetworkEvents & 0x20) != 0 )
            v3 = 0;
        }
      }
LABEL_68:
      if ( *(_DWORD *)(a1 + 2488) )
      {
        v30 = *(_OWORD *)sub_1E5DD010AE0((__int64)v45);
        v31 = *(_OWORD *)(v41 + 536);
        v44 = v30;
        v43 = v31;
        if ( sub_1E5DD010B70((__int64)&v44, (__int64)&v43) >= *(unsigned int *)(a1 + 2488) )
        {
          sub_1E5DCFE90A0(a1, "Time-out");
          v9 = 28;
LABEL_73:
          if ( !WSACloseEvent(v11) )
          {
            v32 = WSAGetLastError();
            sub_1E5DCFE9190(a1, "WSACloseEvent failed (%d)", v32);
          }
          sub_1E5DD0337A0(a1);
          return v9;
        }
      }
      if ( !v3 )
        goto LABEL_73;
      v14 = v34;
      v15 = v35;
    }
  }
  return result;
}

