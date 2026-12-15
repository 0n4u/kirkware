// RVA 0x391ac0  size 557 B  kind function
// class -
// symbol sub_1E5DCF91AC0  category unclassified
// body is Hex-Rays output, unmodified: 00391ac0.c
// RVA 0x391AC0  EA 0x1E5DCF91AC0  size 557
// name sub_1E5DCF91AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF91AC0(__int64 *a1, unsigned int a2)
{
  _DWORD *v3; // rdi
  int v4; // r15d
  __int64 v5; // rbp
  __int64 v6; // r12
  __int64 v7; // rcx
  int v8; // ecx
  __int16 v9; // ax
  int v10; // ecx
  int v11; // r14d
  int v12; // eax
  int v13; // ebx
  int v14; // ecx
  int v15; // eax
  int v16; // ebx
  _QWORD *v17; // rcx
  __int64 v18; // r8
  __int64 result; // rax
  int v20; // ecx
  int v21; // eax
  __int128 v22; // [rsp+20h] [rbp-58h] BYREF
  int v23; // [rsp+30h] [rbp-48h] BYREF
  int v24; // [rsp+34h] [rbp-44h]
  int v25; // [rsp+38h] [rbp-40h]

  v3 = (_DWORD *)a1[2];
  v4 = 0x10000;
  v5 = *a1;
  v6 = a2;
  if ( (a1[4] & 1) == 0 )
    v4 = *(_DWORD *)(*(_QWORD *)(a1[1] + 64) + 8LL);
  if ( v3[24] == 1668246896 )
    v22 = *(_OWORD *)(a1 + 7);
  else
    sub_1E5DCF78580((__int64)(v3 + 38), &v22);
  v3[20] = *((_DWORD *)a1 + 20);
  v3[14] = v22;
  v3[15] = HIDWORD(v22);
  v7 = a1[40];
  if ( v7 )
    v8 = *(unsigned __int8 *)(v6 + v7) << 6;
  else
    v8 = *((_DWORD *)a1 + 24) - *((_DWORD *)a1 + 22);
  v3[16] = v8;
  v3[12] = DWORD2(v22) - v22;
  v3[13] = HIDWORD(v22) - DWORD1(v22);
  if ( *(_BYTE *)(v5 + 400) && *(_WORD *)(v5 + 442) )
  {
    v9 = sub_1E5DCF753E0(*((_DWORD *)a1 + 69) - HIDWORD(v22), v4);
    v10 = *((_DWORD *)a1 + 69);
    v11 = v9;
    v12 = *((_DWORD *)a1 + 71);
    if ( v10 > v12 )
      v13 = (unsigned __int16)sub_1E5DCF753E0(v10 - v12, v4);
    else
      v13 = 0;
  }
  else
  {
    v14 = (__int16)sub_1E5DCF753E0(HIDWORD(v22) - DWORD1(v22), v4);
    if ( *(_WORD *)(v5 + 520) == 0xFFFF )
    {
      v15 = *(__int16 *)(v5 + 318);
      v16 = *(__int16 *)(v5 + 316);
    }
    else
    {
      v15 = *(__int16 *)(v5 + 592);
      v16 = *(__int16 *)(v5 + 590);
    }
    v13 = v16 - v15;
    v11 = (v13 - v14) / 2;
  }
  v17 = *(_QWORD **)(*(_QWORD *)(v5 + 208) + 80LL);
  if ( v17 )
  {
    v18 = *v17;
    if ( *(_QWORD *)(*v17 + 16LL) )
    {
      v23 = 0;
      v24 = v11;
      LOBYTE(v18) = 1;
      v25 = v13;
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, int *))(*v17 + 16LL))(
                 v17[1],
                 (unsigned int)v6,
                 v18,
                 &v23);
      if ( (_DWORD)result )
        return result;
      v11 = v24;
      v13 = v25;
    }
  }
  v3[21] = v13;
  if ( (a1[4] & 1) == 0 )
  {
    v11 = sub_1E5DCF77760(v11, v4);
    v13 = sub_1E5DCF77760(v13, v4);
  }
  v20 = v3[14];
  v21 = v3[16];
  v3[18] = v11;
  v3[19] = v13;
  v3[17] = v20 - v21 / 2;
  return 0;
}

