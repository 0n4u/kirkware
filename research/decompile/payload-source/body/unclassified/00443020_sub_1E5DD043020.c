// RVA 0x443020  size 543 B  kind function
// class -
// symbol sub_1E5DD043020  category unclassified
// body is Hex-Rays output, unmodified: 00443020.c
// RVA 0x443020  EA 0x1E5DD043020  size 543
// name sub_1E5DD043020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD043020(__int64 a1, const char *a2, _BYTE *a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  unsigned int v8; // eax
  __int64 *v9; // rbp
  unsigned int v10; // eax
  __int64 v11; // rax
  _BYTE v15[16]; // [rsp+A0h] [rbp-68h] BYREF

  v4 = -1;
  v6 = -1;
  do
    ++v6;
  while ( a3[v6] );
  v8 = sub_1E5DCFE84E0(v6);
  v9 = sub_1E5DD03DC80((__int64)off_1E5DD1BE5C8, a3, v8);
  if ( !v9 )
    return 27;
  if ( NetMessageWriteable::vfunc10(a1) )
  {
    v10 = NetMessageWriteable::vfunc10(a1);
    sub_1E5DCFE84E0(v10);
    bxz::detail::bz_stream_wrapper::vfunc5(a1);
    sub_1E5DD03DDD0(v9);
  }
  sub_1E5DD03DC10(v9, (__int64)v15);
  v11 = sub_1E5DCFE99D0(
          (__int64)"%s %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x",
          a2,
          v15[0],
          v15[1],
          v15[2],
          v15[3],
          v15[4],
          v15[5],
          v15[6],
          v15[7],
          v15[8],
          v15[9],
          v15[10],
          v15[11],
          v15[12],
          v15[13],
          v15[14],
          v15[15]);
  if ( !v11 )
    return 27;
  do
    ++v4;
  while ( *(_BYTE *)(v11 + v4) );
  sub_1E5DD03EB70(a4, v11, v4, (__int64)sub_1E5DCFE61A0);
  return 0;
}

