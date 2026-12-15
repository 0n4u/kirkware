// RVA 0x404e30  size 131 B  kind function
// class -
// symbol sub_1E5DD004E30  category unclassified
// body is Hex-Rays output, unmodified: 00404e30.c
// RVA 0x404E30  EA 0x1E5DD004E30  size 131
// name sub_1E5DD004E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004E30(__int64 a1, int a2, __int128 *a3)
{
  __int64 v3; // rdi
  __int128 *v5; // rax
  int v6; // ecx
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  if ( !a3 )
  {
    v5 = (__int128 *)sub_1E5DD010AE0(&v8);
    a3 = &v8;
    v8 = *v5;
  }
  *(_OWORD *)(*(_QWORD *)(a1 + 24) + 16 * v3 + 632) = *a3;
  v6 = 2000;
  if ( *(_DWORD *)(a1 + 2504) )
    v6 = *(_DWORD *)(a1 + 2504);
  result = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(result + 664) = v6;
  return result;
}

