// RVA 0x4212f0  size 427 B  kind function
// class -
// symbol sub_1E5DD0212F0  category unclassified
// body is Hex-Rays output, unmodified: 004212f0.c
// RVA 0x4212F0  EA 0x1E5DD0212F0  size 427
// name sub_1E5DD0212F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0212F0(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rsi
  __int64 result; // rax
  int v5; // eax
  _BYTE *v6; // rax
  int v7; // eax
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD **)(a1 + 24);
  v3 = v1[71];
  if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)(v1 + 223)) && *(char *)sub_1E5DCC0EAB0((__int64)(v1 + 223)) > 51 )
  {
    sub_1E5DCFE9190(a1, "There is negative response in cache while serv connect");
    sub_1E5DD020E40(a1, &v9, &v8);
    return 10;
  }
  if ( !v1[227] )
  {
    v5 = sub_1E5DD015DA0(v3, -1, -1, 0);
    if ( v5 == -1 )
    {
      sub_1E5DCFE90A0(a1, "Error while waiting for server connect");
      return 10;
    }
    if ( (v5 & 1) == 0 )
      return 0;
  }
  sub_1E5DCFE9190(a1, "Ctrl conn has data while waiting for data conn");
  if ( v1[227] > 3u
    && (v6 = (_BYTE *)(v1[228] + sub_1E5DCC0EAB0((__int64)(v1 + 223))), (unsigned __int8)(*v6 - 48) <= 9u)
    && (unsigned __int8)(v6[1] - 48) <= 9u
    && (unsigned __int8)(v6[2] - 48) <= 9u
    && v6[3] == 32
    && (v7 = sub_1E5DD0C6A98(v6, 0, 10), (unsigned int)sub_1E5DCFE84B0(v7) == 226) )
  {
    sub_1E5DCFE9190(a1, "Got 226 before data activity");
    return 0;
  }
  else
  {
    sub_1E5DD020E40(a1, &v9, &v8);
    sub_1E5DCFE9190(a1, "FTP code: %03d", v8);
    result = 8;
    if ( v8 / 100 > 3 )
      return 10;
  }
  return result;
}

