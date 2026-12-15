// RVA 0x3df280  size 97 B  kind function
// class -
// symbol sub_1E5DCFDF280  category unclassified
// body is Hex-Rays output, unmodified: 003df280.c
// RVA 0x3DF280  EA 0x1E5DCFDF280  size 97
// name sub_1E5DCFDF280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDF280(void *a1, size_t a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rdx
  size_t v7; // rax

  v4 = a4 + 152;
  v6 = *(_QWORD *)(a4 + 160);
  v7 = *(_QWORD *)(a4 + 168) - v6;
  if ( !a2 )
    return -2;
  if ( a2 <= v7 || (a2 = *(_QWORD *)(a4 + 168) - v6, v7) )
    memmove(a1, (const void *)(v4 + v6 + 24), a2);
  *(_QWORD *)(v4 + 8) += a2;
  return a2;
}

