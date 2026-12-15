// RVA 0x370810  size 627 B  kind function
// class -
// symbol sub_1E5DCF70810  category unclassified
// body is Hex-Rays output, unmodified: 00370810.c
// RVA 0x370810  EA 0x1E5DCF70810  size 627
// name sub_1E5DCF70810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF70810(char **a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rbx
  char v6; // cl
  int v7; // esi
  __int64 *v8; // r12
  __int64 v9; // rsi
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdi
  _BYTE *v15; // rcx
  char v16; // di
  __int64 v17; // rdx
  int v18; // ecx
  char *v19; // r14
  __int64 v20; // rsi
  char v21; // di
  __int64 v23; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 (__fastcall *v28)(); // [rsp+58h] [rbp-A8h]
  _BYTE v29[512]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a3;
  v6 = **a1;
  if ( v6 )
  {
    v7 = 539700480 >> (8 * v6);
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 8) + 1LL) > *(_QWORD *)(a3 + 16) )
      (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
    *(_BYTE *)(*(_QWORD *)(v3 + 8) + *(_QWORD *)v3) = v7;
    ++*(_QWORD *)(v3 + 8);
  }
  v8 = (__int64 *)a1[4];
  v9 = *((unsigned int *)a1[3] + 3);
  v10 = (__int64 *)a1[1];
  v11 = *v10;
  v12 = *v10 + *(int *)a1[2];
  if ( v8[6] )
  {
    v26 = 0;
    v28 = sub_1E5DCF73010;
    v25 = v29;
    v27 = 500;
    sub_1E5DCF63E60((__int64)&v25, v11, v12);
    v13 = v26;
    if ( (int)v9 > 0 )
    {
      v14 = v9;
      do
      {
        if ( v13 + 1 > v27 )
        {
          ((void (__fastcall *)(_BYTE **))v28)(&v25);
          v13 = v26;
        }
        v25[v13] = 48;
        v13 = ++v26;
        --v14;
      }
      while ( v14 );
    }
    v24[0] = (__int64)v25;
    v24[1] = v13;
    sub_1E5DCF63F10(v8, &v23, v3, v24);
    v15 = v25;
    if ( v25 != v29 )
    {
      if ( v27 >= 0x1000 )
      {
        v15 = *((_BYTE **)v25 - 1);
        if ( (unsigned __int64)(v25 - v15 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v15, v27 + 39);
      }
      operator_delete(v15);
    }
    v3 = v23;
  }
  else
  {
    sub_1E5DCF63E60(v3, v11, v12);
    if ( (int)v9 > 0 )
    {
      do
      {
        if ( (unsigned __int64)(*(_QWORD *)(v3 + 8) + 1LL) > *(_QWORD *)(v3 + 16) )
          (*(void (__fastcall **)(__int64))(v3 + 24))(v3);
        *(_BYTE *)(*(_QWORD *)v3 + (*(_QWORD *)(v3 + 8))++) = 48;
        --v9;
      }
      while ( v9 );
    }
  }
  if ( (a1[5][6] & 4) != 0 )
  {
    v16 = *a1[6];
    if ( (unsigned __int64)(*(_QWORD *)(v3 + 8) + 1LL) > *(_QWORD *)(v3 + 16) )
      (*(void (__fastcall **)(__int64))(v3 + 24))(v3);
    *(_BYTE *)(*(_QWORD *)v3 + *(_QWORD *)(v3 + 8)) = v16;
    v17 = *(_QWORD *)(v3 + 8) + 1LL;
    *(_QWORD *)(v3 + 8) = v17;
    v18 = *(_DWORD *)a1[7];
    if ( v18 > 0 )
    {
      v19 = a1[8];
      v20 = (unsigned int)v18;
      do
      {
        v21 = *v19;
        if ( (unsigned __int64)(v17 + 1) > *(_QWORD *)(v3 + 16) )
          (*(void (__fastcall **)(__int64))(v3 + 24))(v3);
        *(_BYTE *)(*(_QWORD *)v3 + (*(_QWORD *)(v3 + 8))++) = v21;
        v17 = *(_QWORD *)(v3 + 8);
        --v20;
      }
      while ( v20 );
    }
  }
  *a2 = v3;
  return a2;
}

