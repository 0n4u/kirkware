// RVA 0x378940  size 1443 B  kind function
// class -
// symbol sub_1E5DCF78940  category unclassified
// body is Hex-Rays output, unmodified: 00378940.c
// RVA 0x378940  EA 0x1E5DCF78940  size 1443
// name sub_1E5DCF78940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF78940(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        char a6,
        _QWORD *a7,
        int *a8)
{
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v10; // r12
  __int64 v11; // r13
  int v12; // eax
  unsigned int v13; // edx
  signed __int16 v14; // r9
  signed __int16 v15; // r8
  unsigned int (__fastcall *v16)(__int64, _QWORD, _BYTE *, __int64); // rax
  int v17; // edx
  unsigned __int16 *v18; // rax
  __int64 result; // rax
  __int64 v20; // rdx
  int v21; // r14d
  int v22; // ebp
  unsigned int v23; // r8d
  int v24; // edi
  unsigned int (__fastcall *v25)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v26; // rcx
  __int64 v27; // rdx
  signed __int16 v28; // si
  unsigned int (__fastcall *v29)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int16 *v30; // rax
  __int64 v31; // rdx
  unsigned int (__fastcall *v32)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int16 *v33; // rax
  int v34; // edx
  int v35; // esi
  __int64 v36; // r13
  int v37; // ebp
  int v38; // edx
  int v39; // r12d
  __int64 v40; // r14
  __int64 v41; // rdx
  unsigned __int16 v42; // r8
  unsigned int (__fastcall *v43)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int16 *v44; // rax
  __int64 (__fastcall *v45)(__int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned int v46; // esi
  int v47; // eax
  unsigned int v48; // edi
  unsigned int (__fastcall *v49)(__int64, _QWORD, _BYTE *, __int64); // r10
  unsigned __int8 *v50; // rcx
  unsigned int v51; // esi
  unsigned int v52; // eax
  __int64 v53; // rbx
  __int64 v54; // rax
  _DWORD *v55; // r10
  int v56; // edx
  int *v57; // r9
  _DWORD *v58; // r8
  int v59; // ecx
  _BYTE v60[4]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v61[4]; // [rsp+24h] [rbp-54h] BYREF
  _BYTE v62[4]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v63[4]; // [rsp+2Ch] [rbp-4Ch] BYREF
  _BYTE v64[4]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v65[12]; // [rsp+34h] [rbp-44h] BYREF
  __int64 v66; // [rsp+80h] [rbp+8h]

  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
  v10 = *a1;
  v11 = a3;
  v66 = *a1;
  if ( v8 )
  {
    v12 = v8(a2, a3, 0, 0);
    v13 = v12 != 0 ? 0x55 : 0;
    if ( !v12 )
      goto LABEL_3;
    return v13;
  }
  if ( a3 > *(_DWORD *)(a2 + 8) )
    return 85;
LABEL_3:
  v14 = 0;
  *(_DWORD *)(a2 + 12) = v11;
  v15 = 0;
  if ( (unsigned int)(v11 + 1) >= *(_DWORD *)(a2 + 8) )
    return 85;
  v16 = *(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(a2 + 32);
  v17 = v11;
  if ( v16 )
  {
    if ( v16(a2, (unsigned int)v11, v60, 2) == 2 )
    {
      v17 = *(_DWORD *)(a2 + 12);
      v18 = (unsigned __int16 *)v60;
      v14 = 0;
LABEL_11:
      v15 = _byteswap_ushort(*v18);
      goto LABEL_12;
    }
    return 85;
  }
  v18 = (unsigned __int16 *)(v11 + *(_QWORD *)a2);
  if ( v18 )
    goto LABEL_11;
LABEL_12:
  v20 = (unsigned int)(v17 + 2);
  v21 = v15 + 1;
  *(_DWORD *)(a2 + 12) = v20;
  if ( v21 > 4079 )
    return 8;
  v22 = 0;
  if ( v21 <= 0 )
    return 1;
  while ( 1 )
  {
    v23 = *(_DWORD *)(a2 + 8);
    v24 = 0;
    if ( (int)v20 + 3 >= v23 )
      return 85;
    v25 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a2 + 32);
    if ( v25 )
    {
      if ( v25(a2, v20, v64, 4) != 4 )
        return 85;
      LODWORD(v20) = *(_DWORD *)(a2 + 12);
      v26 = v64;
      v23 = *(_DWORD *)(a2 + 8);
      v14 = 0;
    }
    else
    {
      v26 = (unsigned __int8 *)(*(_QWORD *)a2 + (unsigned int)v20);
      if ( !v26 )
        goto LABEL_20;
    }
    v24 = v26[3] | ((v26[2] | ((v26[1] | (*v26 << 8)) << 8)) << 8);
LABEL_20:
    v27 = (unsigned int)(v20 + 4);
    v28 = 0;
    *(_DWORD *)(a2 + 12) = v27;
    if ( (int)v27 + 1 >= v23 )
      return 85;
    v29 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a2 + 32);
    if ( v29 )
    {
      if ( v29(a2, v27, v61, 2) != 2 )
        return 85;
      LODWORD(v27) = *(_DWORD *)(a2 + 12);
      v30 = (unsigned __int16 *)v61;
      v23 = *(_DWORD *)(a2 + 8);
      v14 = 0;
    }
    else
    {
      v30 = (unsigned __int16 *)((unsigned int)v27 + *(_QWORD *)a2);
      if ( !v30 )
        goto LABEL_26;
    }
    v28 = _byteswap_ushort(*v30);
LABEL_26:
    v31 = (unsigned int)(v27 + 2);
    *(_DWORD *)(a2 + 12) = v31;
    if ( (int)v31 + 1 >= v23 )
      return 85;
    v32 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a2 + 32);
    if ( v32 )
    {
      if ( v32(a2, v31, v62, 2) != 2 )
        return 85;
      LODWORD(v31) = *(_DWORD *)(a2 + 12);
      v33 = (unsigned __int16 *)v62;
    }
    else
    {
      v33 = (unsigned __int16 *)((unsigned int)v31 + *(_QWORD *)a2);
      if ( !v33 )
        goto LABEL_32;
    }
    v14 = _byteswap_ushort(*v33);
LABEL_32:
    v20 = (unsigned int)(v31 + 2);
    *(_DWORD *)(a2 + 12) = v20;
    if ( v24 == a5 )
      break;
    if ( ++v22 >= v21 )
      return 1;
    v14 = 0;
  }
  *a8 = v28 + 1;
  if ( (unsigned int)v28 > 0xAA6 )
    return 8;
  result = sub_1E5DCF7AAD0(a2, (unsigned int)(v11 + v14));
  if ( (_DWORD)result )
    return result;
  v34 = *a8;
  if ( *a8 < 0 )
    return 6;
  v35 = 64;
  if ( !v34 )
  {
    v37 = 0;
    v36 = 0;
    goto LABEL_45;
  }
  if ( v34 > 0xFFFFFFF )
    return 10;
  v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v10 + 8))(v10, (unsigned int)(8 * v34));
  v37 = 0;
  result = 64;
  if ( v36 )
  {
LABEL_45:
    v38 = *a8;
    v39 = 0;
    if ( *a8 > 0 )
    {
      v40 = v36;
      while ( 1 )
      {
        v41 = *(unsigned int *)(a2 + 12);
        v42 = 0;
        if ( (unsigned int)(v41 + 1) >= *(_DWORD *)(a2 + 8) )
        {
LABEL_78:
          v48 = 85;
          *(_WORD *)v40 = 0;
          goto LABEL_89;
        }
        v43 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a2 + 32);
        if ( v43 )
        {
          if ( v43(a2, v41, v63, 2) != 2 )
            goto LABEL_78;
          LODWORD(v41) = *(_DWORD *)(a2 + 12);
          v44 = (unsigned __int16 *)v63;
        }
        else
        {
          v44 = (unsigned __int16 *)(v41 + *(_QWORD *)a2);
          if ( !v44 )
            goto LABEL_53;
        }
        v42 = _byteswap_ushort(*v44);
LABEL_53:
        *(_DWORD *)(a2 + 12) = v41 + 2;
        *(_WORD *)v40 = v42;
        v45 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
        v46 = *(_DWORD *)(a2 + 12) + 2;
        if ( v45 )
        {
          v47 = v45(a2, v46, 0, 0);
          v48 = v47 != 0 ? 0x55 : 0;
          if ( v47 )
            goto LABEL_89;
        }
        else if ( v46 > *(_DWORD *)(a2 + 8) )
        {
          goto LABEL_77;
        }
        *(_DWORD *)(a2 + 12) = v46;
        if ( v46 + 3 >= *(_DWORD *)(a2 + 8) )
        {
LABEL_77:
          v48 = 85;
          goto LABEL_89;
        }
        v49 = *(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(a2 + 32);
        if ( v49 )
        {
          if ( v49(a2, v46, v65, 4) != 4 )
            goto LABEL_77;
          v46 = *(_DWORD *)(a2 + 12);
          v50 = v65;
          v49 = *(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(a2 + 32);
        }
        else
        {
          v50 = (unsigned __int8 *)(*(_QWORD *)a2 + v46);
          if ( !v50 )
            goto LABEL_63;
        }
        v37 = v50[3] | ((v50[2] | (((*v50 << 8) | v50[1]) << 8)) << 8);
LABEL_63:
        *(_DWORD *)(a2 + 12) = v46 + 4;
        v51 = v46 + 8;
        if ( v49 )
        {
          v52 = v49(a2, v51, nullptr, 0);
          v48 = v52 != 0 ? 0x55 : 0;
          if ( v52 )
            goto LABEL_89;
        }
        else if ( v51 > *(_DWORD *)(a2 + 8) )
        {
          goto LABEL_77;
        }
        *(_DWORD *)(a2 + 12) = v51;
        if ( v37 < 0 )
        {
          v48 = 8;
          goto LABEL_89;
        }
        ++v39;
        *(_DWORD *)(v40 + 4) = v37 & 0xFFFFFF;
        v40 += 8;
        v38 = *a8;
        v37 = 0;
        if ( v39 >= *a8 )
        {
          v35 = 64;
          break;
        }
      }
    }
    if ( a6 && (sub_1E5DD0CFB00(v36, v38, 8, sub_1E5DCF7DB10), v38 = *a8, *a8 > 0) )
    {
LABEL_74:
      v53 = v66;
      if ( (unsigned int)v38 <= 0x1FFFFFFF )
      {
        v54 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v66 + 8))(v66, (unsigned int)(4 * v38));
        v55 = (_DWORD *)v54;
        if ( v54 )
          v35 = 0;
        v48 = v35;
        if ( v54 )
          goto LABEL_84;
      }
      else
      {
        v48 = 10;
      }
    }
    else if ( v38 < 0 )
    {
      v48 = 6;
LABEL_89:
      v53 = v66;
    }
    else
    {
      if ( v38 )
        goto LABEL_74;
      v53 = v66;
      v55 = nullptr;
LABEL_84:
      v56 = 0;
      if ( *a8 > 0 )
      {
        v57 = (int *)(v36 + 4);
        v58 = v55;
        do
        {
          v59 = *v57;
          v57 += 2;
          ++v56;
          *v58++ = a4 + v59;
        }
        while ( v56 < *a8 );
      }
      v48 = 0;
      *a7 = v55;
    }
    if ( v36 )
      (*(void (__fastcall **)(__int64, __int64))(v53 + 16))(v53, v36);
    return v48;
  }
  return result;
}

