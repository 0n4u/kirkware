// RVA 0x36f1c0  size 622 B  kind function
// class -
// symbol sub_1E5DCF6F1C0  category unclassified
// body is Hex-Rays output, unmodified: 0036f1c0.c
// RVA 0x36F1C0  EA 0x1E5DCF6F1C0  size 622
// name sub_1E5DCF6F1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6F1C0(char **a1, __int64 *a2, __int64 a3)
{
  char v6; // cl
  int v7; // edi
  __int64 *v8; // rsi
  __int64 v9; // rdi
  int v10; // r9d
  unsigned __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rcx
  _BYTE *v14; // rcx
  char v15; // di
  __int64 v16; // rdx
  int v17; // ecx
  char *v18; // r14
  __int64 v19; // rsi
  char v20; // di
  __int64 v22; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  unsigned __int64 v28; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v29)(); // [rsp+78h] [rbp-88h]
  _BYTE v30[512]; // [rsp+80h] [rbp-80h] BYREF

  v6 = **a1;
  if ( v6 )
  {
    v7 = 539700480 >> (8 * v6);
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *(_QWORD *)(a3 + 16) )
      (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + *(_QWORD *)a3) = v7;
    ++*(_QWORD *)(a3 + 8);
  }
  v8 = (__int64 *)a1[4];
  v9 = *((unsigned int *)a1[3] + 2);
  v10 = *(_DWORD *)a1[2];
  v11 = *(_QWORD *)a1[1];
  if ( v8[6] )
  {
    v27 = 0;
    v29 = sub_1E5DCF73010;
    v26 = v30;
    v28 = 500;
    sub_1E5DCF66400(&v25, (__int64)&v26, v11, v10);
    v13 = v27;
    if ( (int)v9 > 0 )
    {
      do
      {
        if ( v13 + 1 > v28 )
        {
          ((void (__fastcall *)(_BYTE **))v29)(&v26);
          v13 = v27;
        }
        v26[v13] = 48;
        v13 = ++v27;
        --v9;
      }
      while ( v9 );
    }
    v23[0] = (__int64)v26;
    v23[1] = v13;
    sub_1E5DCF63F10(v8, &v22, a3, v23);
    v14 = v26;
    if ( v26 != v30 )
    {
      if ( v28 >= 0x1000 )
      {
        v14 = *((_BYTE **)v26 - 1);
        if ( (unsigned __int64)(v26 - v14 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v14, v28 + 39);
      }
      operator_delete(v14);
    }
    v12 = v22;
  }
  else
  {
    v12 = sub_1E5DCF66400(&v24, a3, v11, v10)[1];
    if ( (int)v9 > 0 )
    {
      do
      {
        if ( (unsigned __int64)(*(_QWORD *)(v12 + 8) + 1LL) > *(_QWORD *)(v12 + 16) )
          (*(void (__fastcall **)(__int64))(v12 + 24))(v12);
        *(_BYTE *)(*(_QWORD *)v12 + (*(_QWORD *)(v12 + 8))++) = 48;
        --v9;
      }
      while ( v9 );
    }
  }
  if ( (a1[5][6] & 4) != 0 )
  {
    v15 = *a1[6];
    if ( (unsigned __int64)(*(_QWORD *)(v12 + 8) + 1LL) > *(_QWORD *)(v12 + 16) )
      (*(void (__fastcall **)(__int64))(v12 + 24))(v12);
    *(_BYTE *)(*(_QWORD *)(v12 + 8) + *(_QWORD *)v12) = v15;
    v16 = *(_QWORD *)(v12 + 8) + 1LL;
    *(_QWORD *)(v12 + 8) = v16;
    v17 = *(_DWORD *)a1[7];
    if ( v17 > 0 )
    {
      v18 = a1[8];
      v19 = (unsigned int)v17;
      do
      {
        v20 = *v18;
        if ( (unsigned __int64)(v16 + 1) > *(_QWORD *)(v12 + 16) )
          (*(void (__fastcall **)(__int64))(v12 + 24))(v12);
        *(_BYTE *)(*(_QWORD *)(v12 + 8) + *(_QWORD *)v12) = v20;
        v16 = ++*(_QWORD *)(v12 + 8);
        --v19;
      }
      while ( v19 );
    }
  }
  *a2 = v12;
  return a2;
}

