// RVA 0x530630  size 329 B  kind function
// class -
// symbol sub_1E5DD130630  category unclassified
// body is Hex-Rays output, unmodified: 00530630.c
// RVA 0x530630  EA 0x1E5DD130630  size 329
// name sub_1E5DD130630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD130630(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF
  LPVOID v11[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( !a4
    || (unsigned int)sub_1E5DD105390(a4, 0)
    || (int)sub_1E5DD105390(a1, 1) <= 0
    || (int)sub_1E5DD105390(a2, 1) <= 0
    || !(unsigned int)sub_1E5DD105390(a3, 0) )
  {
    return 4294967292LL;
  }
  sub_1E5DD108220((__int64)v10);
  sub_1E5DD108220((__int64)v11);
  v8 = sub_1E5DD10B3C0((__int64)v10, a1, 1);
  if ( !v8 )
  {
    v8 = sub_1E5DD10B3C0((__int64)v11, a2, 1);
    if ( !v8 )
    {
      v8 = sub_1E5DD107750(a4, (__int64)v10, (__int64)v11);
      if ( !v8 )
      {
        v8 = sub_1E5DD10A4D0((__int64)v10, (__int64)v10, v11);
        if ( !v8 )
        {
          v8 = sub_1E5DD1055C0((__int64)v10, 0, (__int64)v10, a4);
          if ( !v8 )
            v8 = sub_1E5DD108230(a4, a3, (__int64)v10);
        }
      }
    }
  }
  sub_1E5DD107710((__int64)v10);
  sub_1E5DD107710((__int64)v11);
  return v8;
}

