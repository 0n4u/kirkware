// RVA 0x3eff00  size 261 B  kind function
// class -
// symbol sub_1E5DCFEFF00  category unclassified
// body is Hex-Rays output, unmodified: 003eff00.c
// RVA 0x3EFF00  EA 0x1E5DCFEFF00  size 261
// name sub_1E5DCFEFF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEFF00(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  bool v6; // zf
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 && *(_QWORD *)(v2 + 152) != -1 )
  {
    sub_1E5DCFE91E0(a2, a1, (__int64)"cf_socket_close(%qd)");
    v5 = *(_QWORD *)(a1 + 24) + 8LL * *(int *)(a1 + 32);
    if ( *(_QWORD *)(v2 + 152) == *(_QWORD *)(v5 + 568) )
      *(_QWORD *)(v5 + 568) = -1;
    sub_1E5DCFF2420(a2, *(_QWORD *)(a1 + 24), *(_BYTE *)(v2 + 338) == 0, *(_QWORD *)(v2 + 152));
    v6 = *(_BYTE *)(v2 + 340) == 0;
    *(_QWORD *)(v2 + 152) = -1;
    if ( !v6 && !*(_DWORD *)(a1 + 32) )
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 80LL) = 0;
    *(_BYTE *)(v2 + 340) = 0;
    *(_OWORD *)(v2 + 264) = 0;
    *(_OWORD *)(v2 + 280) = 0;
  }
  *(_BYTE *)(a1 + 36) = 0;
  sub_1E5DCFE91E0(a2, a1, (__int64)"destroy");
  result = off_1E5DD2F6DA0((LPVOID)v2);
  *(_QWORD *)(a1 + 16) = 0;
  return result;
}

