// RVA 0x3eb00  size 1302 B  kind function
// class -
// symbol sub_1E5DCC3EB00  category unclassified
// body is Hex-Rays output, unmodified: 0003eb00.c
// RVA 0x3EB00  EA 0x1E5DCC3EB00  size 1302
// name sub_1E5DCC3EB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3EB00(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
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
  size_t v15; // r8
  int v16; // eax
  char v17; // cl
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rdi
  size_t v21; // r8
  int v22; // eax
  _QWORD *v23; // rsi
  unsigned __int64 v24; // rdi
  _QWORD *v25; // rcx
  size_t v26; // r8
  int v27; // eax
  char v28; // cl
  __int64 *v29; // rax
  _QWORD *v30; // rcx
  unsigned __int64 v31; // rbx
  size_t v32; // r8
  int v33; // eax
  __int64 v34; // rdi
  int v35; // eax
  __int64 v36; // r9
  __int64 v37; // r12
  __int64 v38; // rbx
  __int64 v39; // r15
  __int64 v40; // rdx
  __int64 v41; // r14
  __int64 v42; // rdx
  int v43; // esi
  _DWORD *v44; // rax
  __int64 v45; // rdi
  __int64 v46; // rbx
  _DWORD *v47; // rax
  _DWORD *v48; // rax
  _QWORD *v49; // rax
  int v50; // ecx
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rbx
  void *v54; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rax
  _QWORD v66[2]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v67; // [rsp+40h] [rbp-A1h]
  unsigned __int64 v68; // [rsp+48h] [rbp-99h]
  _BYTE v69[32]; // [rsp+50h] [rbp-91h] BYREF
  _BYTE v70[56]; // [rsp+70h] [rbp-71h] BYREF
  _BYTE v71[120]; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v72; // [rsp+130h] [rbp+4Fh] BYREF
  __int64 v73; // [rsp+138h] [rbp+57h]
  unsigned __int64 v74; // [rsp+140h] [rbp+5Fh]
  int v75; // [rsp+148h] [rbp+67h]

  v75 = a4;
  v74 = a3;
  v73 = a2;
  v7 = a4;
  if ( *(_BYTE *)a1 != 1 )
  {
LABEL_111:
    v72 = sub_1E5DCC45A80();
    v65 = sub_1E5DCC43C20(v69, v64, &v72);
    sub_1E5DCC43CD0(v70, 304, v65);
    sub_1E5DD0BE040(v70, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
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
    v16 = memcmp(v14, "accessors", v15);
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
  v7 = v75;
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
  v22 = memcmp(v19, "accessors", v21);
  if ( !v22 )
  {
    if ( v20 <= 9 )
      goto LABEL_30;
    goto LABEL_109;
  }
  if ( v22 >= 0 )
  {
LABEL_109:
    v56 = sub_1E5DCC0CA20((__int64)v70, (__int64)"accessors");
    v58 = sub_1E5DCC43FF0(v69, v57, v56);
    sub_1E5DCC44090(v71, v59, v58);
    sub_1E5DD0BE040(v71, &_TI3_AVout_of_range_detail_json_abi_v3_11_2_nlohmann__);
    goto LABEL_110;
  }
LABEL_30:
  if ( v10 == v8 )
    goto LABEL_109;
  v23 = v8;
  if ( v11 )
    goto LABEL_49;
  while ( 2 )
  {
    v24 = v9[6];
    v25 = v9 + 4;
    if ( (unsigned __int64)v9[7] > 0xF )
      v25 = (_QWORD *)*v25;
    v26 = v9[6];
    if ( v24 > 0xB )
      v26 = 11;
    v27 = memcmp(v25, "bufferViews", v26);
    if ( v27 )
    {
      if ( v27 < 0 )
      {
        v28 = -1;
        goto LABEL_45;
      }
LABEL_42:
      v28 = 1;
      goto LABEL_44;
    }
    if ( v24 >= 0xB )
    {
      if ( v24 > 0xB )
        goto LABEL_42;
      v28 = 0;
LABEL_44:
      v23 = v9;
    }
    else
    {
      v28 = -1;
    }
LABEL_45:
    v29 = v9 + 2;
    if ( v28 >= 0 )
      v29 = v9;
    v9 = (__int64 *)*v29;
    if ( !*(_BYTE *)(*v29 + 25) )
      continue;
    break;
  }
  v7 = v75;
LABEL_49:
  if ( *((_BYTE *)v23 + 25) )
    goto LABEL_110;
  v30 = v23 + 4;
  v31 = v23[6];
  if ( v23[7] > 0xFu )
    v30 = (_QWORD *)*v30;
  v32 = v23[6];
  if ( v31 > 0xB )
    v32 = 11;
  v33 = memcmp(v30, "bufferViews", v32);
  if ( !v33 )
  {
    if ( v31 <= 0xB )
      goto LABEL_58;
    goto LABEL_110;
  }
  if ( v33 >= 0 )
  {
LABEL_110:
    v60 = sub_1E5DCC0CA20((__int64)v69, (__int64)"bufferViews");
    v62 = sub_1E5DCC43FF0(v70, v61, v60);
    sub_1E5DCC44090(v71, v63, v62);
    sub_1E5DD0BE040(v71, &_TI3_AVout_of_range_detail_json_abi_v3_11_2_nlohmann__);
    goto LABEL_111;
  }
LABEL_58:
  if ( v23 == v8 )
    goto LABEL_110;
  if ( v7 < 0 )
    return 0;
  if ( v7 >= (int)sub_1E5DCC435A0(v10 + 8) )
    return 0;
  v34 = sub_1E5DCC43740(v10 + 8, v7);
  LODWORD(v72) = -1;
  if ( (int)sub_1E5DCC41A90(v34, "bufferView", &v72) < 0 )
    return 0;
  v35 = sub_1E5DCC435A0(v23 + 8);
  if ( (int)v36 >= v35 )
    return 0;
  v37 = sub_1E5DCC43740(v23 + 8, v36);
  LODWORD(v72) = 0;
  v38 = (int)sub_1E5DCC41A90(v37, "byteOffset", &v72);
  LODWORD(v72) = 0;
  v39 = v38 + (int)sub_1E5DCC41A90(v34, "byteOffset", &v72);
  LODWORD(v72) = 0;
  v41 = (int)sub_1E5DCC41D80(v34, v40, &v72);
  LODWORD(v72) = 0;
  v43 = sub_1E5DCC42080(v34, v42, &v72);
  sub_1E5DCC42380(v34, v66);
  v44 = v66;
  if ( v68 > 0xF )
    v44 = (_DWORD *)v66[0];
  v45 = 4;
  if ( v67 == 4 && *v44 == 843269462 )
  {
    v46 = 2;
  }
  else
  {
    v47 = v66;
    if ( v68 > 0xF )
      v47 = (_DWORD *)v66[0];
    if ( v67 == 4 && *v47 == 860046678 )
    {
      v46 = 3;
    }
    else
    {
      v48 = v66;
      if ( v68 > 0xF )
        v48 = (_DWORD *)v66[0];
      if ( v67 == 4 && *v48 == 876823894 )
      {
        v46 = 4;
      }
      else
      {
        v49 = v66;
        if ( v68 > 0xF )
          v49 = (_QWORD *)v66[0];
        if ( v67 == 6 )
        {
          v50 = *(_DWORD *)v49 - 1279345491;
          if ( *(_DWORD *)v49 == 1279345491 )
            v50 = *((unsigned __int16 *)v49 + 2) - 21057;
          v46 = 1;
          if ( !v50 )
            v46 = 1;
        }
        else
        {
          v46 = 1;
        }
      }
    }
  }
  if ( (unsigned int)(v43 - 5120) <= 1 )
  {
    v45 = 1;
  }
  else if ( (unsigned int)(v43 - 5122) <= 1 )
  {
    v45 = 2;
  }
  LODWORD(v72) = 0;
  v51 = sub_1E5DCC41A90(v37, "byteStride", &v72);
  v52 = v51;
  if ( !v51 )
    v52 = v46 * v45;
  if ( v39 + v41 * v52 > v74 && v41 )
  {
    v53 = 0;
  }
  else
  {
    if ( a5 )
      *a5 = v41;
    if ( a6 )
      *a6 = v52;
    if ( a7 )
      *a7 = v43;
    v53 = v39 + v73;
  }
  if ( v68 > 0xF )
  {
    v54 = (void *)v66[0];
    if ( v68 + 1 >= 0x1000 )
    {
      v54 = *(void **)(v66[0] - 8LL);
      if ( (unsigned __int64)(v66[0] - (_QWORD)v54 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v54);
  }
  return v53;
}

