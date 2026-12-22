// RVA 0x3efe50  size 173 B  kind function
// class -
// symbol sub_1E5DCFEFE50  category unclassified
// body is Hex-Rays output, unmodified: 003efe50.c
// RVA 0x3EFE50  EA 0x1E5DCFEFE50  size 173
// name sub_1E5DCFEFE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEFE50(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  char buf[1024]; // [rsp+20h] [rbp-418h] BYREF

  if ( *(_BYTE *)(a1 + 36) )
  {
    v4 = *(_QWORD *)(a1 + 16);
    sub_1E5DCFE91E0(a2, a1, (__int64)"cf_socket_shutdown(%qd)", *(_QWORD *)(v4 + 152));
    v5 = *(_QWORD *)(v4 + 152);
    if ( v5 != -1 && *(_DWORD *)v4 == 3 && (int)sub_1E5DD015740(v5, 1) >= 0 )
      recv(*(_QWORD *)(v4 + 152), buf, 1024, 0);
  }
  *a3 = 1;
  return 0;
}

