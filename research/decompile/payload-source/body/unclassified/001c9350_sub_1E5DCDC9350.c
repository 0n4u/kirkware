// RVA 0x1c9350  size 212 B  kind function
// class -
// symbol sub_1E5DCDC9350  category unclassified
// body is Hex-Rays output, unmodified: 001c9350.c
// RVA 0x1C9350  EA 0x1E5DCDC9350  size 212
// name sub_1E5DCDC9350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC9350(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rbx
  int v5; // r10d
  __int64 v6; // rdx
  _DWORD *v7; // rax
  int v8; // ecx
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h]
  __int64 *v12; // [rsp+50h] [rbp+18h]
  __int64 v13; // [rsp+58h] [rbp+20h]

  v10 = a1;
  v1 = qword_1E5DD3EA8C8;
  v2 = sub_1E5DD0CB000(25024);
  v3 = qword_1E5DD3EA8C8;
  v4 = 0;
  if ( qword_1E5DD3EA8C8 )
  {
    v5 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
    v6 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
    v7 = (_DWORD *)(qword_1E5DD3EA8C8 + 24692 + 8 * v6);
    if ( *v7 != v5 )
    {
      v8 = ((int)v6 + 1) % 6;
      *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v8;
      v7 = (_DWORD *)(v3 + 8LL * (__int16)v8 + 24692);
      *v7 = v5;
      v7[1] = 0;
    }
    ++*((_WORD *)v7 + 2);
    ++*(_DWORD *)(v3 + 24680);
  }
  v11 = v2;
  v12 = &v10;
  v13 = v2;
  if ( v2 )
    v4 = sub_1E5DCDC48B0(v2);
  qword_1E5DD3EA8C8 = v4;
  sub_1E5DCDC9430();
  result = v4;
  if ( v1 )
    qword_1E5DD3EA8C8 = v1;
  return result;
}

