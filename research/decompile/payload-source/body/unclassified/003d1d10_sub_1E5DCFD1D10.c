// RVA 0x3d1d10  size 894 B  kind function
// class -
// symbol sub_1E5DCFD1D10  category unclassified
// body is Hex-Rays output, unmodified: 003d1d10.c
// RVA 0x3D1D10  EA 0x1E5DCFD1D10  size 894
// name sub_1E5DCFD1D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD1D10(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        int a5,
        unsigned __int16 *a6,
        char a7)
{
  int v8; // r13d
  unsigned int v10; // r12d
  int v11; // eax
  unsigned __int8 *v12; // rcx
  unsigned int v13; // ebp
  unsigned int v14; // ecx
  __int64 result; // rax
  unsigned int v16; // r14d
  unsigned int v17; // esi
  unsigned int v18; // r15d
  unsigned __int16 v19; // r14
  int v20; // eax
  int v21; // ecx
  unsigned __int16 *v22; // r15
  unsigned int v23; // esi
  unsigned __int16 v24; // cx
  unsigned __int16 v25; // ax
  int v26; // ecx
  unsigned __int16 v27; // r8
  int v28; // r8d
  int v29; // ecx
  int v30; // edx
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int16 v33; // [rsp+A0h] [rbp+18h]

  v8 = 0;
  v10 = a3;
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 1160) + 4LL * a2);
  *(_DWORD *)a6 = 0;
  v12 = (unsigned __int8 *)(*(_QWORD *)(a1 + 1136) + (unsigned int)(4 * v11));
  v13 = v12[11] | ((v12[10] | ((v12[9] | (v12[8] << 8)) << 8)) << 8);
  if ( a3 > *(_DWORD *)(a1 + 16) )
    return 6;
  while ( 1 )
  {
    v14 = *(_DWORD *)(a1 + 1244);
    if ( v13 >= v14 || v14 - v13 < 4 * v10 + 12 )
      return 3;
    result = sub_1E5DCF7AAD0((__int64)a4, v13 + *(_DWORD *)(a1 + 1240) + 4 + 4 * v10);
    if ( (_DWORD)result )
      return result;
    result = sub_1E5DCF79E20(a4, 8u);
    if ( (_DWORD)result )
      return result;
    v16 = sub_1E5DCF7A060((__int64)a4);
    v17 = sub_1E5DCF7A060((__int64)a4);
    sub_1E5DCF79F60(a4);
    if ( v16 == v17 )
      return 157;
    if ( v16 > v17 )
      return 3;
    v18 = v17 - v16;
    if ( v17 - v16 < 8 || *(_DWORD *)(a1 + 1244) - v13 < v17 )
      return 3;
    result = sub_1E5DCF7AAD0((__int64)a4, *(_DWORD *)(a1 + 1240) + v16 + v13);
    if ( (_DWORD)result )
      return result;
    result = sub_1E5DCF79E20(a4, v18);
    if ( (_DWORD)result )
      return result;
    v19 = sub_1E5DCF7A100((__int64)a4);
    v33 = sub_1E5DCF7A100((__int64)a4);
    v20 = sub_1E5DCF7A060((__int64)a4);
    if ( v20 != 1685418085 )
      break;
    if ( v8 >= 4 )
    {
      sub_1E5DCF79F60(a4);
      return 3;
    }
    v10 = sub_1E5DCF7A100((__int64)a4);
    sub_1E5DCF79F60(a4);
    ++v8;
    if ( v10 > *(_DWORD *)(a1 + 16) )
      return 6;
  }
  if ( v20 == 1785751328 )
    goto LABEL_32;
  if ( v20 != 1886283552 )
  {
    if ( v20 != 1919378028 && v20 != 1953064550 )
    {
      sub_1E5DCF79F60(a4);
      return 7;
    }
LABEL_32:
    v23 = 2;
    sub_1E5DCF79F60(a4);
    return v23;
  }
  v21 = v18 - 8;
  v22 = a6;
  v23 = sub_1E5DCFCB050(*(_QWORD **)(a1 + 120), 0, 0, 32, a6, a4[6], a4[7], v21, 1, a7);
  sub_1E5DCF79F60(a4);
  if ( v23 )
    return v23;
  sub_1E5DCFCA800((_QWORD *)a1, 0, v10, (__int16 *)&a6, &v32);
  v24 = v33;
  v22[6] = v33;
  v25 = *v22 + v24;
  v26 = v32;
  v22[3] = v25;
  v22[2] = v19;
  v22[5] = v19;
  v22[4] = v26 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 128) + 24LL) / *(unsigned __int16 *)(a1 + 274);
  if ( *(_BYTE *)(a1 + 400) )
  {
    sub_1E5DCFCA800((_QWORD *)a1, 1, v10, (__int16 *)&a6, &v32);
    v27 = v32;
  }
  else
  {
    if ( *(_WORD *)(a1 + 520) == 0xFFFF )
    {
      v28 = *(__int16 *)(a1 + 318);
      v29 = *(__int16 *)(a1 + 316);
    }
    else
    {
      v28 = *(__int16 *)(a1 + 592);
      v29 = *(__int16 *)(a1 + 590);
    }
    v30 = v29 - v28;
    v31 = v29 - v28;
    v27 = v28 - v29;
    if ( v30 >= 0 )
      v27 = v31;
  }
  v22[7] = v27 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 128) + 24LL) / *(unsigned __int16 *)(a1 + 274);
  return 0;
}

