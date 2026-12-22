// RVA 0x3694a0  size 1300 B  kind function
// class -
// symbol sub_1E5DCF694A0  category unclassified
// body is Hex-Rays output, unmodified: 003694a0.c
// RVA 0x3694A0  EA 0x1E5DCF694A0  size 1300
// name sub_1E5DCF694A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF694A0(unsigned int *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // r15
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r15
  int v11; // eax
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // r15
  __int64 v17; // rbx
  _BYTE *v18; // rdi
  __int64 v19; // r14
  __int64 v20; // rdi
  __int64 v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rax
  __int128 v25; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v26[24]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v27[16]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]
  __int64 v29; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v30; // [rsp+C8h] [rbp+48h] BYREF

  switch ( a1[4] )
  {
    case 1u:
      sub_1E5DCF6A890((_DWORD)a2, *a3, *a1, a3[1], a3[2]);
      break;
    case 2u:
      v4 = *a1;
      v5 = a3[2];
      v6 = a3[1];
      v7 = *a3;
      if ( (*(_BYTE *)(v6 + 10) & 2) != 0 )
      {
        LODWORD(v28) = 2;
        LODWORD(v25) = v4;
        *(_OWORD *)v26 = v25;
        *(_QWORD *)&v26[16] = v28;
        if ( (unsigned __int8)sub_1E5DCF74250(v7, v26, v6, v5) )
          goto LABEL_5;
      }
      *(_QWORD *)&v25 = 0;
      *((_QWORD *)&v25 + 1) = 0x10000200100002BLL;
      sub_1E5DCF6C2E0(
        a2,
        v7,
        v4
      | ((unsigned __int64)*(unsigned int *)&v26[4 * (((unsigned __int64)*(unsigned __int8 *)(v6 + 9) >> 4) & 7) - 16] << 32),
        v6,
        v5);
      break;
    case 3u:
      v8 = *(_QWORD *)a1;
      v9 = a3[2];
      v10 = a3[1];
      v7 = *a3;
      if ( (*(_BYTE *)(v10 + 10) & 2) != 0 )
      {
        LODWORD(v28) = 3;
        *(_QWORD *)&v25 = v8;
        *(_OWORD *)v26 = v25;
        *(_QWORD *)&v26[16] = v28;
        if ( (unsigned __int8)sub_1E5DCF74250(v7, v26, v10, v9) )
          goto LABEL_5;
      }
      if ( v8 >= 0 )
      {
        *(_QWORD *)&v25 = 0;
        *((_QWORD *)&v25 + 1) = 0x10000200100002BLL;
        v11 = *(_DWORD *)&v26[4 * (((unsigned __int64)*(unsigned __int8 *)(v10 + 9) >> 4) & 7) - 16];
      }
      else
      {
        v11 = 16777261;
        v8 = -v8;
      }
      *(_QWORD *)&v25 = v8;
      DWORD2(v25) = v11;
      sub_1E5DCF6CD30(a2, v7, &v25, v10, v9);
      break;
    case 4u:
      v12 = *(_QWORD *)a1;
      v13 = a3[2];
      v14 = a3[1];
      v7 = *a3;
      if ( (*(_BYTE *)(v14 + 10) & 2) != 0
        && (LODWORD(v28) = 4,
            *(_QWORD *)&v25 = v12,
            *(_OWORD *)v26 = v25,
            *(_QWORD *)&v26[16] = v28,
            (unsigned __int8)sub_1E5DCF74250(v7, v26, v14, v13)) )
      {
LABEL_5:
        *a2 = v7;
      }
      else
      {
        *(_QWORD *)&v25 = 0;
        *((_QWORD *)&v25 + 1) = 0x10000200100002BLL;
        v15 = *(_DWORD *)&v26[4 * (((unsigned __int64)*(unsigned __int8 *)(v14 + 9) >> 4) & 7) - 16];
        *(_QWORD *)&v25 = v12;
        DWORD2(v25) = v15;
        sub_1E5DCF6CD30(a2, v7, &v25, v14, v13);
      }
      break;
    case 7u:
      sub_1E5DCF6B480(a2, *a3, *(unsigned __int8 *)a1, a3[1], a3[2]);
      break;
    case 8u:
      v16 = *(unsigned __int8 *)a1;
      v17 = a3[2];
      v18 = (_BYTE *)a3[1];
      v19 = *a3;
      if ( (unsigned __int8)sub_1E5DCF71470(v18) )
      {
        LOBYTE(v29) = v18[8] == 1;
        BYTE1(v29) = v16;
        sub_1E5DCF6D800((unsigned int)&v30, v19, (_DWORD)v18, 1, 1, (__int64)&v29);
        *a2 = v30;
      }
      else
      {
        if ( (v18[10] & 2) == 0
          || (LODWORD(v28) = 2,
              LODWORD(v25) = v16,
              *(_OWORD *)v26 = v25,
              *(_QWORD *)&v26[16] = v28,
              !(unsigned __int8)sub_1E5DCF74250(v19, v26, v18, v17)) )
        {
          *(_QWORD *)&v25 = 0;
          *((_QWORD *)&v25 + 1) = 0x10000200100002BLL;
          sub_1E5DCF6C2E0(
            &v29,
            v19,
            v16
          | ((unsigned __int64)*(unsigned int *)&v26[4 * (((unsigned __int64)(unsigned __int8)v18[9] >> 4) & 7) - 16] << 32),
            v18,
            v17);
          v19 = v29;
        }
        *a2 = v19;
      }
      break;
    case 9u:
      v25 = *(_OWORD *)a3[1];
      sub_1E5DCF6AF40((_DWORD)a2, *a3, (_DWORD)a3, (unsigned int)&v25, a3[2]);
      break;
    case 0xAu:
      v25 = *(_OWORD *)a3[1];
      sub_1E5DCF6B000((_DWORD)a2, *a3, (_DWORD)a3, (unsigned int)&v25, a3[2]);
      break;
    case 0xBu:
      v25 = *(_OWORD *)a3[1];
      sub_1E5DCF6B0C0((_DWORD)a2, *a3, (_DWORD)a3, (unsigned int)&v25, a3[2]);
      break;
    case 0xCu:
      v20 = *(_QWORD *)a1;
      v21 = a3[1];
      v22 = *a3;
      if ( *(_BYTE *)(v21 + 8) == 3 )
      {
        sub_1E5DCF6E380(a2, v22, *(_QWORD *)a1, a3[1]);
      }
      else
      {
        if ( !v20 )
        {
          *(_QWORD *)v26 = &std::exception::vtable;
          *(_OWORD *)&v26[8] = 0;
          *(_QWORD *)&v25 = "string pointer is null";
          BYTE8(v25) = 1;
          sub_1E5DD0BD930(&v25);
          *(_QWORD *)v26 = &fmt::v11::format_error::vtable;
          LOBYTE(v29) = 1;
          sub_1E5DCF6EDC0(v27, v26);
          sub_1E5DD0BE040(v27, &_TI3_AVformat_error_v11_fmt__);
          __debugbreak();
        }
        *(_QWORD *)&v25 = *(_QWORD *)a1;
        v23 = -1;
        do
          ++v23;
        while ( *(_BYTE *)(v20 + v23) );
        *((_QWORD *)&v25 + 1) = v23;
        sub_1E5DCF6A970(a2, v22, &v25, v21);
      }
      break;
    case 0xDu:
      v25 = *(_OWORD *)a1;
      sub_1E5DCF6A970(a2, *a3, &v25, a3[1]);
      break;
    case 0xEu:
      sub_1E5DCF6E380(a2, *a3, *(_QWORD *)a1, a3[1]);
      break;
    default:
      *a2 = *a3;
      break;
  }
  return a2;
}

