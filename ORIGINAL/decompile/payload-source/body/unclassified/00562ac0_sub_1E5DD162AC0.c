// RVA 0x562ac0  size 812 B  kind function
// class -
// symbol sub_1E5DD162AC0  category unclassified
// body is Hex-Rays output, unmodified: 00562ac0.c
// RVA 0x562AC0  EA 0x1E5DD162AC0  size 812
// name sub_1E5DD162AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162AC0(__int64 a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  __int64 result; // rax
  unsigned __int8 *v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // esi
  unsigned __int8 *v13; // r14
  int v14; // eax
  unsigned int v15; // ecx
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // r14
  int v18; // eax
  char *v19; // rdi
  int v20; // eax
  bool v21; // zf
  unsigned __int8 *v22; // rax
  unsigned __int8 *v23; // rdi
  unsigned __int8 *v24; // rax
  unsigned __int8 *v25; // rdi
  unsigned __int8 *v26; // rcx
  _BYTE v27[8]; // [rsp+20h] [rbp-29h] BYREF
  __int64 v28; // [rsp+28h] [rbp-21h]
  __int64 v29; // [rsp+30h] [rbp-19h]
  int v30; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v31[2]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v32; // [rsp+50h] [rbp+7h] BYREF
  __int64 v33; // [rsp+58h] [rbp+Fh]
  char *v34; // [rsp+60h] [rbp+17h]
  char *v35; // [rsp+B0h] [rbp+67h] BYREF
  unsigned __int8 *v36; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v37; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+7Fh] BYREF

  *a2 = 5;
  *a3 = 5;
  *a4 = 20;
  if ( *(_DWORD *)a1 != 48 )
    return 4294958238LL;
  v9 = *(unsigned __int8 **)(a1 + 16);
  v10 = (__int64)&v9[*(_QWORD *)(a1 + 8)];
  v36 = v9;
  if ( v9 == (unsigned __int8 *)v10 )
    return 0;
  v11 = sub_1E5DD11E750((char **)&v36, v10, &v37, 160);
  v12 = 0;
  if ( v11 )
  {
    if ( v11 != -98 )
      return (unsigned int)(v11 - 8960);
    v16 = v36;
  }
  else
  {
    v13 = &v36[v37];
    v14 = sub_1E5DD11E280(&v36, (__int64)&v36[v37], (__int64)v27);
    v15 = v14 - 8960;
    if ( !v14 )
      v15 = 0;
    if ( v15 )
      return v15;
    v11 = sub_1E5DD11ECE0((__int64)v27, a2);
    if ( v11 )
      return (unsigned int)(v11 - 8960);
    v16 = v36;
    if ( v36 != v13 )
      return 4294958234LL;
  }
  if ( v16 == (unsigned __int8 *)v10 )
    return 0;
  v11 = sub_1E5DD11E750((char **)&v36, v10, &v37, 161);
  if ( !v11 )
  {
    v17 = &v36[v37];
    v18 = sub_1E5DD11E140(&v36, (__int64)&v36[v37], (__int64)v27, &v32);
    v15 = v18 - 8960;
    if ( !v18 )
      v15 = 0;
    if ( v15 )
      return v15;
    if ( v28 != 9 || *(_QWORD *)v29 != 0x1010DF78648862ALL || *(_BYTE *)(v29 + 8) != 8 )
      return 4294958930LL;
    if ( (_DWORD)v32 != 48 )
      return 4294958238LL;
    v19 = &v34[v33];
    v35 = v34;
    if ( v34 >= &v34[v33] )
      return 4294958240LL;
    v30 = (unsigned __int8)*v34;
    v20 = sub_1E5DD11E750(&v35, (__int64)&v34[v33], v31, 6);
    if ( !v20 )
    {
      v31[1] = v35;
      v35 += v31[0];
      v20 = sub_1E5DD11ECE0((__int64)&v30, a3);
      if ( !v20 )
      {
        if ( v35 == v19 )
        {
LABEL_34:
          v22 = v36;
          if ( v36 != v17 )
            return 4294958234LL;
          goto LABEL_39;
        }
        v20 = sub_1E5DD11E750(&v35, (__int64)v19, &v38, 5);
        if ( !v20 && !v38 )
        {
          if ( v35 != v19 )
            return 4294958234LL;
          goto LABEL_34;
        }
      }
    }
    v21 = v20 == 8960;
    result = (unsigned int)(v20 - 8960);
    if ( !v21 )
      return result;
    goto LABEL_34;
  }
  if ( v11 != -98 )
    return (unsigned int)(v11 - 8960);
  v22 = v36;
LABEL_39:
  if ( v22 == (unsigned __int8 *)v10 )
    return 0;
  v11 = sub_1E5DD11E750((char **)&v36, v10, &v37, 162);
  if ( v11 )
  {
    if ( v11 != -98 )
      return (unsigned int)(v11 - 8960);
    v24 = v36;
  }
  else
  {
    v23 = &v36[v37];
    v11 = sub_1E5DD11E5C0((char **)&v36, (__int64)&v36[v37], a4);
    if ( v11 )
      return (unsigned int)(v11 - 8960);
    v24 = v36;
    if ( v36 != v23 )
      return 4294958234LL;
  }
  if ( v24 == (unsigned __int8 *)v10 )
    return 0;
  v11 = sub_1E5DD11E750((char **)&v36, v10, &v37, 163);
  if ( !v11 )
  {
    v25 = &v36[v37];
    v11 = sub_1E5DD11E5C0((char **)&v36, (__int64)&v36[v37], (int *)&v35);
    if ( !v11 )
    {
      v26 = v36;
      if ( v36 != v25 )
        return 4294958234LL;
      if ( (_DWORD)v35 != 1 )
        return 4294958336LL;
      goto LABEL_55;
    }
    return (unsigned int)(v11 - 8960);
  }
  if ( v11 != -98 )
    return (unsigned int)(v11 - 8960);
  v26 = v36;
LABEL_55:
  if ( v26 != (unsigned __int8 *)v10 )
    return (unsigned int)-9062;
  return v12;
}

