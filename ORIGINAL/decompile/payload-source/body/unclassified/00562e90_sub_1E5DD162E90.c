// RVA 0x562e90  size 132 B  kind function
// class -
// symbol sub_1E5DD162E90  category unclassified
// body is Hex-Rays output, unmodified: 00562e90.c
// RVA 0x562E90  EA 0x1E5DD162E90  size 132
// name sub_1E5DD162E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162E90(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v4; // rcx
  int v7; // esi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  if ( a2 - (__int64)v4 < 1 )
    return 4294957856LL;
  v7 = *v4;
  v8 = sub_1E5DD11E4A0(a1, a2, &v10);
  if ( v8 )
    return (unsigned int)(v8 - 9344);
  v9 = v10;
  *(_DWORD *)a3 = v7;
  *(_QWORD *)(a3 + 8) = v9;
  *(_QWORD *)(a3 + 16) = *a1;
  *a1 += v9;
  return 0;
}

