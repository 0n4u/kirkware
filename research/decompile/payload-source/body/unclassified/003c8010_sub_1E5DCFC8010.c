// RVA 0x3c8010  size 1228 B  kind function
// class -
// symbol sub_1E5DCFC8010  category unclassified
// body is Hex-Rays output, unmodified: 003c8010.c
// RVA 0x3C8010  EA 0x1E5DCFC8010  size 1228
// name sub_1E5DCFC8010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC8010(__int64 a1, __int64 *a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  __int64 *v4; // r14
  __int64 v7; // rbx
  _WORD *v8; // rax
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // cx
  unsigned int v11; // r12d
  unsigned int v12; // r13d
  unsigned __int16 v13; // dx
  unsigned int v14; // edx
  unsigned __int8 *v15; // r10
  __int64 v16; // r8
  unsigned int v17; // edx
  unsigned __int8 *v18; // r11
  unsigned int v19; // ecx
  unsigned __int8 *v20; // rdx
  __int64 v21; // r9
  unsigned int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // r10
  unsigned int v25; // ecx
  int v26; // r15d
  unsigned int v27; // r15d
  unsigned int v28; // r14d
  int v29; // ebx
  __int64 v30; // rbx
  __int64 v31; // [rsp+30h] [rbp-40h] BYREF
  __int64 v32; // [rsp+38h] [rbp-38h]
  __int64 v33; // [rsp+40h] [rbp-30h]
  unsigned int v34; // [rsp+A0h] [rbp+30h] BYREF
  __int64 *v35; // [rsp+A8h] [rbp+38h]
  unsigned int v36; // [rsp+B0h] [rbp+40h] BYREF
  int v37; // [rsp+B8h] [rbp+48h]

  v35 = a2;
  v2 = *(_QWORD *)(a1 + 152);
  v3 = 0;
  v4 = a2;
  v32 = v2;
  v31 = 0;
  if ( !*(_QWORD *)(a1 + 1248) )
    return 3;
  v36 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672))(a1, 1129270354, a2, &v34);
  if ( v36 )
    goto LABEL_45;
  v37 = BaseFeature::vfunc2((__int64)v4);
  if ( v34 < 0xE )
    goto LABEL_45;
  v36 = sub_1E5DCF79FB0(v4, v34, &v31);
  if ( v36 )
    goto LABEL_45;
  v7 = v31;
  v8 = sub_1E5DCF7CC10(v2, 144, (int *)&v36);
  v3 = (__int64)v8;
  if ( v36 )
    goto LABEL_45;
  v9 = _byteswap_ushort(*(_WORD *)v7);
  *v8 = v9;
  if ( v9 <= 1u )
  {
    v10 = _byteswap_ushort(*(_WORD *)(v7 + 2));
    v8[1] = v10;
    v11 = *(unsigned __int8 *)(v7 + 7)
        | ((*(unsigned __int8 *)(v7 + 6) | (((*(unsigned __int8 *)(v7 + 4) << 8) | *(unsigned __int8 *)(v7 + 5)) << 8)) << 8);
    if ( v34 > v11 && (v34 - v11) / 6 >= v10 )
    {
      v12 = *(unsigned __int8 *)(v7 + 11)
          | ((*(unsigned __int8 *)(v7 + 10) | ((*(unsigned __int8 *)(v7 + 9) | (*(unsigned __int8 *)(v7 + 8) << 8)) << 8)) << 8);
      v13 = _byteswap_ushort(*(_WORD *)(v7 + 12));
      v8[2] = v13;
      if ( v34 > v12 && (v34 - v12) >> 2 >= v13 )
      {
        if ( v9 != 1 )
        {
LABEL_41:
          *(_QWORD *)(v3 + 8) = v31 + v11;
          *(_QWORD *)(v3 + 16) = v31 + v12;
          *(_QWORD *)(v3 + 128) = v31;
          *(_DWORD *)(v3 + 136) = v34;
          *(_QWORD *)(a1 + 1256) = v3;
          return 0;
        }
        if ( v34 >= 0x22 )
        {
          v14 = *(unsigned __int8 *)(v7 + 17)
              | ((*(unsigned __int8 *)(v7 + 16)
                | ((*(unsigned __int8 *)(v7 + 15) | (*(unsigned __int8 *)(v7 + 14) << 8)) << 8)) << 8);
          if ( v34 - 4 > v14 )
          {
            v15 = (unsigned __int8 *)(v31 + v14);
            v16 = v15[3] | ((v15[2] | (((*v15 << 8) | (unsigned int)v15[1]) << 8)) << 8);
            if ( (v34 - v14) / 6 >= (unsigned int)v16 )
            {
              *((_DWORD *)v8 + 6) = v16;
              *((_QWORD *)v8 + 4) = v15;
              v17 = *(unsigned __int8 *)(v7 + 21)
                  | ((*(unsigned __int8 *)(v7 + 20)
                    | (((*(unsigned __int8 *)(v7 + 18) << 8) | *(unsigned __int8 *)(v7 + 19)) << 8)) << 8);
              if ( v34 > v17 )
              {
                if ( v17 )
                {
                  if ( v34 - 4 <= v17 )
                    goto LABEL_44;
                  v18 = (unsigned __int8 *)(v31 + v17);
                  v19 = v18[3] | ((v18[2] | (((*v18 << 8) | v18[1]) << 8)) << 8);
                  if ( (v34 - v17) >> 2 < v19 )
                    goto LABEL_44;
                  *((_DWORD *)v8 + 10) = v19;
                  v20 = &v18[4 * v19];
                  *((_QWORD *)v8 + 6) = v18;
                  if ( &v15[(unsigned int)(6 * v16)] < v20 )
                    v20 = &v15[(unsigned int)(6 * v16)];
                  v21 = 0;
                }
                else
                {
                  v21 = 0;
                  *((_DWORD *)v8 + 10) = 0;
                  v20 = &v15[(unsigned int)(6 * v16)];
                  *((_QWORD *)v8 + 6) = 0;
                }
                *((_QWORD *)v8 + 8) = v20;
                v22 = *(unsigned __int8 *)(v7 + 25)
                    | ((*(unsigned __int8 *)(v7 + 24)
                      | ((*(unsigned __int8 *)(v7 + 23) | (*(unsigned __int8 *)(v7 + 22) << 8)) << 8)) << 8);
                if ( v34 > v22 )
                {
                  if ( v22 )
                    v23 = v31 + v22;
                  else
                    v23 = 0;
                  *(_QWORD *)(v3 + 56) = v23;
                  *(_DWORD *)(v3 + 72) = 0;
                  *(_QWORD *)(v3 + 80) = 0;
                  *(_WORD *)(v3 + 88) = 0;
                  *(_DWORD *)(v3 + 92) = 0;
                  *(_QWORD *)(v3 + 96) = 0;
                  *(_DWORD *)(v3 + 104) = 0;
                  *(_QWORD *)(v3 + 112) = 0;
                  *(_QWORD *)(v3 + 120) = 0;
                  if ( (*(_BYTE *)(a1 + 1048) & 1) == 0 )
                    goto LABEL_41;
                  v24 = *(_QWORD *)(a1 + 736);
                  v25 = v34;
                  v26 = *(unsigned __int8 *)(v7 + 27) | (*(unsigned __int8 *)(v7 + 26) << 8);
                  v33 = v24;
                  v27 = *(unsigned __int8 *)(v7 + 29) | ((*(unsigned __int8 *)(v7 + 28) | (v26 << 8)) << 8);
                  if ( v27 >= v34 )
                    goto LABEL_43;
                  v28 = *(unsigned __int8 *)(v7 + 33)
                      | ((*(unsigned __int8 *)(v7 + 32)
                        | ((*(unsigned __int8 *)(v7 + 31) | (*(unsigned __int8 *)(v7 + 30) << 8)) << 8)) << 8);
                  if ( v34 > v28 )
                  {
                    if ( !v28 )
                    {
                      v29 = v37;
                      goto LABEL_38;
                    }
                    if ( !*(_QWORD *)(a1 + 1040) )
                    {
                      if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(v24 + 32))(a1, 0, v16, 0) )
                        goto LABEL_42;
                      v24 = v33;
                    }
                    v29 = v37;
                    v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(v24 + 104))(
                            a1,
                            v28 + v37,
                            v3 + 72,
                            v21);
                    if ( !v36 )
                    {
                      v25 = v34;
                      v24 = v33;
LABEL_38:
                      if ( !*(_WORD *)(v3 + 88) )
                        goto LABEL_41;
                      if ( !v27 )
                        goto LABEL_41;
                      v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned int))(v24 + 96))(
                              a1,
                              v27 + v29,
                              v3 + 104,
                              v3 + 72,
                              v25);
                      if ( !v36 )
                        goto LABEL_41;
                    }
                  }
LABEL_42:
                  v4 = v35;
LABEL_43:
                  v2 = v32;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_44:
  v30 = *(_QWORD *)(a1 + 736);
  (*(void (__fastcall **)(__int64, __int64))(v30 + 128))(a1, v3 + 104);
  (*(void (__fastcall **)(__int64, __int64))(v30 + 120))(a1, v3 + 72);
  v36 = 8;
LABEL_45:
  sub_1E5DCF7AA80((__int64)v4, &v31);
  sub_1E5DCF7CD10(v2, v3);
  return v36;
}

