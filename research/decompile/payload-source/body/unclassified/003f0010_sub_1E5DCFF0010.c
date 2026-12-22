// RVA 0x3f0010  size 680 B  kind function
// class -
// symbol sub_1E5DCFF0010  category unclassified
// body is Hex-Rays output, unmodified: 003f0010.c
// RVA 0x3F0010  EA 0x1E5DCFF0010  size 680
// name sub_1E5DCFF0010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF0010(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  __int64 v5; // rbx
  unsigned int v8; // ebp
  int v10; // r15d
  unsigned int Error; // r12d
  const char *v12; // rax
  __int64 v13; // r9
  int v14; // edx
  _BYTE v15[16]; // [rsp+40h] [rbp-158h] BYREF
  _BYTE v16[256]; // [rsp+50h] [rbp-148h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v8 = 7;
  if ( *(_BYTE *)(a1 + 36) )
    goto LABEL_26;
  if ( a3 )
    return 1;
  *a4 = 0;
  if ( *(_QWORD *)(v5 + 152) == -1 )
  {
    v8 = sub_1E5DCFF1D10();
    if ( v8 )
      goto LABEL_12;
    if ( !*(_BYTE *)(a1 + 36) )
    {
      v10 = v8 - 1;
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 975LL) == (_BYTE)v8 )
        v10 = connect(
                *(_QWORD *)(*(_QWORD *)(a1 + 16) + 152LL),
                (const struct sockaddr *)(*(_QWORD *)(a1 + 16) + 24LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL));
      Error = WSAGetLastError();
      sub_1E5DCFF22A0(a1, a2);
      sub_1E5DCFE91E0(a2, a1, (__int64)"local address %s port %d...", (const char *)(v5 + 206), *(_DWORD *)(v5 + 256));
      if ( v10 == -1 )
      {
        v8 = sub_1E5DCFF24B0(a2, v5 + 160, Error);
        goto LABEL_11;
      }
      goto LABEL_18;
    }
LABEL_26:
    *a4 = 1;
    return 0;
  }
LABEL_18:
  v14 = sub_1E5DD015DA0(-1, -1, *(_QWORD *)(v5 + 152), 0);
  if ( v14 )
  {
    if ( v14 != 2 && !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 975LL) )
    {
      if ( (v14 & 4) != 0 )
      {
        sub_1E5DCFF25E0(*(_QWORD *)(v5 + 152));
        v8 = 7;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
    if ( !(unsigned __int8)sub_1E5DCFF25E0(*(_QWORD *)(v5 + 152)) )
    {
LABEL_11:
      if ( !v8 )
        return v8;
LABEL_12:
      if ( *(_DWORD *)(v5 + 332) )
      {
        sub_1E5DCFF22A0(a1, a2);
        *(_DWORD *)(a2 + 3248) = *(_DWORD *)(v5 + 332);
        WSASetLastError(*(_DWORD *)(v5 + 332));
        v12 = (const char *)sub_1E5DD0126F0(*(unsigned int *)(v5 + 332), v16, 256);
        sub_1E5DCFE9190(
          a2,
          "connect to %s port %u from %s port %d failed: %s",
          (const char *)(v5 + 160),
          *(_DWORD *)(v5 + 252),
          (const char *)(v5 + 206),
          *(_DWORD *)(v5 + 256),
          v12);
      }
      v13 = *(_QWORD *)(v5 + 152);
      if ( v13 != -1 )
      {
        sub_1E5DCFF2420(a2, *(_QWORD *)(a1 + 24), 1, v13);
        *(_QWORD *)(v5 + 152) = -1;
      }
      *a4 = 0;
      return v8;
    }
    *(_OWORD *)(v5 + 280) = *(_OWORD *)sub_1E5DD010AE0(v15);
    sub_1E5DCFF22A0(a1, a2);
    *a4 = 1;
    *(_BYTE *)(a1 + 36) = 1;
    sub_1E5DCFE91E0(a2, a1, (__int64)"connected");
  }
  else
  {
    sub_1E5DCFE91E0(a2, a1, (__int64)"not connected yet");
  }
  return 0;
}

