// RVA 0x3f0610  size 324 B  kind function
// class -
// symbol sub_1E5DCFF0610  category unclassified
// body is Hex-Rays output, unmodified: 003f0610.c
// RVA 0x3F0610  EA 0x1E5DCFF0610  size 324
// name sub_1E5DCFF0610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF0610(__int64 a1, __int64 a2, char *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rdi
  int v9; // r12d
  unsigned int Error; // eax
  unsigned int v11; // edi
  const char *v12; // rax
  __int128 v13; // xmm0
  _BYTE v15[16]; // [rsp+30h] [rbp-158h] BYREF
  _BYTE v16[256]; // [rsp+40h] [rbp-148h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  *a5 = 0;
  v9 = recv(*(_QWORD *)(v5 + 152), a3, a4, 0);
  if ( v9 == -1 )
  {
    Error = WSAGetLastError();
    v11 = Error;
    if ( Error == 10035 )
    {
      *a5 = 81;
    }
    else
    {
      v12 = (const char *)sub_1E5DD0126F0(Error, v16, 256);
      sub_1E5DCFE90A0(a2, "Recv failure: %s", v12);
      *(_DWORD *)(a2 + 3248) = v11;
      *a5 = 56;
    }
    sub_1E5DCFE91E0(a2, a1, (__int64)"recv(len=%zu) -> %d, err=%d", a4, v9, *a5);
  }
  else
  {
    sub_1E5DCFE91E0(a2, a1, (__int64)"recv(len=%zu) -> %d, err=%d", a4, v9, *a5);
    if ( v9 > 0 && !*(_BYTE *)(v5 + 336) )
    {
      v13 = *(_OWORD *)sub_1E5DD010AE0(v15);
      *(_BYTE *)(v5 + 336) = 1;
      *(_OWORD *)(v5 + 296) = v13;
    }
  }
  return v9;
}

