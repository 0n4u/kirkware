// RVA 0x39fda0  size 788 B  kind function
// class -
// symbol sub_1E5DCF9FDA0  category unclassified
// body is Hex-Rays output, unmodified: 0039fda0.c
// RVA 0x39FDA0  EA 0x1E5DCF9FDA0  size 788
// name sub_1E5DCF9FDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9FDA0(__int64 a1, unsigned int a2, __int64 *a3, int a4, unsigned int a5, char a6)
{
  unsigned int v6; // eax
  __int64 v7; // r12
  __int64 v9; // rbp
  __int64 v11; // rdx
  __int64 v12; // rdi
  _WORD *v13; // rax
  unsigned int v14; // edi
  unsigned int v15; // ebx
  int v16; // edx
  unsigned int v17; // r8d
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r15
  __int64 v21; // rbx
  unsigned int v22; // eax
  void *v23; // rax
  const void *v24; // rdx
  __int64 result; // rax
  __int64 v26; // rdx
  unsigned int v27; // [rsp+70h] [rbp+18h] BYREF

  v6 = a5;
  v7 = a3[6];
  v9 = a2;
  v27 = 0;
  if ( a5 <= 2 )
  {
    *(_DWORD *)(a1 + 4) = a5;
    if ( v6 )
    {
      v22 = v6 - 1;
      if ( v22 )
      {
        if ( v22 != 1 || a2 > 0x57 )
          goto LABEL_35;
        v23 = (void *)sub_1E5DCF7CD80(v7, 2, 0, a2, 0, (int *)&v27);
        *(_QWORD *)(a1 + 8) = v23;
        if ( !v27 )
        {
          v24 = &unk_1E5DD199A80;
          goto LABEL_38;
        }
      }
      else
      {
        if ( a2 > 0xA6 )
          goto LABEL_35;
        v23 = (void *)sub_1E5DCF7CD80(v7, 2, 0, a2, 0, (int *)&v27);
        *(_QWORD *)(a1 + 8) = v23;
        if ( !v27 )
        {
          v24 = &unk_1E5DD199930;
          goto LABEL_38;
        }
      }
LABEL_43:
      sub_1E5DCF7CD10(v7, *(_QWORD *)(a1 + 8));
      v26 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 8) = 0;
      sub_1E5DCF7CD10(v7, v26);
      result = v27;
      *(_QWORD *)(a1 + 16) = 0;
      *(_QWORD *)a1 = 0;
      return result;
    }
    if ( a2 > 0xE5 )
      goto LABEL_35;
    v23 = (void *)sub_1E5DCF7CD80(v7, 2, 0, a2, 0, (int *)&v27);
    *(_QWORD *)(a1 + 8) = v23;
    if ( v27 )
      goto LABEL_43;
    v24 = &unk_1E5DD199760;
LABEL_38:
    memmove(v23, v24, 2 * v9);
    goto LABEL_39;
  }
  v11 = a4 + a5;
  *(_DWORD *)(a1 + 4) = v11;
  v27 = sub_1E5DCF7AAD0((__int64)a3, v11);
  if ( v27 )
    goto LABEL_43;
  *(_DWORD *)a1 = (unsigned __int8)sub_1E5DCF7A430((__int64)a3, &v27);
  if ( v27 )
    goto LABEL_43;
  v12 = 2;
  v13 = (_WORD *)sub_1E5DCF7CD80(v7, 2, 0, v9, 0, (int *)&v27);
  *(_QWORD *)(a1 + 8) = v13;
  if ( v27 )
    goto LABEL_43;
  *v13 = 0;
  if ( !*(_DWORD *)a1 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_39;
    v27 = sub_1E5DCF79E20(a3, 2 * (int)v9 - 2);
    if ( !v27 )
    {
      if ( (unsigned int)v9 > 1 )
      {
        v20 = (unsigned int)(v9 - 1);
        do
        {
          v21 = *(_QWORD *)(a1 + 8);
          *(_WORD *)(v21 + v12) = sub_1E5DCF7A100((__int64)a3);
          v12 += 2;
          --v20;
        }
        while ( v20 );
      }
      sub_1E5DCF79F60(a3);
      goto LABEL_39;
    }
    goto LABEL_43;
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 1) > 1 )
  {
LABEL_35:
    v27 = 3;
    goto LABEL_43;
  }
  v14 = 1;
  if ( (unsigned int)v9 > 1 )
  {
    while ( 1 )
    {
      v15 = (unsigned __int16)sub_1E5DCF7A940((__int64)a3, &v27);
      if ( v27 )
        goto LABEL_43;
      v16 = *(_DWORD *)a1 == 2
          ? (unsigned __int16)sub_1E5DCF7A940((__int64)a3, &v27)
          : (unsigned __int8)sub_1E5DCF7A430((__int64)a3, &v27);
      if ( v27 )
        goto LABEL_43;
      v17 = 0xFFFF - v15;
      v18 = 0;
      if ( v15 <= 0xFFFF - v16 )
        v17 = v16;
      v19 = 2LL * v14;
      while ( v18 <= v17 )
      {
        ++v18;
        ++v14;
        *(_WORD *)(v19 + *(_QWORD *)(a1 + 8)) = v15;
        v19 += 2;
        LOWORD(v15) = v15 + 1;
        if ( v14 >= (unsigned int)v9 )
          goto LABEL_39;
      }
    }
  }
LABEL_39:
  if ( a6 )
  {
    result = sub_1E5DCF9FC30(a1, v9, v7);
    v27 = result;
  }
  else
  {
    result = v27;
  }
  if ( (_DWORD)result )
    goto LABEL_43;
  return result;
}

