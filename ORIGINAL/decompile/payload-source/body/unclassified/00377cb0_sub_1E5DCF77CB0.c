// RVA 0x377cb0  size 973 B  kind function
// class -
// symbol sub_1E5DCF77CB0  category unclassified
// body is Hex-Rays output, unmodified: 00377cb0.c
// RVA 0x377CB0  EA 0x1E5DCF77CB0  size 973
// name sub_1E5DCF77CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF77CB0(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v5; // rdi
  __int64 result; // rax
  int v7; // r10d
  int v8; // ecx
  int v9; // r14d
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r11
  __int64 v15; // rdx
  unsigned __int64 *v16; // rbx
  _BYTE *v17; // rdi
  unsigned __int64 *v18; // r15
  unsigned __int64 v19; // rax
  int v20; // esi
  int v21; // r9d
  unsigned int v22; // r8d
  unsigned int v23; // ecx
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r9d
  char v27; // cl
  unsigned __int64 *v28; // rdx
  int v29; // ecx
  int v30; // r9d
  unsigned __int64 v31; // rcx
  char v32; // dl
  int v33; // edx
  unsigned int v34; // eax
  unsigned int v35; // r8d
  unsigned __int64 v36; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 v37; // [rsp+28h] [rbp-31h] BYREF
  unsigned __int64 v38; // [rsp+30h] [rbp-29h]
  unsigned __int64 v39; // [rsp+38h] [rbp-21h] BYREF
  int v40; // [rsp+40h] [rbp-19h]
  _DWORD v41[2]; // [rsp+48h] [rbp-11h] BYREF
  _DWORD v42[2]; // [rsp+50h] [rbp-9h] BYREF
  _DWORD v43[2]; // [rsp+58h] [rbp-1h] BYREF
  _DWORD v44[2]; // [rsp+60h] [rbp+7h] BYREF
  _DWORD v45[2]; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v46; // [rsp+70h] [rbp+17h]
  __int64 v47; // [rsp+78h] [rbp+1Fh]
  int v49; // [rsp+D8h] [rbp+7Fh]

  v5 = a1;
  if ( !a1 )
    return 20;
  if ( !a2 )
    return 6;
  v7 = *(_DWORD *)(a2 + 32);
  v8 = -1;
  v9 = *(_DWORD *)(a2 + 36);
  v40 = v7;
  v46 = 0;
  if ( !*v5 )
    return 0;
  v10 = 0;
  v47 = 0;
  while ( 1 )
  {
    v11 = v8;
    v12 = *(unsigned __int16 *)(v10 + *((_QWORD *)v5 + 3));
    v49 = v12;
    if ( (int)v12 < v8 + 1 )
      return 20;
    v13 = *((_QWORD *)v5 + 1);
    v14 = *(unsigned __int16 *)(v10 + *((_QWORD *)v5 + 3));
    v15 = v11 + 1;
    v16 = (unsigned __int64 *)(v13 + 8 * v15);
    v17 = (_BYTE *)(v15 + *((_QWORD *)v5 + 2));
    v18 = (unsigned __int64 *)(v13 + 8 * v12);
    v19 = *v16;
    HIDWORD(v36) = HIDWORD(*v16);
    v21 = 1 << v7;
    v20 = 1 << v7;
    v22 = HIDWORD(v36) * (1 << v7) - v9;
    v23 = v19 * (1 << v7) - v9;
    v36 = __PAIR64__(v22, v23);
    v38 = *v18;
    v37 = __PAIR64__(v22, v23);
    v24 = HIDWORD(v38) * (1 << v7) - v9;
    v25 = *v17 & 3;
    v26 = v38 * v21 - v9;
    v38 = __PAIR64__(v24, v26);
    if ( v25 == 2 )
      return 20;
    if ( !v25 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 2) + v14) & 3) == 1 )
      {
        --v18;
        v36 = v38;
      }
      else
      {
        LODWORD(v36) = (int)(v26 + v23) / 2;
        HIDWORD(v36) = (int)(v24 + v22) / 2;
      }
      --v16;
      --v17;
    }
    result = (*(__int64 (__fastcall **)(unsigned __int64 *, __int64))a2)(&v36, a3);
    if ( (_DWORD)result )
      return result;
    if ( v16 >= v18 )
    {
LABEL_32:
      result = (*(__int64 (__fastcall **)(unsigned __int64 *, __int64))(a2 + 8))(&v36, a3);
    }
    else
    {
      while ( 1 )
      {
        v27 = *++v17;
        v28 = ++v16;
        v29 = v27 & 3;
        if ( !v29 )
          break;
        if ( v29 == 1 )
        {
          v44[0] = *(_DWORD *)v16 * v20 - v9;
          v44[1] = *((_DWORD *)v16 + 1) * v20 - v9;
          result = (*(__int64 (__fastcall **)(_DWORD *, __int64))(a2 + 8))(v44, a3);
        }
        else
        {
          if ( v16 + 1 > v18 || (v17[1] & 3) != 2 )
            return 20;
          v16 += 2;
          v17 += 2;
          v42[0] = *(_DWORD *)v28 * v20 - v9;
          v42[1] = *((_DWORD *)v16 - 3) * v20 - v9;
          v41[0] = *((_DWORD *)v16 - 2) * v20 - v9;
          v41[1] = *((_DWORD *)v16 - 1) * v20 - v9;
          if ( v16 > v18 )
          {
            result = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *, unsigned __int64 *, __int64))(a2 + 24))(
                       v42,
                       v41,
                       &v36,
                       a3);
            goto LABEL_33;
          }
          v43[0] = *(_DWORD *)v16 * v20 - v9;
          v43[1] = *((_DWORD *)v16 + 1) * v20 - v9;
          result = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *, _DWORD *, __int64))(a2 + 24))(v42, v41, v43, a3);
        }
