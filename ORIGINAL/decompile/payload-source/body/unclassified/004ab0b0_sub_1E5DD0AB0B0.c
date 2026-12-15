// RVA 0x4ab0b0  size 1658 B  kind function
// class -
// symbol sub_1E5DD0AB0B0  category unclassified
// body is Hex-Rays output, unmodified: 004ab0b0.c
// RVA 0x4AB0B0  EA 0x1E5DD0AB0B0  size 1658
// name sub_1E5DD0AB0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AB0B0(_WORD *a1, unsigned int a2, signed int a3, __int64 *a4)
{
  __int64 v5; // rdi
  _WORD *v6; // r14
  __int64 v7; // rcx
  unsigned int v8; // r15d
  HANDLE *v9; // r13
  unsigned int v10; // r12d
  HANDLE *v11; // rbx
  bool v12; // zf
  HANDLE *v13; // rdi
  SOCKET *v14; // rsi
  HANDLE v15; // rax
  void *v16; // r14
  HANDLE *v17; // rsi
  void *v18; // r14
  __int16 v19; // r9
  int v20; // r8d
  void *v21; // rdx
  _WORD *v22; // r14
  SOCKET *v23; // rcx
  HANDLE *v24; // rsi
  __int64 v25; // rbx
  DWORD v26; // r9d
  DWORD v27; // eax
  __int64 v28; // rcx
  HANDLE *v29; // r12
  int v30; // r14d
  unsigned int v31; // r13d
  char *v32; // rsi
  __int64 v33; // r12
  __int64 v34; // rbx
  char lNetworkEvents; // al
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  HANDLE *v38; // rax
  unsigned __int64 v39; // rdx
  HANDLE *i; // rbx
  SOCKET *v41; // rcx
  unsigned __int64 v42; // rdx
  char *v43; // rax
  unsigned __int64 v44; // rdx
  SOCKET v46; // rbx
  unsigned int v47; // r9d
  unsigned int v48; // r8d
  unsigned int v49; // edx
  _WORD *v50; // r10
  SOCKET v51; // r11
  SOCKET v52; // rax
  __int64 j; // rcx
  __int64 k; // rcx
  __int64 m; // rcx
  const struct timeval *v56; // rax
  int v57; // esi
  _WORD *v58; // rbx
  char *v60; // [rsp+38h] [rbp-C8h] BYREF
  _WORD *v61; // [rsp+40h] [rbp-C0h]
  HANDLE *lphEvents[2]; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE *v63; // [rsp+58h] [rbp-A8h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE *v65; // [rsp+70h] [rbp-90h]
  DWORD dwTimeout; // [rsp+78h] [rbp-88h]
  __int64 v67; // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h]
  HANDLE v69; // [rsp+90h] [rbp-70h] BYREF
  SOCKET *v70; // [rsp+98h] [rbp-68h]
  __int64 *v71; // [rsp+A0h] [rbp-60h]
  struct _WSANETWORKEVENTS NetworkEvents; // [rsp+A8h] [rbp-58h] BYREF
  fd_set readfds; // [rsp+E0h] [rbp-20h] BYREF
  fd_set writefds; // [rsp+2F0h] [rbp+1F0h] BYREF
  fd_set exceptfds; // [rsp+500h] [rbp+400h] BYREF

  v71 = a4;
  dwTimeout = a3;
  v5 = a2;
  v6 = a1;
  v61 = a1;
  if ( a4 )
  {
    v7 = *a4;
    v68 = v7;
    if ( v7 )
    {
      v67 = v7;
      v8 = 0;
      *a4 = 0;
      if ( a2 >= 0x3F )
      {
        WSASetLastError(10022);
        return 0xFFFFFFFFLL;
      }
      *(_OWORD *)lpMem = 0;
      v9 = nullptr;
      v60 = nullptr;
      v65 = nullptr;
      *(_OWORD *)lphEvents = 0;
      v63 = nullptr;
      sub_1E5DCC20BC0(lphEvents, nullptr, &v67);
      v10 = 0;
      v11 = lphEvents[1];
      v12 = (_DWORD)v5 == 0;
      v13 = (HANDLE *)lpMem[1];
      if ( !v12 )
      {
        while ( 1 )
        {
          v6[5] = 0;
          v14 = (SOCKET *)v6;
          v70 = (SOCKET *)v6;
          v15 = WSACreateEvent();
          v69 = v15;
          if ( v13 == v9 )
          {
            sub_1E5DD0AAC90((unsigned __int64 *)lpMem, v13, &v69);
            v9 = v65;
            v60 = (char *)v65;
            v13 = (HANDLE *)lpMem[1];
            v14 = v70;
            v16 = v69;
          }
          else
          {
            *v13 = v15;
            v16 = nullptr;
            v13[1] = v61;
            v13 += 2;
            lpMem[1] = v13;
          }
          if ( v16 )
          {
            if ( v14 && *(_DWORD *)v14 != -1 )
              WSAEventSelect(*v14, v16, 0);
            WSACloseEvent(v16);
          }
          v17 = v13 - 2;
          v18 = *(v13 - 2);
          v67 = (__int64)v18;
          if ( !v18 )
            break;
          if ( v11 == v63 )
          {
            sub_1E5DCC20BC0(lphEvents, v11, &v67);
            v11 = lphEvents[1];
          }
          else
          {
            *v11++ = v18;
            lphEvents[1] = v11;
          }
          v19 = v61[4];
          v20 = ((v19 & 0x300) != 0 ? 0x29 : 0) | 0x12;
          if ( (v19 & 0x10) == 0 )
            v20 = (v19 & 0x300) != 0 ? 0x29 : 0;
          v21 = v18;
          v22 = v61;
          if ( WSAEventSelect(*(_QWORD *)v61, v21, v20) )
          {
            v61[5] = 4;
            if ( *v17 )
            {
              v23 = (SOCKET *)v17[1];
              if ( v23 && *(_DWORD *)v23 != -1 )
                WSAEventSelect(*v23, *v17, 0);
              WSACloseEvent(*v17);
            }
            v13 -= 2;
            lpMem[1] = v17;
            lphEvents[1] = --v11;
          }
          ++v10;
          v6 = v22 + 8;
          v61 = v6;
          if ( v10 >= a2 )
            goto LABEL_27;
        }
        WSASetLastError(10055);
        v24 = lphEvents[0];
        v8 = -1;
        v29 = (HANDLE *)lpMem[0];
        goto LABEL_57;
      }
LABEL_27:
      v24 = lphEvents[0];
      v25 = v11 - lphEvents[0];
      v26 = -1;
      if ( dwTimeout != -1 )
        v26 = dwTimeout;
      v27 = WSAWaitForMultipleEvents(v25, lphEvents[0], 0, v26, 0);
      if ( v27 == -1 )
      {
        v8 = -1;
        v29 = (HANDLE *)lpMem[0];
      }
      else
      {
        if ( v27 != 258 )
        {
          if ( v27 )
          {
            v30 = v27 - 1;
            v31 = 0;
            v29 = (HANDLE *)lpMem[0];
            v68 = ((char *)v13 - (char *)lpMem[0]) >> 4;
            if ( (int)(v27 - 1) < (int)v68 )
            {
              v32 = (char *)lpMem[0] + 16 * v30;
              v33 = ((char *)v13 - (char *)lpMem[0]) >> 4;
              do
              {
                v34 = *((_QWORD *)v32 + 1);
                memset(&NetworkEvents, 0, sizeof(NetworkEvents));
                if ( WSAEnumNetworkEvents(*(_QWORD *)v34, *(HANDLE *)v32, &NetworkEvents) )
                {
                  *(_WORD *)(v34 + 10) = 1;
                }
                else
                {
                  lNetworkEvents = NetworkEvents.lNetworkEvents;
                  if ( NetworkEvents.lNetworkEvents )
                  {
                    if ( (NetworkEvents.lNetworkEvents & 0x2D) != 0 )
                    {
                      *(_WORD *)(v34 + 10) |= 0x300u;
                      lNetworkEvents = NetworkEvents.lNetworkEvents;
                    }
                    if ( (lNetworkEvents & 0x12) != 0 )
                    {
                      *(_WORD *)(v34 + 10) |= 0x10u;
                      lNetworkEvents = NetworkEvents.lNetworkEvents;
                    }
                    if ( (lNetworkEvents & 0x20) != 0 )
                      *(_WORD *)(v34 + 10) |= 2u;
                    v36 = 0;
                    while ( !NetworkEvents.iErrorCode[v36] )
                    {
                      if ( ++v36 >= 10 )
                        goto LABEL_52;
                    }
                    *(_WORD *)(v34 + 10) |= 1u;
LABEL_52:
                    if ( *(_WORD *)(v34 + 10) )
                      ++v31;
                  }
                }
                ++v30;
                v32 += 16;
              }
              while ( v30 < (int)v33 );
              v13 = (HANDLE *)lpMem[1];
              v29 = (HANDLE *)lpMem[0];
              v24 = lphEvents[0];
            }
            v8 = v31;
            goto LABEL_57;
          }
          v28 = v68;
          *v71 = v68;
          v8 = 1;
        }
        v29 = (HANDLE *)lpMem[0];
      }
LABEL_57:
      if ( v24 )
      {
        v37 = 8 * (v63 - v24);
        v38 = v24;
        if ( v37 >= 0x1000 )
        {
          v39 = v37 + 39;
          v24 = (HANDLE *)*(v24 - 1);
          if ( (unsigned __int64)((char *)v38 - (char *)v24 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v28, v39);
        }
        operator_delete(v24);
      }
      if ( v29 )
      {
        for ( i = v29; i != v13; i += 2 )
        {
          if ( *i )
          {
            v41 = (SOCKET *)i[1];
            if ( v41 && *(_DWORD *)v41 != -1 )
              WSAEventSelect(*v41, *i, 0);
            WSACloseEvent(*i);
          }
        }
        v42 = (v60 - (char *)v29) & 0xFFFFFFFFFFFFFFF0uLL;
        v43 = (char *)v29;
        if ( v42 >= 0x1000 )
        {
          v44 = v42 + 39;
          v29 = (HANDLE *)*(v29 - 1);
          if ( (unsigned __int64)(v43 - (char *)v29 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v28, v44);
        }
        operator_delete(v29);
      }
      return v8;
    }
  }
  v46 = 0;
  v47 = 0;
  readfds.fd_count = 0;
  v48 = 0;
  writefds.fd_count = 0;
  v49 = 0;
  exceptfds.fd_count = 0;
  if ( (_DWORD)v5 )
  {
    v50 = v6;
    do
    {
      v51 = *(_QWORD *)v50;
      v52 = *(_QWORD *)v50;
      if ( *(_QWORD *)v50 <= v46 )
        v52 = v46;
      v46 = v52;
      if ( (v50[4] & 0x300) != 0 )
      {
        for ( j = 0; (unsigned int)j < v47; j = (unsigned int)(j + 1) )
        {
          if ( readfds.fd_array[j] == v51 )
            break;
        }
        if ( (_DWORD)j == v47 && v47 < 0x40 )
        {
          readfds.fd_array[j] = v51;
          v47 = ++readfds.fd_count;
        }
      }
      if ( (v50[4] & 0x10) != 0 )
      {
        for ( k = 0; (unsigned int)k < v48; k = (unsigned int)(k + 1) )
        {
          if ( writefds.fd_array[k] == v51 )
            break;
        }
        if ( (_DWORD)k == v48 && v48 < 0x40 )
        {
          writefds.fd_array[k] = v51;
          v48 = ++writefds.fd_count;
        }
      }
      if ( (v50[4] & 1) != 0 )
      {
        for ( m = 0; (unsigned int)m < v49; m = (unsigned int)(m + 1) )
        {
          if ( exceptfds.fd_array[m] == v51 )
            break;
        }
        if ( (_DWORD)m == v49 && v49 < 0x40 )
        {
          exceptfds.fd_array[m] = *(_QWORD *)v50;
          v49 = ++exceptfds.fd_count;
        }
      }
      v50 += 8;
      --v5;
    }
    while ( v5 );
    v5 = a2;
  }
  LODWORD(v60) = a3 / 1000;
  HIDWORD(v60) = 1000 * (a3 % 1000);
  v56 = (const struct timeval *)&v60;
  if ( a3 == -1 )
    v56 = nullptr;
  v57 = select(v46 + 1, &readfds, &writefds, &exceptfds, v56);
  if ( v57 >= 0 && (_DWORD)v5 )
  {
    v58 = v6 + 5;
    do
    {
      *v58 = 0;
      if ( _WSAFDIsSet(*(_QWORD *)(v58 - 5), &readfds) )
        *v58 |= 0x300u;
      if ( _WSAFDIsSet(*(_QWORD *)(v58 - 5), &writefds) )
        *v58 |= 0x10u;
      if ( _WSAFDIsSet(*(_QWORD *)(v58 - 5), &exceptfds) )
        *v58 |= 1u;
      v58 += 8;
      --v5;
    }
    while ( v5 );
  }
  return (unsigned int)v57;
}

