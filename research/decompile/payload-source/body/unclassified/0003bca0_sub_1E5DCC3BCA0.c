// RVA 0x3bca0  size 95 B  kind function
// class -
// symbol sub_1E5DCC3BCA0  category unclassified
// body is Hex-Rays output, unmodified: 0003bca0.c
// RVA 0x3BCA0  EA 0x1E5DCC3BCA0  size 95
// name sub_1E5DCC3BCA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3BCA0(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rcx
  int v5; // r8d
  int *v6; // rax
  unsigned __int8 **v7; // rcx
  unsigned __int8 *v8; // rdx

  v4 = *(_QWORD *)(a1 + 8);
  if ( !v4
    || ((v5 = a2, !**(_QWORD **)(v4 + 64)) || (v6 = *(int **)(v4 + 88), *v6 <= 0)
      ? (v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2))
      : (--*v6, v7 = *(unsigned __int8 ***)(v4 + 64), v8 = *v7, ++*v7, *v8 = a2),
        v5 == -1) )
  {
    *(_BYTE *)a1 = 1;
  }
  return a1;
}

