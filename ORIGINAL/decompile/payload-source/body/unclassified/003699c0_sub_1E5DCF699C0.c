// RVA 0x3699c0  size 1220 B  kind function
// class -
// symbol sub_1E5DCF699C0  category unclassified
// body is Hex-Rays output, unmodified: 003699c0.c
// RVA 0x3699C0  EA 0x1E5DCF699C0  size 1220
// name sub_1E5DCF699C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF699C0(__int64 *a1, __int64 *a2, _QWORD *a3)
{
  char v4; // r14
  __int64 v5; // rbx
  __m128i v6; // xmm6
  __int64 v7; // rdi
  int v8; // eax
  int v9; // r8d
  double v10; // xmm6_8
  __int64 v11; // rdi
  int v12; // eax
  int v13; // r8d
  unsigned __int64 *v14; // r8
  double v15; // xmm6_8
  int v16; // eax
  int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rbx
  __m128i v22; // xmm1
  __int128 v24; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v25[24]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v26; // [rsp+68h] [rbp-31h]
  _BYTE v27[24]; // [rsp+70h] [rbp-29h] BYREF
  _OWORD v28[2]; // [rsp+90h] [rbp-9h] BYREF

  switch ( *((_DWORD *)a1 + 4) )
  {
    case 1:
      sub_1E5DCF6ACA0(a2, *a3, *(unsigned int *)a1);
      break;
    case 2:
      sub_1E5DCF6AE20(a2, *a3, *(unsigned int *)a1);
      break;
    case 3:
      sub_1E5DCF6B180(a2, *a3, *a1);
      break;
    case 4:
      sub_1E5DCF6B330(a2, *a3, *a1);
      break;
    case 7:
      *(_QWORD *)v25 = 0xFFFFFFFF00000000uLL;
      *(_WORD *)&v25[8] = 0;
      v25[10] &= 0xFCu;
      strcpy(&v25[11], " ");
      v25[13] = 0;
      *(_WORD *)&v25[14] = 256;
      sub_1E5DCF6B480(a2, *a3, *(unsigned __int8 *)a1, v25, 0);
      break;
    case 8:
      v4 = *(_BYTE *)a1;
      v5 = *a3;
      if ( (unsigned __int64)(*(_QWORD *)(*a3 + 8LL) + 1LL) > *(_QWORD *)(*a3 + 16LL) )
        (*(void (__fastcall **)(_QWORD))(v5 + 24))(*a3);
      if ( (unsigned __int64)(*(_QWORD *)(v5 + 8) + 1LL) > *(_QWORD *)(v5 + 16) )
        (*(void (__fastcall **)(__int64))(v5 + 24))(v5);
      *(_BYTE *)(*(_QWORD *)(v5 + 8) + *(_QWORD *)v5) = v4;
      ++*(_QWORD *)(v5 + 8);
      *a2 = v5;
      break;
    case 9:
      v6 = (__m128i)*(unsigned int *)a1;
      v7 = *a3;
      v8 = sub_1E5DD0C5870();
      if ( v8 )
        v6 = (__m128i)_mm_xor_ps((__m128)v6, (__m128)xmmword_1E5DD284080);
      *(_QWORD *)v25 = 0xFFFFFFFF00000000uLL;
      *(_QWORD *)&v25[8] = 0x100000020000000LL;
      if ( (_mm_cvtsi128_si32(v6) & 0x7F800000) == 0x7F800000 )
      {
        v24 = *(_OWORD *)v25;
        LOBYTE(v9) = 0;
        sub_1E5DCF6D690((_DWORD)a2, v7, v9, (unsigned int)&v24, v8 != 0);
      }
      else
      {
        *(_QWORD *)&v24 = 0;
        *(_WORD *)((char *)&v24 + 5) = v8 != 0;
        *(_QWORD *)&v28[0] = sub_1E5DCF68BD0(*(double *)v6.m128i_i64);
        sub_1E5DCF645F0(a2, v7, v28, (unsigned int *)v25, v24, 0);
      }
      break;
    case 0xA:
      v10 = *(double *)a1;
      v11 = *a3;
      v12 = sub_1E5DD0C5870();
      if ( v12 )
        v10 = -v10;
      *(_QWORD *)v25 = 0xFFFFFFFF00000000uLL;
      *(_QWORD *)&v25[8] = 0x100000020000000LL;
      if ( (*(_QWORD *)&v10 & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
      {
        *(_QWORD *)&v24 = 0;
        *(_WORD *)((char *)&v24 + 5) = v12 != 0;
        *(_OWORD *)v27 = *(_OWORD *)sub_1E5DCF68E50((__int64)v28, v10);
        v14 = (unsigned __int64 *)v27;
        goto LABEL_27;
      }
      v28[0] = *(_OWORD *)v25;
      LOBYTE(v13) = 0;
      sub_1E5DCF6D690((_DWORD)a2, v11, v13, (unsigned int)v28, v12 != 0);
      break;
    case 0xB:
      v15 = *(double *)a1;
      v11 = *a3;
      v16 = sub_1E5DD0C5870();
      if ( v16 )
        v15 = -v15;
      *(_QWORD *)v25 = 0xFFFFFFFF00000000uLL;
      *(_QWORD *)&v25[8] = 0x100000020000000LL;
      if ( (*(_QWORD *)&v15 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
      {
        *(_OWORD *)v27 = *(_OWORD *)v25;
        LOBYTE(v17) = 0;
        sub_1E5DCF6D690((_DWORD)a2, v11, v17, (unsigned int)v27, v16 != 0);
      }
      else
      {
        *(_QWORD *)&v24 = 0;
        *(_WORD *)((char *)&v24 + 5) = v16 != 0;
        v28[0] = *(_OWORD *)sub_1E5DCF68E50((__int64)v27, v15);
        v14 = (unsigned __int64 *)v28;
LABEL_27:
        sub_1E5DCF64D00(a2, v11, v14, (unsigned int *)v25, v24, 0);
      }
      break;
    case 0xC:
      v18 = *a1;
      v19 = *a3;
      if ( !*a1 )
      {
        *(_QWORD *)v27 = &std::exception::vtable;
        *(_OWORD *)&v27[8] = 0;
        *(_QWORD *)v25 = "string pointer is null";
        v25[8] = 1;
        sub_1E5DD0BD930(v25);
        *(_QWORD *)v27 = &fmt::v11::format_error::vtable;
        sub_1E5DCF6EDC0(v28, v27);
        sub_1E5DD0BE040(v28, &_TI3_AVformat_error_v11_fmt__);
        __debugbreak();
      }
      v20 = -1;
      do
        ++v20;
      while ( *(_BYTE *)(v18 + v20) );
      sub_1E5DCF63E60(*a3, v18, v20 + v18);
      *a2 = v19;
      break;
    case 0xD:
      v21 = *a3;
      sub_1E5DCF63E60(*a3, *a1, *a1 + a1[1]);
      *a2 = v21;
      break;
    case 0xE:
      *(_QWORD *)v25 = 0xFFFFFFFF00000000uLL;
      *(_WORD *)&v25[8] = 0;
      v25[10] &= 0xFCu;
      strcpy(&v25[11], " ");
      v25[13] = 0;
      *(_WORD *)&v25[14] = 256;
      sub_1E5DCF6E380(a2, *a3, *a1, v25);
      break;
    case 0xF:
      v22 = *(__m128i *)a1;
      memset(v27, 0, 20);
      *(_QWORD *)v25 = *a3;
      *(_OWORD *)&v25[8] = *(_OWORD *)(a3 + 1);
      v26 = a3[3];
      ((void (__fastcall *)(__int64, _BYTE *, _BYTE *))_mm_srli_si128(v22, 8).m128i_i64[0])(v22.m128i_i64[0], v27, v25);
      *a2 = *(_QWORD *)v25;
      break;
    default:
      *a2 = *a3;
      break;
  }
  return a2;
}

