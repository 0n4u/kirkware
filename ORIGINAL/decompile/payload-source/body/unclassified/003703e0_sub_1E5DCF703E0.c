// RVA 0x3703e0  size 510 B  kind function
// class -
// symbol sub_1E5DCF703E0  category unclassified
// body is Hex-Rays output, unmodified: 003703e0.c
// RVA 0x3703E0  EA 0x1E5DCF703E0  size 510
// name sub_1E5DCF703E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF703E0(char **a1, __int64 *a2, __int64 a3)
{
  char v6; // cl
  _QWORD *v7; // rsi
  int v8; // ebp
  __int64 *v9; // r14
  char v10; // cl
  __int64 v11; // rbp
  int v12; // r8d
  unsigned __int64 v13; // rdx
  _WORD *v14; // rax
  _WORD *v15; // rax
  _BYTE *v16; // rcx
  int v17; // ecx
  char *v18; // r14
  __int64 v19; // rdi
  char v20; // bp
  __int64 v22[2]; // [rsp+30h] [rbp-2A8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-298h] BYREF
  _BYTE *v24; // [rsp+50h] [rbp-288h] BYREF
  __int64 v25; // [rsp+58h] [rbp-280h]
  unsigned __int64 v26; // [rsp+60h] [rbp-278h]
  __int64 (__fastcall *v27)(); // [rsp+68h] [rbp-270h]
  _BYTE v28[512]; // [rsp+70h] [rbp-268h] BYREF
  _BYTE v29[24]; // [rsp+270h] [rbp-68h] BYREF
  _BYTE v30[24]; // [rsp+288h] [rbp-50h] BYREF

  v6 = **a1;
  v7 = (_QWORD *)(a3 + 16);
  if ( v6 )
  {
    v8 = 539700480 >> (8 * v6);
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *v7 )
      (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v8;
    ++*(_QWORD *)(a3 + 8);
  }
  v9 = (__int64 *)a1[5];
  v10 = *a1[4];
  v11 = *(int *)a1[3];
  v12 = *(_DWORD *)a1[2];
  v13 = *(_QWORD *)a1[1];
  if ( v9[6] )
  {
    v25 = 0;
    v27 = sub_1E5DCF73010;
    v24 = v28;
    v26 = 500;
    v15 = sub_1E5DCF6E6D0((__int64)v30, v13, v12, v11, v10);
    sub_1E5DCF63E60((__int64)&v24, (__int64)v30, (__int64)v15);
    v22[0] = (__int64)v24;
    v22[1] = (unsigned int)v11;
    sub_1E5DCF63F10(v9, &v23, a3, v22);
    sub_1E5DCF63E60(a3, (__int64)&v24[v11], (__int64)&v24[v25]);
    v16 = v24;
    if ( v24 != v28 )
    {
      if ( v26 >= 0x1000 )
      {
        v16 = *((_BYTE **)v24 - 1);
        if ( (unsigned __int64)(v24 - v16 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v16, v26 + 39);
      }
      operator_delete(v16);
      v7 = (_QWORD *)(a3 + 16);
    }
  }
  else
  {
    v14 = sub_1E5DCF6E6D0((__int64)v29, v13, v12, v11, v10);
    sub_1E5DCF63E60(a3, (__int64)v29, (__int64)v14);
  }
  v17 = *(_DWORD *)a1[6];
  if ( v17 > 0 )
  {
    v18 = a1[7];
    v19 = (unsigned int)v17;
    do
    {
      v20 = *v18;
      if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *v7 )
        (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
      *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v20;
      ++*(_QWORD *)(a3 + 8);
      --v19;
    }
    while ( v19 );
  }
  *a2 = a3;
  return a2;
}

