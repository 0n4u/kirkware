// RVA 0x37c850  size 946 B  kind function
// class -
// symbol sub_1E5DCF7C850  category unclassified
// body is Hex-Rays output, unmodified: 0037c850.c
// RVA 0x37C850  EA 0x1E5DCF7C850  size 946
// name sub_1E5DCF7C850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7C850(__int64 a1, int a2, int *a3, int *a4, _BYTE *a5)
{
  _BYTE *v5; // rsi
  int v10; // r10d
  __int64 v11; // rdx
  unsigned int (__fastcall *v12)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v13; // rcx
  __int64 result; // rax
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // r12d
  int v19; // ebp
  __int64 v20; // rdx
  int v21; // esi
  unsigned int (__fastcall *v22)(__int64, __int64, _BYTE *, __int64); // r10
  unsigned __int8 *v23; // rcx
  unsigned int v24; // ecx
  unsigned int v25; // edi
  unsigned int v26; // eax
  __int64 v27; // rdx
  int v28; // r8d
  unsigned int (__fastcall *v29)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v30; // rcx
  int v31; // r8d
  __int64 v32; // rdx
  unsigned int (__fastcall *v33)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v34; // rcx
  _BYTE v35[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v36[4]; // [rsp+24h] [rbp-44h] BYREF
  _BYTE v37[4]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v38[60]; // [rsp+2Ch] [rbp-3Ch] BYREF
  unsigned __int16 v39; // [rsp+70h] [rbp+8h]
  unsigned int v40; // [rsp+80h] [rbp+18h] BYREF

  v5 = a5;
  *a3 = 0;
  *a4 = 0;
  *v5 = 0;
  v10 = 0;
  v11 = *(unsigned int *)(a1 + 12);
  if ( (unsigned int)(v11 + 3) >= *(_DWORD *)(a1 + 8) )
    return 85;
  v12 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a1 + 32);
  if ( !v12 )
  {
    v13 = (unsigned __int8 *)(*(_QWORD *)a1 + v11);
    if ( !v13 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( v12(a1, v11, v35, 4) != 4 )
    return 85;
  LODWORD(v11) = *(_DWORD *)(a1 + 12);
  v13 = v35;
LABEL_6:
  v10 = v13[3] | ((v13[2] | ((v13[1] | (*v13 << 8)) << 8)) << 8);
LABEL_7:
  v40 = 0;
  *(_DWORD *)(a1 + 12) = v11 + 4;
  if ( v10 != 1954115633 )
    return 2;
  v39 = sub_1E5DCF7A940(a1, &v40);
  result = v40;
  if ( !v40 )
  {
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a1 + 32);
    v16 = *(_DWORD *)(a1 + 12) + 6;
    if ( v15 )
    {
      v17 = v15(a1, v16, 0, 0);
      v18 = v17 != 0 ? 0x55 : 0;
      if ( !v17 )
        goto LABEL_12;
    }
    else
    {
      if ( v16 <= *(_DWORD *)(a1 + 8) )
      {
LABEL_12:
        v19 = -1;
        *(_DWORD *)(a1 + 12) = v16;
        *v5 = 0;
        v40 = 0;
        if ( !v39 )
          return 142;
        while ( 1 )
        {
          v20 = *(unsigned int *)(a1 + 12);
          v21 = 0;
          if ( (unsigned int)(v20 + 3) >= *(_DWORD *)(a1 + 8) )
            return 85;
          v22 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a1 + 32);
          if ( v22 )
          {
            if ( v22(a1, v20, v36, 4) != 4 )
              return 85;
            LODWORD(v20) = *(_DWORD *)(a1 + 12);
            v23 = v36;
            v22 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a1 + 32);
          }
          else
          {
            v23 = (unsigned __int8 *)(*(_QWORD *)a1 + v20);
            if ( !v23 )
              goto LABEL_22;
          }
          v21 = v23[3] | ((v23[2] | ((v23[1] | (*v23 << 8)) << 8)) << 8);
LABEL_22:
          v24 = 0;
          *(_DWORD *)(a1 + 12) = v20 + 4;
          v25 = v20 + 8;
          if ( v22 )
          {
            v26 = v22(a1, v25, nullptr, 0);
            v24 = v26 != 0 ? 0x55 : 0;
            if ( v26 )
              goto LABEL_25;
LABEL_24:
            *(_DWORD *)(a1 + 12) = v25;
            goto LABEL_25;
          }
          if ( v25 <= *(_DWORD *)(a1 + 8) )
            goto LABEL_24;
          v24 = 85;
LABEL_25:
          if ( v24 )
            return v24;
          v27 = *(unsigned int *)(a1 + 12);
          v28 = 0;
          if ( (unsigned int)(v27 + 3) >= *(_DWORD *)(a1 + 8) )
          {
LABEL_52:
            *a3 = 0;
            return 85;
          }
          v29 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a1 + 32);
          if ( v29 )
          {
            if ( v29(a1, v27, v37, 4) != 4 )
              goto LABEL_52;
            LODWORD(v27) = *(_DWORD *)(a1 + 12);
            v30 = v37;
          }
          else
          {
            v30 = (unsigned __int8 *)(*(_QWORD *)a1 + v27);
            if ( !v30 )
              goto LABEL_34;
          }
          v28 = v30[3] | ((v30[2] | ((v30[1] | (*v30 << 8)) << 8)) << 8);
LABEL_34:
          *(_DWORD *)(a1 + 12) = v27 + 4;
          *a3 = v28;
          v31 = 0;
          v32 = *(unsigned int *)(a1 + 12);
          if ( (unsigned int)(v32 + 3) >= *(_DWORD *)(a1 + 8) )
            goto LABEL_51;
          v33 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a1 + 32);
          if ( v33 )
          {
            if ( v33(a1, v32, v38, 4) != 4 )
            {
LABEL_51:
              *a4 = 0;
              return 85;
            }
            LODWORD(v32) = *(_DWORD *)(a1 + 12);
            v34 = v38;
          }
          else
          {
            v34 = (unsigned __int8 *)(*(_QWORD *)a1 + v32);
            if ( !v34 )
              goto LABEL_40;
          }
          v31 = v34[3] | ((v34[2] | ((v34[1] | (*v34 << 8)) << 8)) << 8);
LABEL_40:
          *(_DWORD *)(a1 + 12) = v32 + 4;
          *a4 = v31;
          if ( v21 == 1128875040 )
          {
            *a3 += 22;
            ++v19;
            *a4 -= 22;
            *a5 = 1;
            if ( a2 < 0 )
              return 0;
          }
          else if ( v21 == 1415139377 )
          {
            *a3 += 24;
            ++v19;
            *a4 -= 24;
            *a5 = 0;
            if ( a2 < 0 )
              return 0;
          }
          else if ( a2 < 0 )
          {
            goto LABEL_49;
          }
          if ( v19 == a2 )
            return 0;
LABEL_49:
          if ( (int)++v40 >= v39 )
            return 142;
        }
      }
      return 85;
    }
    return v18;
  }
  return result;
}

