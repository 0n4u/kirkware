// RVA 0x3f0cd0  size 993 B  kind function
// class -
// symbol sub_1E5DCFF0CD0  category unclassified
// body is Hex-Rays output, unmodified: 003f0cd0.c
// RVA 0x3F0CD0  EA 0x1E5DCFF0CD0  size 993
// name sub_1E5DCFF0CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF0CD0(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  bool v4; // zf
  __int64 v6; // r14
  unsigned int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // ebx
  SOCKET v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 Error; // rbx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int *v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // ebx
  __int64 v35; // [rsp+28h] [rbp-D8h]
  int namelen[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v37; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v38; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v39[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v40; // [rsp+70h] [rbp-90h] BYREF
  struct sockaddr v41; // [rsp+80h] [rbp-80h] BYREF
  __int128 v42; // [rsp+90h] [rbp-70h]
  __int128 v43; // [rsp+A0h] [rbp-60h]
  __int128 v44; // [rsp+B0h] [rbp-50h]
  __int128 v45; // [rsp+C0h] [rbp-40h]
  __int128 v46; // [rsp+D0h] [rbp-30h]
  __int128 v47; // [rsp+E0h] [rbp-20h]
  __int128 v48; // [rsp+F0h] [rbp-10h]
  struct sockaddr name; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v50[256]; // [rsp+180h] [rbp+80h] BYREF

  v4 = *(_BYTE *)(a1 + 36) == 0;
  v6 = *(_QWORD *)(a1 + 16);
  namelen[0] = 128;
  if ( !v4 )
  {
    *a4 = 1;
    return 0;
  }
  v10 = *(_DWORD *)(a2 + 1752);
  v11 = 60000;
  if ( v10 )
    v11 = v10;
  v40 = *(_OWORD *)sub_1E5DD010AE0(v39);
  v12 = sub_1E5DD004FA0(a2, &v40, 0);
  if ( v12 && v12 < v11 )
  {
    v13 = v12;
  }
  else
  {
    v37 = *(_OWORD *)(v6 + 264);
    v38 = v40;
    v13 = v11 - sub_1E5DD010B70(&v38, &v37);
    if ( !v13 )
    {
LABEL_24:
      sub_1E5DCFE90A0(a2, "Accept timeout occurred while waiting server connect");
      return 12;
    }
  }
  if ( v13 < 0 )
    goto LABEL_24;
  sub_1E5DCFE91E0(
    a2,
    a1,
    (__int64)"Checking for incoming on fd=%qd ip=%s:%d",
    *(_QWORD *)(v6 + 152),
    v6 + 206,
    *(_DWORD *)(v6 + 256),
    *(_QWORD *)namelen);
  v14 = sub_1E5DD015DA0(*(_QWORD *)(v6 + 152), -1, -1, 0);
  sub_1E5DCFE91E0(a2, a1, (__int64)"socket_check -> %x", v14);
  if ( v14 == -1 )
  {
    sub_1E5DCFE90A0(a2, "Error while waiting for server connect");
    return 10;
  }
  else
  {
    if ( (v14 & 1) != 0 )
    {
      sub_1E5DCFE9190(a2, "Ready to accept data connection from server");
      if ( getsockname(*(_QWORD *)(v6 + 152), &name, namelen)
        || (namelen[0] = 128, v15 = accept(*(_QWORD *)(v6 + 152), &name, namelen), v15 == -1) )
      {
        sub_1E5DCFE90A0(a2, "Error accept()ing server connect");
        return 30;
      }
      sub_1E5DCFE9190(a2, "Connection accepted from server");
      sub_1E5DD015740(v15, 1);
      v16 = *(_QWORD *)(v6 + 152);
      *(_WORD *)(v6 + 337) = 256;
      sub_1E5DCFF2420(a2, *(_QWORD *)(a1 + 24), 1, v16);
      *(_QWORD *)(v6 + 152) = v15;
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * *(int *)(a1 + 32) + 568) = v15;
      v17 = *(_QWORD *)(a1 + 16);
      v18 = v17 + 160;
      *(_BYTE *)(v17 + 160) = 0;
      v19 = v17 + 252;
      *(_DWORD *)(v17 + 252) = 0;
      namelen[1] = 128;
      v41 = 0;
      v42 = 0;
      v43 = 0;
      v44 = 0;
      v45 = 0;
      v46 = 0;
      v47 = 0;
      v48 = 0;
      if ( getpeername(*(_QWORD *)(v17 + 152), &v41, &namelen[1]) )
      {
        Error = (unsigned int)WSAGetLastError();
        v21 = sub_1E5DD0126F0(Error, v50, 256);
        sub_1E5DCFE90A0(a2, "getpeername() failed with errno %d: %s", (unsigned int)Error, v21);
      }
      else if ( !(unsigned __int8)sub_1E5DD0048F0(&v41, (unsigned int)namelen[1], v18, v19) )
      {
        v26 = *(_DWORD *)sub_1E5DD0C5C70(v23, v22, v24, v25);
        v31 = (unsigned int *)sub_1E5DD0C5C70(v28, v27, v29, v30);
        v32 = sub_1E5DD0126F0(v26, v50, 256);
        sub_1E5DCFE90A0(a2, "ssrem inet_ntop() failed with errno %d: %s", *v31, v32);
      }
      sub_1E5DCFF22A0(a1, a2);
      *(_BYTE *)(v6 + 340) = 1;
      *(_OWORD *)(v6 + 280) = *(_OWORD *)sub_1E5DD010AE0(v39);
      *(_BYTE *)(a1 + 36) = 1;
      LODWORD(v35) = *(_DWORD *)(v6 + 252);
      sub_1E5DCFE91E0(
        a2,
        a1,
        (__int64)"accepted_set(sock=%qd, remote=%s port=%d)",
        *(_QWORD *)(v6 + 152),
        v6 + 160,
        v35);
      if ( *(_QWORD *)(a2 + 648) )
      {
        LOBYTE(v33) = 1;
        sub_1E5DCFFA720(a2, v33);
        v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a2 + 648))(
                *(_QWORD *)(a2 + 656),
                *(_QWORD *)(v6 + 152),
                1);
        sub_1E5DCFFA720(a2, 0);
        return v34 != 0 ? 0x2A : 0;
      }
    }
    else
    {
      sub_1E5DCFE91E0(a2, a1, (__int64)"nothing heard from the server yet");
      *a4 = 0;
    }
    return 0;
  }
}

