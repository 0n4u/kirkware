// RVA 0x36d2b0  size 992 B  kind function
// class -
// symbol sub_1E5DCF6D2B0  category unclassified
// body is Hex-Rays output, unmodified: 0036d2b0.c
// RVA 0x36D2B0  EA 0x1E5DCF6D2B0  size 992
// name sub_1E5DCF6D2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6D2B0(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        __int64 *a6)
{
  unsigned int v6; // esi
  __int64 v7; // rbx
  unsigned int v9; // eax
  unsigned __int64 v10; // rax
  int v11; // edi
  unsigned __int64 v12; // rax
  int v13; // ecx
  unsigned int v14; // eax
  unsigned __int64 v15; // rax
  _BYTE *v16; // rcx
  unsigned __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // r8d
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // r15
  unsigned int i; // esi
  __int64 v26; // rax
  __int64 v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v31; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall *v32)(); // [rsp+68h] [rbp-98h]
  _BYTE v33[512]; // [rsp+70h] [rbp-90h] BYREF

  v6 = a4;
  v7 = a2;
  v30 = 0;
  v32 = sub_1E5DCF73010;
  v29 = v33;
  v31 = 500;
  switch ( *((_BYTE *)a5 + 8) )
  {
    case 4:
      if ( (*((_BYTE *)a5 + 10) & 1) != 0 )
      {
        if ( a4 )
          v9 = a4 | ((((*((char *)a5 + 9) >> 31) & 0xFFFFFFE0) + 120) << 16) | 0x3000;
        else
          v9 = ((((*((char *)a5 + 9) >> 31) & 0xFFFFFFE0) + 120) << 8) | 0x30;
        v6 = v9 + 0x2000000;
      }
      v10 = a3;
      v11 = 0;
      do
      {
        ++v11;
        v10 >>= 4;
      }
      while ( v10 );
      sub_1E5DCF67010(v27, (__int64)&v29, a3, v11, *((_BYTE *)a5 + 9) >> 7);
      goto LABEL_31;
    case 5:
      v12 = a3;
      v11 = 0;
      do
      {
        ++v11;
        v12 >>= 3;
      }
      while ( v12 );
      if ( (*((_BYTE *)a5 + 10) & 1) != 0 && (int)a5[1] <= v11 && a3 )
      {
        v13 = 12288;
        if ( !a4 )
          v13 = 48;
        v6 = (v13 | a4) + 0x1000000;
      }
      sub_1E5DCF66F10(v27, (__int64)&v29, a3, v11);
      goto LABEL_31;
    case 6:
      if ( (*((_BYTE *)a5 + 10) & 1) != 0 )
      {
        if ( a4 )
          v14 = a4 | ((((*((char *)a5 + 9) >> 31) & 0xFFFFFFE0) + 98) << 16) | 0x3000;
        else
          v14 = ((((*((char *)a5 + 9) >> 31) & 0xFFFFFFE0) + 98) << 8) | 0x30;
        v6 = v14 + 0x2000000;
      }
      v15 = a3;
      v11 = 0;
      do
      {
        ++v11;
        v15 >>= 1;
      }
      while ( v15 );
      sub_1E5DCF66E10(v27, (__int64)&v29, a3, v11);
      goto LABEL_31;
    case 7:
      sub_1E5DCF6B6B0((__int64)a1, a2, a3, (__int64)a5);
      v16 = v29;
      if ( v29 != v33 )
        goto LABEL_28;
      return a1;
    default:
      LODWORD(v27[0]) = 0;
      _BitScanReverse64(&v18, a3 | 1);
      v11 = byte_1E5DD1916F0[(int)v18] - (a3 < qword_1E5DD191730[byte_1E5DD1916F0[(int)v18]]);
      sub_1E5DCF66400(v28, (__int64)&v29, a3, v11);
LABEL_31:
      v19 = sub_1E5DCF715C0(a6, (unsigned int)v11);
      v20 = HIBYTE(v6);
      if ( !v6 )
        v20 = 0;
      v21 = v11 + v19 + v20;
      v22 = *a5 - v21;
      if ( *a5 <= v21 )
        v22 = 0;
      v23 = v22 >> byte_1E5DD19259C[*((_BYTE *)a5 + 9) & 0xF];
      v24 = v22 - v23;
      if ( *(_QWORD *)(v7 + 8) + v21 + *((unsigned __int8 *)a5 + 15) * v22 > *(_QWORD *)(v7 + 16) )
        (*(void (__fastcall **)(__int64))(v7 + 24))(v7);
      if ( v23 )
        v7 = *sub_1E5DCF65AC0(v27, v7, v23, (char *)a5 + 11);
      for ( i = v6 & 0xFFFFFF; i; i >>= 8 )
      {
        if ( (unsigned __int64)(*(_QWORD *)(v7 + 8) + 1LL) > *(_QWORD *)(v7 + 16) )
          (*(void (__fastcall **)(__int64))(v7 + 24))(v7);
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + *(_QWORD *)v7) = i;
        ++*(_QWORD *)(v7 + 8);
      }
      v28[0] = (__int64)v29;
      v28[1] = v30;
      sub_1E5DCF63F10(a6, v27, v7, v28);
      v26 = v27[0];
      if ( v24 )
        v26 = *sub_1E5DCF65AC0(v27, v27[0], v24, (char *)a5 + 11);
      *a1 = v26;
      v16 = v29;
      if ( v29 != v33 )
      {
        if ( v31 >= 0x1000 )
        {
          v16 = *((_BYTE **)v29 - 1);
          if ( (unsigned __int64)(v29 - v16 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v16, v31 + 39);
        }
LABEL_28:
        operator_delete(v16);
      }
      return a1;
  }
}

