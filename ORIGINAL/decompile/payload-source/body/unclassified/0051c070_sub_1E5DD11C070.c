// RVA 0x51c070  size 313 B  kind function
// class -
// symbol sub_1E5DD11C070  category unclassified
// body is Hex-Rays output, unmodified: 0051c070.c
// RVA 0x51C070  EA 0x1E5DD11C070  size 313
// name sub_1E5DD11C070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11C070(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // rbp
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = sub_1E5DD10B1F0(a1 + 16);
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 != v6
    || v7 > 0x400
    || (int)sub_1E5DD105390(a1 + 16, 0) <= 0
    || !(unsigned int)sub_1E5DD108150(a1 + 16, 0)
    || (int)sub_1E5DD105390(a1 + 32, 0) <= 0 )
  {
    return 4294950784LL;
  }
  sub_1E5DD108220((__int64)v11);
  v8 = sub_1E5DD10A950(v11, a2, *(_QWORD *)(a1 + 8));
  if ( !v8 )
  {
    if ( (int)sub_1E5DD1053E0((__int64)v11, a1 + 16) >= 0 )
    {
      sub_1E5DD107710((__int64)v11);
      return 4294950268LL;
    }
    v10 = *(_QWORD *)(a1 + 8);
    v8 = sub_1E5DD107570((__int64)v11, (__int64)v11, a1 + 32, (__int64 *)(a1 + 16), (_OWORD *)(a1 + 144));
    if ( !v8 )
      v8 = sub_1E5DD10B530((__int64)v11, a3, v10);
  }
  sub_1E5DD107710((__int64)v11);
  if ( v8 )
    return (unsigned int)(v8 - 17024);
  else
    return 0;
}

