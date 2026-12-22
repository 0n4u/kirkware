// RVA 0x3f0400  size 524 B  kind function
// class -
// symbol sub_1E5DCFF0400  category unclassified
// body is Hex-Rays output, unmodified: 003f0400.c
// RVA 0x3F0400  EA 0x1E5DCFF0400  size 524
// name sub_1E5DCFF0400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF0400(__int64 a1, __int64 a2, const char *a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v6; // rbx
  __int64 v11; // r8
  __int64 v12; // r13
  __int64 v13; // r15
  unsigned int Error; // eax
  unsigned int v15; // ebx
  const char *v16; // rax
  __int128 v17; // xmm0
  int vOutBuffer; // [rsp+50h] [rbp-198h] BYREF
  DWORD cbBytesReturned[3]; // [rsp+54h] [rbp-194h] BYREF
  __int128 v21; // [rsp+60h] [rbp-188h] BYREF
  __int128 v22; // [rsp+70h] [rbp-178h] BYREF
  __int128 v23; // [rsp+80h] [rbp-168h]
  _BYTE v24[256]; // [rsp+90h] [rbp-158h] BYREF

  v6 = *(_QWORD *)(a1 + 16);
  *a6 = 0;
  v11 = *(_QWORD *)(a1 + 24) + 8LL * *(int *)(a1 + 32);
  v12 = *(_QWORD *)(v11 + 568);
  *(_QWORD *)(v11 + 568) = *(_QWORD *)(v6 + 152);
  v13 = send(*(_QWORD *)(v6 + 152), a3, a4, 0);
  if ( v13 == -1 )
  {
    Error = WSAGetLastError();
    v15 = Error;
    if ( Error == 10035 )
    {
      *a6 = 81;
    }
    else
    {
      v16 = (const char *)sub_1E5DD0126F0(Error, v24, 256);
      sub_1E5DCFE90A0(a2, "Send failure: %s", v16);
      *(_DWORD *)(a2 + 3248) = v15;
      *a6 = 55;
    }
  }
  else if ( !*a6 )
  {
    v23 = *(_OWORD *)sub_1E5DD010AE0(&v21);
    v17 = *(_OWORD *)(v6 + 312);
    v21 = v23;
    v22 = v17;
    if ( sub_1E5DD010B70(&v21, &v22) > 1000 )
    {
      if ( !WSAIoctl(*(_QWORD *)(v6 + 152), 0x4004747Bu, nullptr, 0, &vOutBuffer, 4u, cbBytesReturned, nullptr, nullptr)
        && vOutBuffer != *(_DWORD *)(v6 + 328)
        && !setsockopt(*(_QWORD *)(v6 + 152), 0xFFFF, 4097, (const char *)&vOutBuffer, 4) )
      {
        *(_DWORD *)(v6 + 328) = vOutBuffer;
      }
      *(_OWORD *)(v6 + 312) = v23;
    }
  }
  sub_1E5DCFE91E0(a2, a1, (__int64)"send(len=%zu) -> %d, err=%d", a4, v13, *a6);
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * *(int *)(a1 + 32) + 568) = v12;
  return v13;
}

