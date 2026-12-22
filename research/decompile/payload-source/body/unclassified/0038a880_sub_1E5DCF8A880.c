// RVA 0x38a880  size 740 B  kind function
// class -
// symbol sub_1E5DCF8A880  category unclassified
// body is Hex-Rays output, unmodified: 0038a880.c
// RVA 0x38A880  EA 0x1E5DCF8A880  size 740
// name sub_1E5DCF8A880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8A880(__int64 a1)
{
  __int64 result; // rax
  BOOL v3; // r12d
  __int64 v4; // rax
  _DWORD *v5; // rsi
  _DWORD *v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r8d
  int v10; // edx
  int v11; // eax
  int v12; // edx
  __int64 v13; // rax
  unsigned int v14; // edi
  unsigned int v15; // eax
  int v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 v19; // rax
  int v20; // r8d
  int v21; // edx
  int v22; // eax
  int v23; // edx
  __int64 v24; // rcx
  unsigned int v25; // edi
  unsigned int v26; // eax
  int v27; // edi
  int v28; // esi
  int v29; // [rsp+60h] [rbp+8h]
  _DWORD *v30; // [rsp+68h] [rbp+10h]

  if ( *(_DWORD *)(a1 + 28) < *(_DWORD *)(a1 + 468) )
  {
    if ( !*(_BYTE *)(a1 + 829) )
    {
LABEL_3:
      result = *(unsigned int *)(a1 + 48);
      *(_DWORD *)(a1 + 52) = result;
      *(_DWORD *)(a1 + 468) = 1;
      return result;
    }
LABEL_11:
    *(_DWORD *)(a1 + 24) = 134;
    goto LABEL_3;
  }
  v3 = !*(_WORD *)(a1 + 508) || !*(_WORD *)(a1 + 510) || !*(_WORD *)(a1 + 512);
  v4 = *(unsigned __int16 *)(a1 + 450);
  if ( (unsigned __int16)v4 >= *(_WORD *)(a1 + 68) )
  {
    if ( !*(_BYTE *)(a1 + 829) )
      goto LABEL_3;
    goto LABEL_11;
  }
  v5 = (_DWORD *)(8 * v4 + *(_QWORD *)(a1 + 80));
  v30 = v5;
  v6 = (_DWORD *)(8 * v4 + *(_QWORD *)(a1 + 16 * !v3 + 72));
  if ( *(_WORD *)(a1 + 452) < *(_WORD *)(a1 + 132) )
  {
    v7 = *(unsigned __int16 *)(a1 + 452);
    if ( v3 )
    {
      v8 = *(_QWORD *)(a1 + 136);
      v9 = *(_DWORD *)(v8 + 8 * v7 + 4);
      v10 = *(_DWORD *)(v8 + 8 * v7);
    }
    else
    {
      v12 = *(_DWORD *)(a1 + 384);
      v13 = *(_QWORD *)(a1 + 152);
      if ( v12 != *(_DWORD *)(a1 + 388) )
      {
        v14 = sub_1E5DCF77760(*(_DWORD *)(v13 + 8 * v7) - *v6, v12);
        v15 = sub_1E5DCF77760(
                *(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL * *(unsigned __int16 *)(a1 + 452) + 4) - v6[1],
                *(_DWORD *)(a1 + 388));
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(a1, v14, v15);
        goto LABEL_19;
      }
      v9 = *(_DWORD *)(v13 + 8 * v7 + 4);
      v10 = *(_DWORD *)(v13 + 8 * v7);
    }
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(
            a1,
            (unsigned int)(v10 - *v6),
            (unsigned int)(v9 - v6[1]));
LABEL_19:
    v16 = v11;
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
            a1,
            (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL * *(unsigned __int16 *)(a1 + 452)) - *v5),
            (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL * *(unsigned __int16 *)(a1 + 452) + 4) - v5[1]));
    goto LABEL_21;
  }
  v16 = 0;
  v29 = 0;
LABEL_21:
  if ( *(int *)(a1 + 468) <= 0 )
    goto LABEL_3;
  while ( 1 )
  {
    v17 = *(int *)(a1 + 48);
    *(_DWORD *)(a1 + 48) = v17 - 1;
    v18 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 4 * v17 - 4);
    result = *(unsigned __int16 *)(a1 + 196);
    if ( (unsigned int)v18 < (unsigned int)result )
    {
      if ( v3 )
      {
        v19 = *(_QWORD *)(a1 + 200);
        v20 = *(_DWORD *)(v19 + 8 * v18 + 4);
        v21 = *(_DWORD *)(v19 + 8 * v18);
      }
      else
      {
        v23 = *(_DWORD *)(a1 + 384);
        v24 = *(_QWORD *)(a1 + 216);
        if ( v23 != *(_DWORD *)(a1 + 388) )
        {
          v25 = sub_1E5DCF77760(*(_DWORD *)(v24 + 8 * v18) - *v6, v23);
          v26 = sub_1E5DCF77760(*(_DWORD *)(*(_QWORD *)(a1 + 216) + 8 * v18 + 4) - v6[1], *(_DWORD *)(a1 + 388));
          v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(a1, v25, v26);
          goto LABEL_31;
        }
        v20 = *(_DWORD *)(v24 + 8 * v18 + 4);
        v21 = *(_DWORD *)(v24 + 8 * v18);
      }
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(
              a1,
              (unsigned int)(v21 - *v6),
              (unsigned int)(v20 - v6[1]));
LABEL_31:
      v27 = v22;
      v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
              a1,
              (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v18) - *v30),
              (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v18 + 4) - v30[1]));
      if ( v27 )
      {
        if ( v16 )
          v27 = sub_1E5DCF77650(v27, v29, v16);
      }
      else
      {
        v27 = 0;
      }
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(
        a1,
        a1 + 184,
        (unsigned __int16)v18,
        (unsigned int)(v27 - v28));
      goto LABEL_36;
    }
    if ( *(_BYTE *)(a1 + 829) )
      break;
LABEL_36:
    if ( (int)--*(_DWORD *)(a1 + 468) <= 0 )
      goto LABEL_3;
  }
  *(_DWORD *)(a1 + 24) = 134;
  return result;
}

