// RVA 0xe2b90  size 124 B  kind function
// class -
// symbol sub_1E5DCCE2B90  category unclassified
// body is Hex-Rays output, unmodified: 000e2b90.c
// RVA 0xE2B90  EA 0x1E5DCCE2B90  size 124
// name sub_1E5DCCE2B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2B90(__int64 a1)
{
  __int64 v1; // r8
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // r10
  __int64 *v5; // r9
  _QWORD *v6; // rdx
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 )
  {
    v2 = *(_QWORD **)(a1 + 48);
    v3 = v2 + 25;
    v9 = v1;
    v4 = v2[17];
    v10 = v4;
    v5 = v2 + 32;
    v6 = (_QWORD *)v2[26];
    if ( v6 == (_QWORD *)v2[27] )
    {
      sub_1E5DCD09B70((_DWORD)v3, (_DWORD)v6, (unsigned int)&v10, (unsigned int)&v9, (__int64)(v2 + 32));
    }
    else
    {
      v7 = *v5;
      *v5 = 0;
      *v6 = v4;
      v6[1] = v1;
      v6[2] = v7;
      v3[1] += 24LL;
    }
  }
  return 0;
}

