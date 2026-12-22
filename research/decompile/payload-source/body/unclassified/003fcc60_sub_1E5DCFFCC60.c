// RVA 0x3fcc60  size 1456 B  kind function
// class -
// symbol sub_1E5DCFFCC60  category unclassified
// body is Hex-Rays output, unmodified: 003fcc60.c
// RVA 0x3FCC60  EA 0x1E5DCFFCC60  size 1456
// name sub_1E5DCFFCC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFCC60(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        signed int a4,
        _DWORD *a5,
        char a6,
        char a7)
{
  _DWORD *v7; // r13
  unsigned int v8; // r15d
  __int64 v9; // r12
  unsigned __int64 v10; // r14
  int v11; // esi
  __int64 i; // rdi
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  __int64 v17; // rdi
  __int16 v18; // r9
  unsigned __int16 v19; // dx
  __int64 v20; // r8
  unsigned __int64 v21; // r14
  __int64 v22; // rdi
  __int16 v23; // dx
  int v24; // ebx
  SOCKET v25; // r12
  DWORD v26; // ebx
  unsigned int v27; // eax
  char v28; // cl
  int v29; // r12d
  HANDLE *v30; // r13
  __int64 v31; // rdi
  __int64 v32; // rdx
  SOCKET v33; // r14
  __int16 v34; // bx
  __int16 v35; // dx
  __int16 v36; // cx
  int v37; // eax
  __int16 v38; // cx
  __int16 v39; // dx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int64 v42; // rdi
  __int64 v43; // r14
  SOCKET *v44; // rbx
  bool v45; // zf
  int v46; // ecx
  int v47; // [rsp+30h] [rbp-D0h] BYREF
  char optval[4]; // [rsp+34h] [rbp-CCh] BYREF
  DWORD dwTimeout; // [rsp+38h] [rbp-C8h]
  __int64 j; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+48h] [rbp-B8h]
  __int64 v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v54; // [rsp+60h] [rbp-A0h]
  int optlen; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+78h] [rbp-88h]
  __int64 v57; // [rsp+80h] [rbp-80h]
  __int128 v58; // [rsp+88h] [rbp-78h] BYREF
  struct _WSANETWORKEVENTS NetworkEvents; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v60[160]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = a5;
  v8 = 0;
  dwTimeout = a4;
  v9 = a1;
  v10 = a3;
  v11 = 0;
  v52 = a2;
  v51 = a1;
  v56 = (__int64)a5;
  if ( a1 && *(_DWORD *)a1 == 764702 )
  {
    if ( *(_BYTE *)(a1 + 619) )
      return 8;
    if ( a4 < 0 )
      return 10;
    sub_1E5DD015D80(&v53, v60, 10);
    v57 = v9 + 48;
    for ( i = sub_1E5DCC0EAB0(v9 + 48); i; i = bxz::detail::z_stream_wrapper::vfunc7(i) )
    {
      v14 = bxz::detail::bz_stream_wrapper::vfunc5(i);
      v15 = v14 + 160;
      sub_1E5DCFFBA80(v14, v14 + 160);
      if ( (unsigned int)sub_1E5DD015BE0(&v53, v15) )
        goto LABEL_31;
    }
    if ( (unsigned int)sub_1E5DCFFFD00(v9 + 392, &v53) )
    {
LABEL_31:
      v8 = 3;
LABEL_88:
      sub_1E5DD015D50(&v53);
      return v8;
    }
    v16 = 0;
    v47 = v54;
    j = v10;
    if ( v10 )
    {
      v17 = v52;
      do
      {
        v18 = *(_WORD *)(v17 + 8);
        v19 = ((v18 & 1) != 0 ? 0x300 : 0) | 0x400;
        if ( (v18 & 2) == 0 )
          v19 = (v18 & 1) != 0 ? 0x300 : 0;
        v20 = v19;
        LOWORD(v20) = v19 | 0x10;
        if ( (v18 & 4) == 0 )
          LOWORD(v20) = v19;
        if ( (unsigned int)sub_1E5DD015D40(&v53, *(_QWORD *)v17, v20) )
          goto LABEL_31;
        ++v16;
        v17 += 16;
      }
      while ( v16 < v10 );
    }
    v21 = 0;
    if ( v54 )
    {
      v22 = 0;
      do
      {
        v23 = *(_WORD *)(v53 + v22 + 8);
        v24 = ((v23 & 0x300) != 0 ? 0x29 : 0) | 4;
        if ( (v23 & 0x400) == 0 )
          v24 = (v23 & 0x300) != 0 ? 0x29 : 0;
        if ( (v23 & 0x10) != 0 )
        {
          v25 = *(_QWORD *)(v53 + v22);
          optlen = 4;
          v24 |= 0x32u;
          if ( !getsockopt(v25, 0xFFFF, 4104, optval, &optlen) && *(_DWORD *)optval == 1 )
            send(v25, nullptr, 0, 0);
        }
        v9 = v51;
        if ( v24 )
        {
          if ( WSAEventSelect(*(_QWORD *)(v22 + v53), *(HANDLE *)(v51 + 600), v24) )
            goto LABEL_31;
        }
        ++v21;
        v22 += 16;
      }
      while ( v21 < v54 );
    }
    sub_1E5DCFFCB40(v9, &v58, (int *)optval);
    v26 = dwTimeout;
    if ( *(int *)optval >= 0 )
    {
      if ( *(int *)optval < (int)dwTimeout )
        v26 = *(_DWORD *)optval;
      dwTimeout = v26;
    }
    v27 = v54;
    v28 = a7;
    if ( v54 )
    {
      v37 = sub_1E5DD015800(v53, v54);
      v29 = v37;
      if ( v37 < 0 )
      {
        v8 = 12;
        goto LABEL_88;
      }
      if ( v37 > 0 )
      {
        v11 = v37;
        v30 = (HANDLE *)(v51 + 600);
        goto LABEL_40;
      }
    }
    else
    {
      if ( !a7 )
      {
LABEL_75:
        if ( v7 )
          *v7 = v11;
        if ( a6 )
        {
          if ( !v27 && !v28 )
          {
            v45 = *(_DWORD *)v9 == 764702;
            v47 = 0;
            if ( v45 && !*(_BYTE *)(v9 + 619) && !(unsigned int)sub_1E5DCFFCB40(v9, &v58, &v47) )
            {
              v46 = v47;
              if ( v47 )
              {
                if ( v47 > (int)dwTimeout || v47 < 0 )
                  v46 = dwTimeout;
                sub_1E5DD015F00(v46);
              }
            }
          }
        }
        goto LABEL_88;
      }
      v29 = 0;
    }
    v30 = (HANDLE *)(v51 + 600);
    WSAWaitForMultipleEvents(1u, (const HANDLE *)(v51 + 600), 0, v26, 0);
LABEL_40:
    if ( j )
    {
      v31 = 16LL * (unsigned int)v47;
      v32 = v52 - v31;
      v52 -= v31;
      do
      {
        v33 = *(_QWORD *)(v32 + v31);
        v34 = 0;
        *(_DWORD *)optval = *(__int16 *)(v31 + v53 + 10);
        NetworkEvents.lNetworkEvents = 0;
        if ( WSAEnumNetworkEvents(v33, nullptr, &NetworkEvents) )
          goto LABEL_55;
        v35 = ((NetworkEvents.lNetworkEvents & 0x29) != 0) | 4;
        if ( (NetworkEvents.lNetworkEvents & 0x32) == 0 )
          v35 = (NetworkEvents.lNetworkEvents & 0x29) != 0;
        v36 = v35 | 2;
        if ( (NetworkEvents.lNetworkEvents & 4) == 0 )
          v36 = v35;
        v34 = v36;
        if ( !v56 || v29 || !NetworkEvents.lNetworkEvents )
        {
LABEL_55:
          WSAEventSelect(v33, *v30, 0);
          if ( v29 )
          {
            v38 = v34 | 1;
            if ( (*(_WORD *)optval & 0x300) == 0 )
              v38 = v34;
            v39 = v38 | 4;
            if ( (optval[0] & 0x10) == 0 )
              v39 = v38;
            v34 = v39 | 2;
            if ( (*(_WORD *)optval & 0x400) == 0 )
              v34 = v39;
          }
        }
        else
        {
          ++v11;
          WSAEventSelect(v33, *v30, 0);
        }
        v32 = v52;
        *(_WORD *)(v52 + v31 + 10) = v34;
        v31 += 16;
        --j;
      }
      while ( j );
    }
    if ( v47 )
    {
      v40 = sub_1E5DCC0EAB0(v57);
      for ( j = v40; v40; j = v40 )
      {
        v41 = bxz::detail::bz_stream_wrapper::vfunc5(v40);
        v42 = 0;
        v43 = v41;
        if ( *(_DWORD *)(v41 + 200) )
        {
          v44 = (SOCKET *)(v41 + 160);
          do
          {
            NetworkEvents.lNetworkEvents = 0;
            if ( !WSAEnumNetworkEvents(*v44, nullptr, &NetworkEvents) && v56 && !v29 && NetworkEvents.lNetworkEvents )
              ++v11;
            WSAEventSelect(*v44, *v30, 0);
            ++v42;
            ++v44;
          }
          while ( v42 < *(unsigned int *)(v43 + 200) );
        }
        v40 = bxz::detail::z_stream_wrapper::vfunc7(j);
      }
    }
    WSAResetEvent(*v30);
    v27 = v54;
    v28 = a7;
    v7 = (_DWORD *)v56;
    v9 = v51;
    goto LABEL_75;
  }
  return 1;
}