LABEL_30:
        if ( (_DWORD)result )
          return result;
        if ( v16 >= v18 )
          goto LABEL_32;
      }
      v30 = *(_DWORD *)v16 * v20 - v9;
      LODWORD(v37) = v30;
      LODWORD(v31) = *((_DWORD *)v16 + 1) * v20 - v9;
      HIDWORD(v37) = v31;
      while ( v16 < v18 )
      {
        v32 = v17[1];
        ++v16;
        ++v17;
        v33 = v32 & 3;
        v34 = *(_DWORD *)v16 * v20 - v9;
        v35 = *((_DWORD *)v16 + 1) * v20 - v9;
        v39 = __PAIR64__(v35, v34);
        if ( v33 == 1 )
        {
          result = (*(__int64 (__fastcall **)(unsigned __int64 *, unsigned __int64 *, __int64))(a2 + 16))(
                     &v37,
                     &v39,
                     a3);
          goto LABEL_30;
        }
        if ( v33 )
          return 20;
        v45[0] = (int)(v30 + v34) / 2;
        v45[1] = (int)(v31 + v35) / 2;
        result = (*(__int64 (__fastcall **)(unsigned __int64 *, _DWORD *, __int64))(a2 + 16))(&v37, v45, a3);
        if ( (_DWORD)result )
          return result;
        v30 = v39;
        v37 = v39;
        v31 = HIDWORD(v39);
      }
      result = (*(__int64 (__fastcall **)(unsigned __int64 *, unsigned __int64 *, __int64))(a2 + 16))(&v37, &v36, a3);
    }
LABEL_33:
    if ( (_DWORD)result )
      return result;
    v5 = a1;
    v10 = v47 + 2;
    v46 = (unsigned int)(v46 + 1);
    v47 += 2;
    if ( (int)v46 >= *a1 )
      return 0;
    v8 = v49;
    LOBYTE(v7) = v40;
  }
}

