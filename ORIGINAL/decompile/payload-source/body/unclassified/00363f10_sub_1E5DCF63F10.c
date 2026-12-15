// RVA 0x363f10  size 553 B  kind function
// class -
// symbol sub_1E5DCF63F10  category unclassified
// body is Hex-Rays output, unmodified: 00363f10.c
// RVA 0x363F10  EA 0x1E5DCF63F10  size 553
// name sub_1E5DCF63F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF63F10(__int64 *a1, __int64 *a2, __int64 a3, __int64 *a4)
{
  int v7; // r13d
  void (__fastcall *v8)(_DWORD **); // r11
  unsigned __int64 v9; // r10
  __int64 v10; // r12
  __int64 v11; // rcx
  _BYTE *v12; // r14
  int v13; // ebp
  __int64 *v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // r8
  __int64 *v17; // rax
  int v18; // edx
  int v19; // edi
  int v20; // ecx
  __int64 v21; // r15
  __int64 v22; // r14
  int v23; // edi
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  char v26; // bp
  _BYTE *v27; // rcx
  _DWORD *v30; // [rsp+30h] [rbp-848h] BYREF
  __int64 v31; // [rsp+38h] [rbp-840h]
  __int64 v32; // [rsp+40h] [rbp-838h]
  void (__fastcall *v33)(_DWORD **); // [rsp+48h] [rbp-830h]
  _DWORD v34[504]; // [rsp+50h] [rbp-828h] BYREF

  v7 = *((_DWORD *)a4 + 2);
  v8 = (void (__fastcall *)(_DWORD **))sub_1E5DCF73100;
  v33 = (void (__fastcall *)(_DWORD **))sub_1E5DCF73100;
  v30 = v34;
  v9 = 500;
  v32 = 500;
  v10 = 0;
  v34[0] = 0;
  v11 = 1;
  v31 = 1;
  v12 = a1;
  if ( (unsigned __int64)a1[3] > 0xF )
    v12 = (_BYTE *)*a1;
  v13 = 0;
  while ( 1 )
  {
    if ( !a1[6] )
    {
LABEL_29:
      v19 = 0x7FFFFFFF;
      goto LABEL_30;
    }
    v14 = a1;
    v15 = a1[3];
    if ( v15 > 0xF )
      v14 = (__int64 *)*a1;
    v16 = a1[2];
    if ( v12 == (char *)v14 + v16 )
    {
      v17 = a1;
      if ( v15 > 0xF )
        v17 = (__int64 *)*a1;
      v13 += *((char *)v17 + v16 - 1);
    }
    else
    {
      v18 = (char)*v12;
      if ( (unsigned __int8)(*v12 - 1) > 0x7Du )
        goto LABEL_29;
      ++v12;
      v13 += v18;
    }
    v19 = v13;
    if ( !v13 )
      break;
LABEL_30:
    if ( v19 >= v7 )
      break;
    if ( v11 + 1 > v9 )
    {
      v8(&v30);
      v11 = v31;
    }
    v30[v11] = v19;
    v11 = ++v31;
    v8 = v33;
    v9 = v32;
  }
  v20 = v11 - 1;
  if ( v7 > 0 )
  {
    v21 = *a4;
    v22 = v20;
    v23 = v7;
    do
    {
      if ( v23 == v30[v22] )
      {
        v24 = a1 + 4;
        v25 = a1 + 4;
        if ( (unsigned __int64)a1[7] > 0xF )
        {
          v25 = (_QWORD *)*v24;
          v24 = (_QWORD *)*v24;
        }
        sub_1E5DCF63E60(a3, (__int64)v24, (__int64)v25 + a1[6]);
        --v22;
      }
      v26 = *(_BYTE *)(v10 + v21);
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *(_QWORD *)(a3 + 16) )
        (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
      *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v26;
      ++*(_QWORD *)(a3 + 8);
      v10 = (unsigned int)(v10 + 1);
      --v23;
    }
    while ( (int)v10 < v7 );
    v9 = v32;
  }
  *a2 = a3;
  v27 = v30;
  if ( v30 != v34 )
  {
    if ( 4 * v9 >= 0x1000 )
    {
      v27 = *((_BYTE **)v30 - 1);
      if ( (unsigned __int64)((char *)v30 - v27 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v27, 4 * v9 + 39);
    }
    operator_delete(v27);
  }
  return a2;
}

