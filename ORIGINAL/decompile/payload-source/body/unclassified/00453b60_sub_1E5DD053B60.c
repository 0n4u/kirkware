// RVA 0x453b60  size 499 B  kind function
// class -
// symbol sub_1E5DD053B60  category unclassified
// body is Hex-Rays output, unmodified: 00453b60.c
// RVA 0x453B60  EA 0x1E5DD053B60  size 499
// name sub_1E5DD053B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD053B60(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // r9
  int v5; // ecx
  unsigned int v6; // edx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int8 v13; // [rsp+20h] [rbp-18h]
  unsigned __int8 v14; // [rsp+21h] [rbp-17h]
  unsigned __int8 v15; // [rsp+22h] [rbp-16h]
  unsigned __int8 v16; // [rsp+23h] [rbp-15h]
  _BYTE v17[4]; // [rsp+24h] [rbp-14h] BYREF

  *(_DWORD *)(a1 + 1172) = 33;
  sub_1E5DD04DB90(a1);
  v2 = 0x7FFFFFFF;
  v3 = v16 + ((v15 + ((v14 + (v13 << 8)) << 8)) << 8);
  if ( v3 > 0x7FFFFFFF )
    sub_1E5DD044CD0(a1, "PNG unsigned integer out of range");
  *(_DWORD *)(a1 + 568) = v17[3] | ((v17[2] | ((v17[1] | (v17[0] << 8)) << 8)) << 8);
  sub_1E5DD0486F0(a1);
  sub_1E5DD0460F0((unsigned int *)a1, (__int64)v17, 4);
  v4 = 1;
  v5 = 1;
  v6 = *(_DWORD *)(a1 + 568);
  do
  {
    if ( (unsigned int)(unsigned __int8)v6 - 65 > 0x39 || (unsigned int)(unsigned __int8)v6 - 91 <= 5 )
      sub_1E5DD044AE0(a1, (__int64)"invalid chunk type");
    v6 >>= 8;
    ++v5;
  }
  while ( v5 <= 4 );
  v7 = 0x7FFFFFFF;
  if ( (unsigned __int64)(*(_QWORD *)(a1 + 1104) - 1LL) <= 0x7FFFFFFD )
    v7 = *(_QWORD *)(a1 + 1104);
  if ( *(_DWORD *)(a1 + 568) == 1229209940 )
  {
    if ( *(_BYTE *)(a1 + 644) )
      v4 = 7;
    v8 = *(unsigned int *)(a1 + 536) * *(unsigned __int8 *)(a1 + 651) * ((*(_BYTE *)(a1 + 648) > 8u) + 1LL) + v4;
    v9 = *(unsigned int *)(a1 + 540);
    if ( v9 <= 0xFFFFFFFF / v8 )
      v10 = v8 * v9;
    else
      v10 = 0x7FFFFFFF;
    if ( v8 > 0x7F36 )
      v8 = 32566;
    v11 = v10 / v8;
    if ( v11 + v10 + 4 * v11 + 11 < 0x7FFFFFFF )
      v2 = v11 + v10 + 4 * v11 + 11;
    if ( v7 < v2 )
      v7 = v2;
  }
  if ( v3 > v7 )
    sub_1E5DD044A60((_DWORD *)a1, (__int64)"chunk data is too large");
  *(_DWORD *)(a1 + 1172) = 65;
  return v3;
}

