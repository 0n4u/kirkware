// RVA 0x4943f0  size 217 B  kind function
// class -
// symbol sub_1E5DD0943F0  category unclassified
// body is Hex-Rays output, unmodified: 004943f0.c
// RVA 0x4943F0  EA 0x1E5DD0943F0  size 217
// name sub_1E5DD0943F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0943F0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v7; // rax
  _DWORD *v9; // rax
  __int64 v10; // rcx

  v3 = *a1;
  if ( !*a1 )
  {
    v7 = (_QWORD *)sub_1E5DD087470(352, a2);
    v3 = (__int64)v7;
    if ( !v7 )
      return 5;
    *a1 = (__int64)v7;
    a1[4] = (__int64)sub_1E5DD087E80;
    *v7 = 0;
    v7[1] = -1;
    v7[2] = 0;
    v7[3] = 0;
    v7[4] = 0;
    v7[5] = 0;
    v7[6] = 0;
    v7[7] = 0;
    v7[8] = 0;
    v7[9] = 0;
  }
  v9 = *(_DWORD **)(a3 + 16);
  if ( !v9 )
    return 8;
  if ( *v9 )
    return 8;
  v10 = (unsigned int)v9[1];
  if ( (unsigned int)(v10 - 1) > 0xFF )
    return 8;
  *(_QWORD *)(v3 + 80) = v10;
  *(_BYTE *)(v3 + 88) = 0;
  memset((void *)(v3 + 89), 0, 0x100u);
  return sub_1E5DD087AF0(v3, a2, (_QWORD *)(a3 + 24));
}

