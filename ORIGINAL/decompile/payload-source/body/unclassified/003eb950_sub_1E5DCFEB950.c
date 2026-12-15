// RVA 0x3eb950  size 227 B  kind function
// class -
// symbol sub_1E5DCFEB950  category unclassified
// body is Hex-Rays output, unmodified: 003eb950.c
// RVA 0x3EB950  EA 0x1E5DCFEB950  size 227
// name sub_1E5DCFEB950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEB950(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned __int8 *v4; // rsi
  __int64 v5; // rcx
  __int64 v7; // rax
  unsigned __int8 *v8; // r9
  __int64 v9; // rbx
  unsigned int v10; // ebp

  v4 = a3;
  v5 = *(_QWORD *)(a1 + 16);
  *a3 = 1;
  if ( *(_BYTE *)(a1 + 37) || !*((_QWORD *)off_1E5DD2F6FC8 + 7) )
    return 0;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = a3;
  LOBYTE(a3) = 1;
  v9 = *(_QWORD *)(v7 + 72);
  *(_QWORD *)(v7 + 72) = a2;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int8 *, unsigned __int8 *))(*(_QWORD *)v5 + 56LL))(
          a1,
          a2,
          a3,
          v8);
  sub_1E5DCFE91E0(a2, a1, (__int64)"cf_shutdown -> %d, done=%d", v10, *v4);
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) = v9;
  if ( v10 || *v4 )
  {
    *(_BYTE *)(a1 + 37) = 1;
    return v10;
  }
  else
  {
    *(_BYTE *)(a1 + 37) = 0;
    return 0;
  }
}

