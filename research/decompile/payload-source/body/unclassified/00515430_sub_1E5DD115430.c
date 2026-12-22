// RVA 0x515430  size 261 B  kind function
// class -
// symbol sub_1E5DD115430  category unclassified
// body is Hex-Rays output, unmodified: 00515430.c
// RVA 0x515430  EA 0x1E5DD115430  size 261
// name sub_1E5DD115430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115430(__int16 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  int v14; // eax
  char v15; // al
  int v16; // ecx
  _BYTE v17[24]; // [rsp+30h] [rbp-18h] BYREF

  v8 = sub_1E5DD0C5850(1);
  *a4 = v8;
  if ( !v8 )
    return 4294967155LL;
  sub_1E5DD11AEF0(v8);
  v10 = *a4;
  if ( (a1 & 0x7000) == 0x7000 )
    v11 = sub_1E5DD11AF20(v10, a2, a3);
  else
    v11 = sub_1E5DD11B280(v10, a2, a3);
  v12 = sub_1E5DD0F9D70(v11);
  if ( !v12 )
  {
    if ( (unsigned __int64)(8 * bxz::detail::bz_stream_wrapper::vfunc5(*a4)) <= 0x1000 )
    {
      v13 = *a4;
      sub_1E5DD108220((__int64)v17);
      v14 = sub_1E5DD11A950(v13, (unsigned int)v17, 0, 0, 0, 0);
      v12 = sub_1E5DD0F9D70(v14);
      if ( !v12 )
      {
        v15 = sub_1E5DD1052E0((__int64)v17);
        v16 = 0;
        if ( (v15 & 7) != 0 )
          v16 = -134;
        v12 = v16;
      }
      sub_1E5DD107710((__int64)v17);
    }
    else
    {
      return (unsigned int)-134;
    }
  }
  return v12;
}

