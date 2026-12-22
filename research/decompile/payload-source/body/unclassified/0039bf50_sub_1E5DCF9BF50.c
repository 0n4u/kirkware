// RVA 0x39bf50  size 572 B  kind function
// class -
// symbol sub_1E5DCF9BF50  category unclassified
// body is Hex-Rays output, unmodified: 0039bf50.c
// RVA 0x39BF50  EA 0x1E5DCF9BF50  size 572
// name sub_1E5DCF9BF50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9BF50(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int16 *v3; // r9
  __int64 v4; // r15
  unsigned __int64 v6; // r8
  char *v8; // rdx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbx
  int v11; // r9d
  _DWORD *v12; // rdi
  int v13; // r8d
  int v14; // ecx
  __int64 v15; // r12
  unsigned __int16 *v16; // r14
  __int64 v17; // rax
  unsigned int v18; // ecx
  int v19; // eax
  __int64 result; // rax
  unsigned int v21; // [rsp+68h] [rbp+10h] BYREF

  v3 = (unsigned __int16 *)a2[7];
  v4 = a2[6];
  v6 = a2[8];
  v21 = 0;
  if ( (unsigned __int64)v3 + 101 > v6 )
    goto LABEL_20;
  v8 = (char *)v3 + *(unsigned __int16 *)((char *)v3 + 99);
  if ( (unsigned __int64)(v8 + 135) > v6 )
    return 0;
  if ( *(_WORD *)(v8 + 117) < 0x12u )
    return 0;
  v9 = (unsigned __int16 *)((char *)v3
                          + ((((unsigned __int8)v8[132] | ((unsigned __int64)*(unsigned __int16 *)(v8 + 133) << 8)) << 8)
                           | (unsigned __int8)v8[131]));
  if ( v9 == v3 )
    return 0;
  v10 = v9 + 1;
  if ( (unsigned __int64)(v9 + 1) > v6
    || (v11 = *v9, *(_DWORD *)(a3 + 56) = v11, (unsigned __int64)v10 + (unsigned int)(4 * v11) > v6) )
  {
LABEL_20:
    v21 = 2;
LABEL_21:
    sub_1E5DCF7CD10(v4, *(_QWORD *)(a3 + 48));
    result = v21;
    *(_QWORD *)(a3 + 48) = 0;
    *(_DWORD *)(a3 + 56) = 0;
    return result;
  }
  if ( !v11 )
    return 0;
  v12 = (_DWORD *)sub_1E5DCF7CD80(v4, 16, 0, v11, 0, (int *)&v21);
  *(_QWORD *)(a3 + 48) = v12;
  if ( v21 )
    goto LABEL_21;
  v13 = *(_DWORD *)(a1 + 56);
  v14 = 0;
  v15 = *(_QWORD *)(a1 + 136);
  v16 = (unsigned __int16 *)((char *)v10 + (unsigned int)(4 * *(_DWORD *)(a3 + 56)));
  if ( v13 > 0 )
  {
    v17 = *(_QWORD *)(a1 + 64);
    while ( *(_WORD *)(*(_QWORD *)v17 + 12LL) != 7 )
    {
      ++v14;
      v17 += 8;
      if ( v14 >= v13 )
        goto LABEL_15;
    }
    *(_QWORD *)(a1 + 136) = *(_QWORD *)v17;
  }
LABEL_15:
  while ( v10 < v16 )
  {
    *v12 = sub_1E5DCF75A40(a1);
    v12[1] = sub_1E5DCF75A40(a1);
    v12 += 4;
    v18 = (__int16)(*((unsigned __int8 *)v10 + 3) << 8);
    v19 = *((unsigned __int8 *)v10 + 2);
    v10 += 2;
    *((_QWORD *)v12 - 1) = v19 | v18;
  }
  *(_QWORD *)(a1 + 136) = v15;
  sub_1E5DD0CFB00(*(_QWORD *)(a3 + 48), *(unsigned int *)(a3 + 56), 16, sub_1E5DCF9C270);
  result = v21;
  if ( v21 )
    goto LABEL_21;
  return result;
}

