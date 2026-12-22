// RVA 0x3eb8b0  size 148 B  kind function
// class -
// symbol sub_1E5DCFEB8B0  category unclassified
// body is Hex-Rays output, unmodified: 003eb8b0.c
// RVA 0x3EB8B0  EA 0x1E5DCFEB8B0  size 148
// name sub_1E5DCFEB8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEB8B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _QWORD *v5; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbp

  v5 = *(_QWORD **)(a1 + 16);
  v9 = v5[9];
  v5[9] = a2;
  *a5 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64))(*v5 + 176LL))(a1);
  v11 = v10;
  if ( !v10 )
    *a5 = 0;
  sub_1E5DCFE91E0(a2, a1, (__int64)"cf_recv(len=%zu) -> %zd, %d", a4, v10, *a5);
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) = v9;
  return v11;
}

