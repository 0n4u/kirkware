// RVA 0x399ba0  size 637 B  kind function
// class -
// symbol sub_1E5DCF99BA0  category unclassified
// body is Hex-Rays output, unmodified: 00399ba0.c
// RVA 0x399BA0  EA 0x1E5DCF99BA0  size 637
// name sub_1E5DCF99BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF99BA0(__int64 a1, __int64 *a2)
{
  __int64 v2; // r12
  __int64 (__fastcall *v3)(__int64 *, _BYTE *, __int64, int *); // rax
  __int64 v6; // rsi
  __int64 result; // rax
  int v8; // r15d
  __int64 v9; // rcx
  _BYTE *v10; // r13
  _BYTE *v11; // rdx
  __int64 *v12; // rdi
  int v13; // eax
  int v14; // ebp
  char *v15; // r14
  unsigned int v16; // [rsp+30h] [rbp-2B8h] BYREF
  int v17; // [rsp+34h] [rbp-2B4h] BYREF
  int v18; // [rsp+38h] [rbp-2B0h] BYREF
  _BYTE *v19; // [rsp+40h] [rbp-2A8h]
  __int64 v20; // [rsp+48h] [rbp-2A0h]
  __int64 v21; // [rsp+50h] [rbp-298h]
  _BYTE v22[8]; // [rsp+60h] [rbp-288h] BYREF
  _BYTE v23[88]; // [rsp+68h] [rbp-280h] BYREF
  _BYTE v24[8]; // [rsp+C0h] [rbp-228h] BYREF
  char v25; // [rsp+C8h] [rbp-220h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  v3 = (__int64 (__fastcall *)(__int64 *, _BYTE *, __int64, int *))a2[15];
  v6 = 0;
  v16 = 0;
  result = v3(a2, v22, 4, &v18);
  if ( v18 < 0 )
  {
    *((_DWORD *)a2 + 6) = 162;
    return result;
  }
  if ( !v18 || v18 > 4 )
    goto LABEL_20;
  v20 = *a2;
  v21 = a2[2];
  result = sub_1E5DCF9C790(a1, 0);
  v16 = result;
  if ( (_DWORD)result )
  {
LABEL_19:
    *((_DWORD *)a2 + 6) = result;
    return result;
  }
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 736);
  if ( v18 <= 0 )
  {
LABEL_18:
    *a2 = v20;
    a2[2] = v21;
    goto LABEL_19;
  }
  v10 = &v22[-v9];
  v11 = &v23[-v9];
  v12 = (__int64 *)(v9 + 176);
  v19 = &v23[-v9];
  while ( 1 )
  {
    *a2 = *(_QWORD *)&v10[(_QWORD)v12 - 176];
    a2[2] = *(__int64 *)((char *)v12 + (_QWORD)v11 - 176);
    ((void (__fastcall *)(__int64 *, _BYTE *, __int64, int *))a2[15])(a2, v24, 20, &v17);
    result = (unsigned int)(v17 - 1);
    if ( (unsigned int)result > 0x13 || *v12 )
      break;
    *v12 = sub_1E5DCF7CD80(v2, 4, 0, v17, 0, (int *)&v16);
    result = v16;
    if ( v16 )
      goto LABEL_19;
    v12[1] = sub_1E5DCF7CD80(v2, 4, 0, v17, 0, (int *)&v16);
    result = v16;
    if ( v16 )
      goto LABEL_19;
    v13 = v17;
    v14 = 0;
    *((_BYTE *)v12 - 8) = v17;
    if ( v13 > 0 )
    {
      v15 = &v25;
      do
      {
        *a2 = *((_QWORD *)v15 - 1) + 1LL;
        a2[2] = *(_QWORD *)v15 - 1LL;
        *(_DWORD *)(v6 + *v12) = ((__int64 (__fastcall *)(__int64 *))a2[9])(a2);
        v15 += 24;
        ++v14;
        v6 += 4;
        *(_DWORD *)(v6 + v12[1] - 4) = ((__int64 (__fastcall *)(__int64 *, _QWORD))a2[10])(a2, 0);
      }
      while ( v14 < v17 );
      v6 = 0;
    }
    v11 = v19;
    ++v8;
    v12 += 3;
    if ( v8 >= v18 )
    {
      result = v16;
      goto LABEL_18;
    }
  }
LABEL_20:
  *((_DWORD *)a2 + 6) = 3;
  return result;
}

