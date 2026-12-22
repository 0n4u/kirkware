// RVA 0x4185b0  size 435 B  kind function
// class -
// symbol sub_1E5DD0185B0  category unclassified
// body is Hex-Rays output, unmodified: 004185b0.c
// RVA 0x4185B0  EA 0x1E5DD0185B0  size 435
// name sub_1E5DD0185B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0185B0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // r14d
  __int64 v8; // rax
  __int64 v9; // rax
  int Error; // eax
  const char *v11; // rax
  _BYTE v13[256]; // [rsp+20h] [rbp-138h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v5 = off_1E5DD2F6DB8(1);
  *(_QWORD *)(v2 + 1688) = v5;
  v6 = v5;
  if ( !v5 )
    return 27;
  v7 = 512;
  if ( *(_DWORD *)(a1 + 776) )
    v7 = *(_DWORD *)(a1 + 776);
  if ( !*(_QWORD *)(v5 + 336) )
  {
    v8 = off_1E5DD2F6DB8(1);
    *(_QWORD *)(v6 + 336) = v8;
    if ( !v8 )
      return 27;
  }
  if ( !*(_QWORD *)(v6 + 344) )
  {
    v9 = off_1E5DD2F6DB8(1);
    *(_QWORD *)(v6 + 344) = v9;
    if ( !v9 )
      return 27;
  }
  sub_1E5DD004D60(v2, 1);
  *(_QWORD *)(v6 + 16) = a1;
  *(_QWORD *)(v6 + 24) = *(_QWORD *)(v2 + 568);
  *(_DWORD *)v6 = 0;
  *(_DWORD *)(v6 + 8) = -100;
  *(_DWORD *)(v6 + 324) = 512;
  *(_DWORD *)(v6 + 328) = v7;
  *(_WORD *)(v6 + 56) = **(_WORD **)(v2 + 80);
  sub_1E5DD019AA0(v6);
  if ( !*(_BYTE *)(v2 + 972) )
  {
    if ( bind(*(_QWORD *)(v6 + 24), (const struct sockaddr *)(v6 + 56), *(_DWORD *)(*(_QWORD *)(v2 + 80) + 12LL)) )
    {
      Error = WSAGetLastError();
      v11 = sub_1E5DD0126F0(Error, v13, 256);
      sub_1E5DCFE90A0(a1, "bind() failed; %s", v11);
      return 7;
    }
    *(_BYTE *)(v2 + 972) = 1;
  }
  sub_1E5DD007120(a1);
  *a2 = 1;
  return 0;
}

