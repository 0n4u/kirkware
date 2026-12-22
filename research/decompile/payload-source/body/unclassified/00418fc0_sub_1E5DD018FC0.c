// RVA 0x418fc0  size 520 B  kind function
// class -
// symbol sub_1E5DD018FC0  category unclassified
// body is Hex-Rays output, unmodified: 00418fc0.c
// RVA 0x418FC0  EA 0x1E5DD018FC0  size 520
// name sub_1E5DD018FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD018FC0(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  int v4; // r8d
  __int64 result; // rax
  unsigned __int8 *v6; // rdx
  int v7; // ecx
  const char *v8; // r14
  int fromlen; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1688LL);
  fromlen = 128;
  v4 = recvfrom(
         *(_QWORD *)(v3 + 24),
         *(char **)(v3 + 336),
         *(_DWORD *)(v3 + 324) + 4,
         0,
         (struct sockaddr *)(v3 + 184),
         &fromlen);
  *(_DWORD *)(v3 + 316) = v4;
  *(_DWORD *)(v3 + 312) = fromlen;
  if ( v4 >= 4 )
  {
    v6 = *(unsigned __int8 **)(v3 + 336);
    v7 = v6[1] | (*v6 << 8);
    *(_DWORD *)(v3 + 12) = v7;
    switch ( v7 )
    {
      case 3:
        if ( v4 <= 4 )
          goto LABEL_12;
        if ( (unsigned __int16)(*(_WORD *)(v3 + 332) + 1) != (v6[3] | (v6[2] << 8)) )
          goto LABEL_12;
        v2 = sub_1E5DCFE71B0(a1, 1u, (__int64)(v6 + 4), v4 - 4);
        if ( !v2 )
          goto LABEL_12;
        sub_1E5DD019BA0(v3, 5);
        return v2;
      case 4:
        goto LABEL_12;
      case 5:
        v8 = (const char *)(v6 + 4);
        *(_DWORD *)(v3 + 8) = v6[3] | (v6[2] << 8);
        if ( sub_1E5DD019C10(v6 + 4, v4 - 4) < (unsigned __int64)(v4 - 4) )
          sub_1E5DCFE9190(a1, "TFTP error: %s", v8);
        goto LABEL_12;
      case 6:
        result = sub_1E5DD018D10(v3, (char *)v6 + 2, v4 - 2);
        v2 = result;
        if ( !(_DWORD)result )
          goto LABEL_12;
        return result;
      default:
        sub_1E5DCFE90A0(a1, "%s", "Internal error: Unexpected packet");
LABEL_12:
        if ( !(unsigned int)sub_1E5DD007590(a1) )
          return v2;
        sub_1E5DD019BA0(v3, 5);
        result = 42;
        break;
    }
  }
  else
  {
    sub_1E5DCFE90A0(a1, "Received too short packet");
    *(_DWORD *)(v3 + 12) = 7;
    return v2;
  }
  return result;
}

