// RVA 0x3EB00  EA 0x1E5DCC3EB00  size 1302
// name sub_1E5DCC3EB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3EB00(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 *a6,
        _DWORD *a7)
{
  int v7; // r13d
  _QWORD *v8; // r15
  __int64 *v9; // rbx
  _QWORD *v10; // r14
  char v11; // r12
  _QWORD *v12; // rdi
  unsigned __int64 v13; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  char v17; // cl
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rdi
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r9
  _QWORD *v24; // rsi
  unsigned __int64 v25; // rdi
  _QWORD *v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  char v29; // cl
  __int64 *v30; // rax
  _QWORD *v31; // rcx
  unsigned __int64 v32; // rbx
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // r12
  __int64 v39; // rbx
  __int64 v40; // r15
  __int64 v41; // rdx
  __int64 v42; // r14
  __int64 v43; // rdx
  int v44; // esi
  _DWORD *v45; // rax
  __int64 v46; // rdi
  __int64 v47; // rbx
  _DWORD *v48; // rax
  _DWORD *v49; // rax
  _QWORD *v50; // rax
  int v51; // ecx
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rbx
  void *v55; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rax
  _QWORD v67[2]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v68; // [rsp+40h] [rbp-A1h]
  unsigned __int64 v69; // [rsp+48h] [rbp-99h]
  _BYTE v70[32]; // [rsp+50h] [rbp-91h] BYREF
  _BYTE v71[56]; // [rsp+70h] [rbp-71h] BYREF
  _BYTE v72[120]; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v73; // [rsp+130h] [rbp+4Fh] BYREF
  __int64 v74; // [rsp+138h] [rbp+57h]
  unsigned __int64 v75; // [rsp+140h] [rbp+5Fh]
  int v76; // [rsp+148h] [rbp+67h]

  v76 = a4;
  v75 = a3;
  v74 = a2;
  v7 = a4;
  if ( *(_BYTE *)a1 != 1 )
  {
LABEL_111:
    v73 = sub_1E5DCC45A80();
    v66 = sub_1E5DCC43C20(v70, v65, &v73);
    sub_1E5DCC43CD0(v71, 304, v66);
    sub_1E5DD0BE040(v71, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCC3F015LL);
  }
  v8 = **(_QWORD ***)(a1 + 8);
  v9 = (__int64 *)v8[1];
  v10 = v8;
  v11 = *((_BYTE *)v9 + 25);
  if ( v11 )
    goto LABEL_21;
  v12 = (_QWORD *)v8[1];
  do
  {
    v13 = v12[6];
    v14 = v12 + 4;
    if ( v12[7] > 0xFu )
      v14 = (_QWORD *)*v14;
    v15 = v12[6];
    if ( v13 > 9 )
      v15 = 9;
    v16 = sub_1E5DD16BBF0(v14, "accessors", v15, a4);
    if ( v16 )
    {
      if ( v16 < 0 )
      {
        v17 = -1;
        goto LABEL_17;
      }
    }
    else
    {
      if ( v13 < 9 )
      {
        v17 = -1;
        goto LABEL_17;
      }
      if ( v13 <= 9 )
      {
        v17 = 0;
        goto LABEL_16;
      }
    }
    v17 = 1;
LABEL_16:
    v10 = v12;
LABEL_17:
    v18 = v12 + 2;
    if ( v17 >= 0 )
      v18 = v12;
    v12 = (_QWORD *)*v18;
  }
  while ( !*(_BYTE *)(*v18 + 25LL) );
  v7 = v76;
LABEL_21:
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_109;
  v19 = v10 + 4;
  v20 = v10[6];
  if ( v10[7] > 0xFu )
    v19 = (_QWORD *)*v19;
  v21 = v10[6];
  if ( v20 > 9 )
    v21 = 9;
  v22 = sub_1E5DD16BBF0(v19, "accessors", v21, a4);
  if ( !v22 )
  {
    if ( v20 <= 9 )
      goto LABEL_30;
    goto LABEL_109;
  }
  if ( v22 >= 0 )
  {
LABEL_109:
    v57 = sub_1E5DCC0CA20((__int64)v71, (__int64)"accessors");
    v59 = sub_1E5DCC43FF0(v70, v58, v57);
    sub_1E5DCC44090(v72, v60, v59);
    sub_1E5DD0BE040(v72, &_TI3_AVout_of_range_detail_json_abi_v3_11_2_nlohmann__);
    goto LABEL_110;
  }
LABEL_30:
  if ( v10 == v8 )
    goto LABEL_109;
  v24 = v8;
  if ( v11 )
    goto LABEL_49;
  while ( 2 )
  {
    v25 = v9[6];
    v26 = v9 + 4;
    if ( (unsigned __int64)v9[7] > 0xF )
      v26 = (_QWORD *)*v26;
    v27 = v9[6];
    if ( v25 > 0xB )
      v27 = 11;
    v28 = sub_1E5DD16BBF0(v26, "bufferViews", v27, v23);
    if ( v28 )
    {
      if ( v28 < 0 )
      {
        v29 = -1;
        goto LABEL_45;
      }
LABEL_42:
      v29 = 1;
      goto LABEL_44;
    }
    if ( v25 >= 0xB )
    {
      if ( v25 > 0xB )
        goto LABEL_42;
      v29 = 0;
LABEL_44:
      v24 = v9;
    }
    else
    {
      v29 = -1;
    }
LABEL_45:
    v30 = v9 + 2;
    if ( v29 >= 0 )
      v30 = v9;
    v9 = (__int64 *)*v30;
    if ( !*(_BYTE *)(*v30 + 25) )
      continue;
    break;
  }
  v7 = v76;
LABEL_49:
  if ( *((_BYTE *)v24 + 25) )
    goto LABEL_110;
  v31 = v24 + 4;
  v32 = v24[6];
  if ( v24[7] > 0xFu )
    v31 = (_QWORD *)*v31;
  v33 = v24[6];
  if ( v32 > 0xB )
    v33 = 11;
  v34 = sub_1E5DD16BBF0(v31, "bufferViews", v33, v23);
  if ( !v34 )
  {
    if ( v32 <= 0xB )
      goto LABEL_58;
    goto LABEL_110;
  }
  if ( v34 >= 0 )
  {
LABEL_110:
    v61 = sub_1E5DCC0CA20((__int64)v70, (__int64)"bufferViews");
    v63 = sub_1E5DCC43FF0(v71, v62, v61);
    sub_1E5DCC44090(v72, v64, v63);
    sub_1E5DD0BE040(v72, &_TI3_AVout_of_range_detail_json_abi_v3_11_2_nlohmann__);
    goto LABEL_111;
  }
LABEL_58:
  if ( v24 == v8 )
    goto LABEL_110;
  if ( v7 < 0 )
    return 0;
  if ( v7 >= (int)sub_1E5DCC435A0(v10 + 8) )
    return 0;
  v35 = sub_1E5DCC43740(v10 + 8, v7);
  LODWORD(v73) = -1;
  if ( (int)sub_1E5DCC41A90(v35, "bufferView", &v73) < 0 )
    return 0;
  v36 = sub_1E5DCC435A0(v24 + 8);
  if ( (int)v37 >= v36 )
    return 0;
  v38 = sub_1E5DCC43740(v24 + 8, v37);
  LODWORD(v73) = 0;
  v39 = (int)sub_1E5DCC41A90(v38, "byteOffset", &v73);
  LODWORD(v73) = 0;
  v40 = v39 + (int)sub_1E5DCC41A90(v35, "byteOffset", &v73);
  LODWORD(v73) = 0;
  v42 = (int)sub_1E5DCC41D80(v35, v41, &v73);
  LODWORD(v73) = 0;
  v44 = sub_1E5DCC42080(v35, v43, &v73);
  sub_1E5DCC42380(v35, v67);
  v45 = v67;
  if ( v69 > 0xF )
    v45 = (_DWORD *)v67[0];
  v46 = 4;
  if ( v68 == 4 && *v45 == 843269462 )
  {
    v47 = 2;
  }
  else
  {
    v48 = v67;
    if ( v69 > 0xF )
      v48 = (_DWORD *)v67[0];
    if ( v68 == 4 && *v48 == 860046678 )
    {
      v47 = 3;
    }
    else
    {
      v49 = v67;
      if ( v69 > 0xF )
        v49 = (_DWORD *)v67[0];
      if ( v68 == 4 && *v49 == 876823894 )
      {
        v47 = 4;
      }
      else
      {
        v50 = v67;
        if ( v69 > 0xF )
          v50 = (_QWORD *)v67[0];
        if ( v68 == 6 )
        {
          v51 = *(_DWORD *)v50 - 1279345491;
          if ( *(_DWORD *)v50 == 1279345491 )
            v51 = *((unsigned __int16 *)v50 + 2) - 21057;
          v47 = 1;
          if ( !v51 )
            v47 = 1;
        }
        else
        {
          v47 = 1;
        }
      }
    }
  }
  if ( (unsigned int)(v44 - 5120) <= 1 )
  {
    v46 = 1;
  }
  else if ( (unsigned int)(v44 - 5122) <= 1 )
  {
    v46 = 2;
  }
  LODWORD(v73) = 0;
  v52 = sub_1E5DCC41A90(v38, "byteStride", &v73);
  v53 = v52;
  if ( !v52 )
    v53 = v47 * v46;
  if ( v40 + v42 * v53 > v75 && v42 )
  {
    v54 = 0;
  }
  else
  {
    if ( a5 )
      *a5 = v42;
    if ( a6 )
      *a6 = v53;
    if ( a7 )
      *a7 = v44;
    v54 = v40 + v74;
  }
  if ( v69 > 0xF )
  {
    v55 = (void *)v67[0];
    if ( v69 + 1 >= 0x1000 )
    {
      v55 = *(void **)(v67[0] - 8LL);
      if ( (unsigned __int64)(v67[0] - (_QWORD)v55 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v55);
  }
  return v54;
}

