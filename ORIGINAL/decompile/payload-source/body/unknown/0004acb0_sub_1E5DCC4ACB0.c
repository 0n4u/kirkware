// RVA 0x4acb0  size 147 B  kind function
// class -
// symbol sub_1E5DCC4ACB0  category unknown
// body is Hex-Rays output, unmodified: 0004acb0.c
// RVA 0x4ACB0  EA 0x1E5DCC4ACB0  size 147
// name sub_1E5DCC4ACB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4ACB0(__int64 *a1)
{
  __int64 v1; // r8
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1[3];
  v3 = *a1;
  if ( v1 >= 0 )
    v4 = v3 + 4 * ((unsigned __int64)v1 >> 5);
  else
    v4 = v3 - (4 * ((unsigned __int64)~v1 >> 5) + 4);
  v5 = a1[3] & 0x1F;
  v6 = v5 - 1;
  v7 = ((v1 & 0x1F) - 1) & 0x1F;
  if ( v5 )
    v8 = v4 + 4 * (v6 >> 5);
  else
    v8 = v4 - (4 * (~v6 >> 5) + 4);
  v10[0] = v8;
  v10[1] = v7;
  return sub_1E5DCC4EA90(a1, v11, v10);
}

