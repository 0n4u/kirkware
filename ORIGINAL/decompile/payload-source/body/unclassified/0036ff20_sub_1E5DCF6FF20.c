// RVA 0x36ff20  size 628 B  kind function
// class -
// symbol sub_1E5DCF6FF20  category unclassified
// body is Hex-Rays output, unmodified: 0036ff20.c
// RVA 0x36FF20  EA 0x1E5DCF6FF20  size 628
// name sub_1E5DCF6FF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6FF20(char **a1, __int64 *a2, __int64 a3)
{
  char v5; // cl
  int v6; // r15d
  char v7; // r12
  __int64 v8; // r15
  __int64 v9; // r13
  __int64 v10; // rcx
  _BYTE *v11; // rcx
  int v12; // ecx
  char *v13; // r14
  __int64 v14; // rdi
  char v15; // si
  __int64 *result; // rax
  int v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v19; // [rsp+30h] [rbp-D0h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int64 *v21; // [rsp+40h] [rbp-C0h]
  __int64 v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  unsigned __int64 v25; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v26)(); // [rsp+78h] [rbp-88h]
  _BYTE v27[512]; // [rsp+80h] [rbp-80h] BYREF

  v21 = a2;
  v5 = **a1;
  if ( v5 )
  {
    v6 = 539700480 >> (8 * v5);
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *(_QWORD *)(a3 + 16) )
      (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v6;
    ++*(_QWORD *)(a3 + 8);
  }
  v19 = (__int64 *)a1[5];
  v7 = *a1[4];
  LODWORD(v18) = *(_DWORD *)a1[3];
  v17 = *(_DWORD *)a1[2];
  v8 = *(_QWORD *)a1[1];
  v20 = (int)v18;
  v9 = (int)v18 + v8;
  if ( v19[6] )
  {
    v24 = 0;
    v26 = sub_1E5DCF73010;
    v23 = v27;
    v25 = 500;
    sub_1E5DCF63E60((__int64)&v23, v8, (int)v18 + v8);
    if ( v7 )
    {
      v10 = v24;
      if ( v24 + 1 > v25 )
      {
        ((void (__fastcall *)(_BYTE **))v26)(&v23);
        v10 = v24;
      }
      v23[v10] = v7;
      ++v24;
      sub_1E5DCF63E60((__int64)&v23, v9, v8 + v17);
    }
    v22[0] = (__int64)v23;
    v22[1] = (unsigned int)v18;
    sub_1E5DCF63F10(v19, &v18, a3, v22);
    sub_1E5DCF63E60(a3, (__int64)&v23[v20], (__int64)&v23[v24]);
    v11 = v23;
    if ( v23 != v27 )
    {
      if ( v25 >= 0x1000 )
      {
        v11 = *((_BYTE **)v23 - 1);
        if ( (unsigned __int64)(v23 - v11 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v11, v25 + 39);
      }
      operator_delete(v11);
    }
  }
  else
  {
    sub_1E5DCF63E60(a3, v8, (int)v18 + v8);
    if ( v7 )
    {
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *(_QWORD *)(a3 + 16) )
        (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
      *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v7;
      ++*(_QWORD *)(a3 + 8);
      sub_1E5DCF63E60(a3, v9, v8 + v17);
    }
  }
  v12 = *(_DWORD *)a1[6];
  if ( v12 > 0 )
  {
    v13 = a1[7];
    v14 = (unsigned int)v12;
    do
    {
      v15 = *v13;
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *(_QWORD *)(a3 + 16) )
        (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
      *(_BYTE *)(*(_QWORD *)a3 + (*(_QWORD *)(a3 + 8))++) = v15;
      --v14;
    }
    while ( v14 );
  }
  result = v21;
  *v21 = a3;
  return result;
}

