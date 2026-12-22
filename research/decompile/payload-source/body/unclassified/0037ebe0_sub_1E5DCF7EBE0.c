// RVA 0x37ebe0  size 704 B  kind function
// class -
// symbol sub_1E5DCF7EBE0  category unclassified
// body is Hex-Rays output, unmodified: 0037ebe0.c
// RVA 0x37EBE0  EA 0x1E5DCF7EBE0  size 704
// name sub_1E5DCF7EBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7EBE0(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5)
{
  __int64 v6; // rdx
  int v8; // r8d
  unsigned int (__fastcall *v9)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v10; // rcx
  __int64 result; // rax
  unsigned int v12; // ecx
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned int v14; // edi
  int v15; // eax
  int v16; // ebp
  int v17; // esi
  __int64 v18; // rdx
  int v19; // r8d
  unsigned int (__fastcall *v20)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // r8d
  int v24; // edi
  unsigned int (__fastcall *v25)(__int64, __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v26; // rcx
  __int64 v27; // rdx
  unsigned int (__fastcall *v28)(__int64, __int64, __int64 *, __int64); // rax
  __int64 (__fastcall *v29)(__int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned int v30; // edi
  int v31; // eax
  unsigned int v32; // ecx
  int *v33; // rax
  _BYTE v34[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v35[4]; // [rsp+24h] [rbp-24h] BYREF
  _BYTE v36[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v37; // [rsp+60h] [rbp+18h] BYREF

  v37 = a3;
  v6 = *(unsigned int *)(a2 + 12);
  v8 = 0;
  if ( (unsigned int)(v6 + 3) >= *(_DWORD *)(a2 + 8) )
    return 85;
  v9 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a2 + 32);
  if ( !v9 )
  {
    v10 = (unsigned __int8 *)(*(_QWORD *)a2 + v6);
    if ( !v10 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( v9(a2, v6, v34, 4) != 4 )
    return 85;
  LODWORD(v6) = *(_DWORD *)(a2 + 12);
  v10 = v34;
LABEL_6:
  v8 = v10[3] | ((v10[2] | ((v10[1] | (*v10 << 8)) << 8)) << 8);
LABEL_7:
  *(_DWORD *)(a2 + 12) = v6 + 4;
  LODWORD(v37) = 0;
  if ( v8 != a4 )
    return 2;
  sub_1E5DCF7A760(a2, &v37);
  result = (unsigned int)v37;
  if ( (_DWORD)v37 )
    return result;
  v12 = 0;
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
  v14 = *(_DWORD *)(a2 + 12) + 16;
  if ( v13 )
  {
    v15 = v13(a2, v14, 0, 0);
    v12 = v15 != 0 ? 0x55 : 0;
    if ( v15 )
      return v12;
    goto LABEL_13;
  }
  if ( v14 <= *(_DWORD *)(a2 + 8) )
  {
LABEL_13:
    LODWORD(v37) = v12;
    *(_DWORD *)(a2 + 12) = v14;
    v16 = (unsigned __int16)sub_1E5DCF7A940(a2, &v37);
    result = (unsigned int)v37;
    if ( (_DWORD)v37 )
      return result;
    if ( (_WORD)v16 )
    {
      v17 = 0;
      while ( 1 )
      {
        v18 = *(unsigned int *)(a2 + 12);
        v19 = 0;
        if ( (unsigned int)(v18 + 3) >= *(_DWORD *)(a2 + 8) )
          return 85;
        v20 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a2 + 32);
        if ( v20 )
        {
          if ( v20(a2, v18, v35, 4) != 4 )
            return 85;
          LODWORD(v18) = *(_DWORD *)(a2 + 12);
          v21 = v35;
        }
        else
        {
          v21 = (unsigned __int8 *)(*(_QWORD *)a2 + v18);
          if ( !v21 )
            goto LABEL_22;
        }
        v19 = v21[3] | ((v21[2] | ((v21[1] | (*v21 << 8)) << 8)) << 8);
LABEL_22:
        v22 = (unsigned int)(v18 + 4);
        *(_DWORD *)(a2 + 12) = v22;
        if ( v19 != 2 )
        {
          v29 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
          v30 = v22 + 8;
          if ( v29 )
          {
            v31 = v29(a2, v30, 0, 0);
            v32 = v31 != 0 ? 0x55 : 0;
            if ( v31 )
              return v32;
          }
          else if ( v30 > *(_DWORD *)(a2 + 8) )
          {
            return 85;
          }
          *(_DWORD *)(a2 + 12) = v30;
          goto LABEL_38;
        }
        v23 = *(_DWORD *)(a2 + 8);
        v24 = 0;
        if ( (int)v22 + 3 < v23 )
        {
          v25 = *(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64))(a2 + 32);
          if ( v25 )
          {
            if ( v25(a2, v22, v36, 4) != 4 )
              goto LABEL_38;
            LODWORD(v22) = *(_DWORD *)(a2 + 12);
            v26 = v36;
            v23 = *(_DWORD *)(a2 + 8);
LABEL_28:
            v24 = v26[3] | ((v26[2] | ((v26[1] | (*v26 << 8)) << 8)) << 8);
          }
          else
          {
            v26 = (unsigned __int8 *)(*(_QWORD *)a2 + (unsigned int)v22);
            if ( v26 )
              goto LABEL_28;
          }
          v27 = (unsigned int)(v22 + 4);
          *(_DWORD *)(a2 + 12) = v27;
          if ( (int)v27 + 3 < v23 )
          {
            v28 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *, __int64))(a2 + 32);
            if ( !v28 || v28(a2, v27, &v37, 4) == 4 )
            {
              v33 = a5;
              *(_DWORD *)(a2 + 12) += 4;
              *v33 = v24;
              return 0;
            }
          }
        }
LABEL_38:
        if ( ++v17 >= v16 )
          return 2;
      }
    }
    return 2;
  }
  return 85;
}

