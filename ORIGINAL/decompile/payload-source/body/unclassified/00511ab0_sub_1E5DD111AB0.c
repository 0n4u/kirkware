// RVA 0x511ab0  size 333 B  kind function
// class -
// symbol sub_1E5DD111AB0  category unclassified
// body is Hex-Rays output, unmodified: 00511ab0.c
// RVA 0x511AB0  EA 0x1E5DD111AB0  size 333
// name sub_1E5DD111AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111AB0(unsigned __int16 *a1)
{
  __int64 result; // rax
  unsigned __int64 *v3; // r11
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rbx
  unsigned __int64 *v6; // rdx
  _BOOL8 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  bool v10; // cf
  unsigned __int64 *v11; // rcx
  _BOOL8 v12; // r10
  unsigned __int64 v13; // r8
  unsigned __int64 *v14; // rcx
  unsigned __int64 v15; // r9
  unsigned __int64 *v16; // rdx
  _BOOL8 v17; // r10
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r10
  unsigned __int64 *v20; // rcx
  _BOOL8 v21; // r9
  unsigned __int64 v22; // r8
  unsigned __int64 *v23; // rdx
  _BOOL8 v24; // r9
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r8

  result = sub_1E5DD108180((__int64)a1, 6u);
  if ( !(_DWORD)result )
  {
    v3 = *(unsigned __int64 **)a1;
    v4 = v3[3] + *v3;
    v5 = *(_QWORD *)a1 + 8LL * a1[5];
    *v3 = v4;
    v6 = *(unsigned __int64 **)a1;
    v7 = v4 < v3[3];
    v8 = v4 + *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    *v3 = v8;
    v9 = (v8 < v6[5]) + v7;
    v3[1] += v9;
    v10 = v3[1] < v9;
    v11 = *(unsigned __int64 **)a1;
    v12 = v10;
    v13 = v3[1] + *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    v3[1] = v13;
    v10 = v13 < v11[3];
    v14 = *(unsigned __int64 **)a1;
    v15 = v13 + *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v3[1] = v15;
    v16 = *(unsigned __int64 **)a1;
    v17 = (v15 < v14[4]) + v10 + v12;
    v18 = v15 + *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    v3[1] = v18;
    v19 = (v18 < v16[5]) + v17;
    v3[2] += v19;
    v20 = *(unsigned __int64 **)a1;
    v21 = v3[2] < v19;
    v22 = v3[2] + *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v3[2] = v22;
    v23 = *(unsigned __int64 **)a1;
    v24 = (v22 < v20[4]) + v21;
    v25 = v22 + *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    v3[2] = v25;
    v26 = (v5 - (unsigned __int64)(v3 + 4) + 7) >> 3;
    v3[3] = v24 + (v25 < v23[5]);
    if ( (unsigned __int64)(v3 + 4) > v5 )
      v26 = 0;
    if ( v26 )
      memset(v3 + 4, 0, 8 * v26);
    return 0;
  }
  return result;
}

