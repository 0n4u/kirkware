// RVA 0x4278c0  size 384 B  kind function
// class -
// symbol sub_1E5DD0278C0  category unclassified
// body is Hex-Rays output, unmodified: 004278c0.c
// RVA 0x4278C0  EA 0x1E5DD0278C0  size 384
// name sub_1E5DD0278C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0278C0(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  const char *v6; // rdi
  __int64 v7; // r8
  int v8; // ecx
  _DWORD v9[6]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v10; // [rsp+78h] [rbp-80h]
  _BYTE v11[80]; // [rsp+90h] [rbp-68h] BYREF

  if ( !*(_BYTE *)(a1 + 2614) )
    return 0;
  v4 = sub_1E5DD014CE0(*(_QWORD *)(a1 + 1304), (__int64)v9);
  if ( v4 )
  {
    sub_1E5DCFE90A0(a1, "Invalid TIMEVALUE");
    return v4;
  }
  switch ( *(_BYTE *)(a1 + 2614) )
  {
    case 1:
      v6 = "If-Modified-Since";
      v7 = 17;
      break;
    case 2:
      v6 = "If-Unmodified-Since";
      v7 = 19;
      break;
    case 3:
      v6 = "Last-Modified";
      v7 = 13;
      break;
    default:
      return 43;
  }
  if ( sub_1E5DD032CA0(a1, v6, v7) )
    return 0;
  v8 = v10 - 1;
  if ( !(_DWORD)v10 )
    v8 = 6;
  sub_1E5DCFE9AA0(
    v11,
    80,
    "%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
    v6,
    (const char *)*(&off_1E5DD1B6E00 + v8),
    v9[3],
    (const char *)*(&off_1E5DD1B6E40 + v9[4]),
    v9[5] + 1900,
    v9[2],
    v9[1],
    v9[0]);
  return sub_1E5DCFE8500(a2, (__int64)v11);
}

