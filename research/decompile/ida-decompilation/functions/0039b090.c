// RVA 0x39B090  EA 0x1E5DCF9B090  size 1136
// name sub_1E5DCF9B090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9B090(unsigned __int8 **a1, __int64 a2)
{
  __int64 v2; // rbp
  int v3; // edi
  __int64 v5; // r13
  int *v6; // rsi
  unsigned int v7; // r12d
  __int16 v8; // r14
  __int16 v9; // ax
  unsigned int v10; // edx
  __int16 v11; // r15
  int v12; // eax
  int v13; // eax
  __int64 result; // rax
  __int64 *v15; // r14
  __int16 v16; // r15
  unsigned int v17; // edi
  __int16 v18; // ax
  unsigned int v19; // edx
  __int16 v20; // r12
  unsigned int v21; // eax
  unsigned __int64 *v22; // r12
  unsigned __int8 *v23; // rcx
  unsigned __int64 v24; // rdi
  unsigned __int8 *v25; // rdi
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // r14
  bool v28; // cl
  unsigned __int8 v29; // al
  unsigned int v30; // r15d
  __int64 v31; // r11
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rdi
  unsigned int v37; // eax
  unsigned __int8 *v38; // rcx
  unsigned __int64 v39; // rax
  unsigned int v40; // [rsp+70h] [rbp+8h] BYREF
  __int64 v41; // [rsp+78h] [rbp+10h]
  unsigned int v42; // [rsp+80h] [rbp+18h] BYREF

  v41 = a2;
  v2 = (__int64)a1[18];
  v3 = 0;
  v5 = (__int64)a1[4];
  v40 = 0;
  if ( !*((_BYTE *)a1 + 180) )
  {
    v23 = a1[19];
    v22 = (unsigned __int64 *)(a1 + 2);
    v24 = (unsigned __int64)&v23[*((unsigned int *)a1 + 40)];
    *a1 = v23;
    a1[2] = (unsigned __int8 *)v24;
    if ( (unsigned __int64)v23 >= v24 )
      return 3;
    while ( *v23 != 101
         || (unsigned __int64)(v23 + 9) >= v24
         || v23[1] != 101
         || v23[2] != 120
         || v23[3] != 101
         || v23[4] != 99 )
    {
      ((void (__fastcall *)(unsigned __int8 **))a1[8])(a1);
      if ( !*((_DWORD *)a1 + 6) )
      {
        ((void (__fastcall *)(unsigned __int8 **))a1[7])(a1);
        v23 = *a1;
        if ( (unsigned __int64)*a1 < v24 )
          continue;
      }
      return 3;
    }
    *v22 = (unsigned __int64)&a1[19][*((unsigned int *)a1 + 40)];
    ((void (__fastcall *)(unsigned __int8 **))a1[8])(a1);
    v25 = *a1;
    v26 = *v22;
    v27 = sub_1E5DD16BB50(*a1, 10);
    v28 = !v27 || v27 > sub_1E5DD16BB50(v25, 13);
    if ( (unsigned __int64)v25 >= v26 )
      return 3;
    while ( 1 )
    {
      v29 = *v25;
      if ( *v25 != 32 && v29 != 9 && (!v28 || v29 != 13) && v29 != 10 )
        break;
      if ( (unsigned __int64)++v25 >= v26 )
        return 3;
    }
    if ( (unsigned __int64)v25 >= v26 )
      return 3;
    v15 = (__int64 *)(a1 + 21);
    v30 = *((_DWORD *)a1 + 40) + *((_DWORD *)a1 + 38) - (_DWORD)v25;
    if ( *((_BYTE *)a1 + 181) )
    {
      v31 = sub_1E5DCF7CD20(v5, v30 + 1, (int *)&v40);
      *v15 = v31;
      result = v40;
      if ( v40 )
        return result;
    }
    else
    {
      v31 = (__int64)a1[19];
      *v15 = v31;
      a1[19] = nullptr;
      *((_DWORD *)a1 + 40) = 0;
      *((_BYTE *)a1 + 182) = 1;
    }
    v6 = (int *)(a1 + 22);
    *((_DWORD *)a1 + 44) = v30;
    if ( (unsigned __int64)(v25 + 3) < v26 )
    {
      v32 = *v25;
      if ( (unsigned int)(v32 - 48) < 0xA || (unsigned int)(v32 - 97) < 6 || (unsigned int)(v32 - 65) < 6 )
      {
        v33 = v25[1];
        if ( (unsigned int)(v33 - 48) < 0xA || (unsigned int)(v33 - 97) < 6 || (unsigned int)(v33 - 65) < 6 )
        {
          v34 = v25[2];
          if ( (unsigned int)(v34 - 48) < 0xA || (unsigned int)(v34 - 97) < 6 || (unsigned int)(v34 - 65) < 6 )
          {
            v35 = v25[3];
            if ( (unsigned int)(v35 - 48) < 0xA || (unsigned int)(v35 - 97) < 6 || (unsigned int)(v35 - 65) < 6 )
            {
              *a1 = v25;
              v36 = v41;
              (*(void (__fastcall **)(unsigned __int8 **, __int64, _QWORD, unsigned int *, _BYTE))(*(_QWORD *)(v41 + 8)
                                                                                                 + 48LL))(
                a1,
                v31,
                v30,
                &v42,
                0);
              v37 = v42;
              *v6 = v42;
              *(_BYTE *)(v37 + *v15) = 0;
              goto LABEL_71;
            }
          }
        }
      }
    }
    sub_1E5DD16B4D0(v31, v25, v30);
LABEL_70:
    v36 = v41;
LABEL_71:
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(v36 + 32))(*v15, (unsigned int)*v6, 55665);
    if ( (unsigned int)*v6 >= 4 )
    {
      *(_BYTE *)*v15 = 32;
      *(_BYTE *)(*v15 + 1) = 32;
      *(_BYTE *)(*v15 + 2) = 32;
      *(_BYTE *)(*v15 + 3) = 32;
      v38 = (unsigned __int8 *)*v15;
      v39 = *v15 + (unsigned int)*v6;
      a1[1] = (unsigned __int8 *)*v15;
      *v22 = v39;
      *a1 = v38;
      return v40;
    }
    return 3;
  }
  v6 = (int *)(a1 + 22);
  v7 = sub_1E5DCC2BC40(v2);
  *((_DWORD *)a1 + 44) = 0;
  while ( 1 )
  {
    v8 = 0;
    v9 = sub_1E5DCF7A940(v2, &v42);
    v10 = v42;
    v11 = v9;
    if ( !v42 )
    {
      if ( (unsigned __int16)(v9 + 0x7FFF) <= 1u )
      {
        v12 = sub_1E5DCF7A800(v2, &v42);
        v10 = v42;
        if ( !v42 )
          v3 = v12;
      }
      v8 = v11;
    }
    v40 = v10;
    if ( v10 )
      return v10;
    v13 = *v6;
    if ( v8 != -32766 )
      break;
    *v6 = v3 + v13;
    result = sub_1E5DCF7AB30(v2, v3);
    v40 = result;
    v3 = 0;
    if ( (_DWORD)result )
      return result;
  }
  if ( !v13 )
    return 3;
  result = sub_1E5DCF7AAD0(v2, v7);
  v40 = result;
  if ( !(_DWORD)result )
  {
    v15 = (__int64 *)(a1 + 21);
    a1[21] = (unsigned __int8 *)sub_1E5DCF7CD20(v5, *v6, (int *)&v40);
    result = v40;
    if ( !v40 )
    {
      for ( *v6 = 0; ; *v6 += v17 )
      {
        v16 = 0;
        v17 = 0;
        v18 = sub_1E5DCF7A940(v2, &v42);
        v19 = v42;
        v20 = v18;
        if ( !v42 )
        {
          if ( (unsigned __int16)(v18 + 0x7FFF) <= 1u )
          {
            v21 = sub_1E5DCF7A800(v2, &v42);
            v19 = v42;
            if ( !v42 )
              v17 = v21;
          }
          v16 = v20;
        }
        v40 = v19;
        if ( v19 || v16 != -32766 )
          break;
        result = sub_1E5DCF7A320(v2, *v15 + (unsigned int)*v6, v17);
        v40 = result;
        if ( (_DWORD)result )
          return result;
      }
      v40 = 0;
      v22 = (unsigned __int64 *)(a1 + 2);
      goto LABEL_70;
    }
  }
  return result;
}

