// RVA 0x3f02f0  size 203 B  kind function
// class -
// symbol sub_1E5DCFF02F0  category unclassified
// body is Hex-Rays output, unmodified: 003f02f0.c
// RVA 0x3F02F0  EA 0x1E5DCFF02F0  size 203
// name sub_1E5DCFF02F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFF02F0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v7; // r8

  v3 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(v3 + 152);
  if ( v7 != -1 )
  {
    if ( *(_BYTE *)(v3 + 337) )
    {
      sub_1E5DD003100(a2, a3, v7, 1, 2);
      sub_1E5DCFE91E0(a2, a1, (__int64)"adjust_pollset, listening, POLLIN fd=%qd", *(_QWORD *)(v3 + 152));
    }
    else if ( *(_BYTE *)(a1 + 36) )
    {
      if ( !*(_BYTE *)(v3 + 340) )
      {
        sub_1E5DD003100(a2, a3, v7, 1, 0);
        sub_1E5DCFE91E0(a2, a1, (__int64)"adjust_pollset, !active, POLLIN fd=%qd", *(_QWORD *)(v3 + 152));
      }
    }
    else
    {
      sub_1E5DD003100(a2, a3, v7, 2, 1);
      sub_1E5DCFE91E0(a2, a1, (__int64)"adjust_pollset, !connected, POLLOUT fd=%qd", *(_QWORD *)(v3 + 152));
    }
  }
}

