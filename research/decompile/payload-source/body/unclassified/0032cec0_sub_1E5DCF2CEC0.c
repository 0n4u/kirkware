// RVA 0x32cec0  size 769 B  kind function
// class -
// symbol sub_1E5DCF2CEC0  category unclassified
// body is Hex-Rays output, unmodified: 0032cec0.c
// RVA 0x32CEC0  EA 0x1E5DCF2CEC0  size 769
// name sub_1E5DCF2CEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF2CEC0(__int64 a1, __int64 **a2, __int64 *a3, char **a4)
{
  int v4; // ebp
  char **v5; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // r13
  __int64 v10; // r12
  unsigned __int64 v11; // rbx
  __int64 *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  signed __int64 v16; // rcx
  char *v17; // rsi
  signed __int64 v18; // rdx
  __int64 *v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  char *v23; // rdi
  __int64 *v24; // rbx
  __int64 v25; // rbx

  v4 = 0;
  v5 = a4;
  *a2 = nullptr;
  *a3 = 0;
  *a4 = nullptr;
  if ( !a1 )
    return 0;
  if ( !sub_1E5DCF2CCE0((char *)a1, 96) )
    return 0;
  v7 = *(_QWORD *)(a1 + 56);
  if ( !v7 )
    return 0;
  v8 = *(unsigned int *)(a1 + 88);
  if ( (unsigned int)v8 < 8 )
    return 0;
  v9 = v7 + 8 * v8;
  v10 = (unsigned int)v8;
  if ( !sub_1E5DCF2CCE0(*(char **)(a1 + 56), 8) )
    return 0;
  if ( !sub_1E5DCF2CCE0((char *)(v9 - 8), 8) )
    return 0;
  v11 = *(_QWORD *)(a1 + 32);
  if ( !v11 || v11 < v7 + 16 || v11 >= v9 )
    return 0;
  v12 = (__int64 *)(v11 - 8);
  if ( (unsigned __int64)v12 <= v7 + 8 )
    goto LABEL_38;
  while ( v4 < 64 && v12 && (unsigned __int64)v12 >= v7 && (unsigned __int64)v12 < v9 )
  {
    v13 = *(v12 - 1) & 0x7FFFFFFFFFFFLL;
    v14 = *v12;
    v15 = *v12 & 3;
    if ( v13 == a1 )
    {
      if ( v15 )
      {
        v16 = v14 & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v16 <= 0 || v16 > 8 * v10 )
          break;
        v12 = (__int64 *)((char *)v12 - v16);
        goto LABEL_34;
      }
      goto LABEL_27;
    }
    if ( !v15 )
    {
      if ( v13 )
      {
        if ( sub_1E5DCF2CCE0((char *)v13, 48) && !*(_BYTE *)(v13 + 10) )
        {
          v17 = (char *)(*(_QWORD *)(v13 + 32) - 104LL);
          if ( *(_QWORD *)(v13 + 32) != 104 && sub_1E5DCF2CCE0(v17, 104) )
          {
            *a2 = v12;
            *a3 = v13;
            *a4 = v17;
            return 1;
          }
        }
      }
      v14 = *v12;
LABEL_27:
      if ( !v14 || !sub_1E5DCF2CCE0((char *)(v14 - 4), 4) )
        break;
      v12 += -2LL - *(unsigned __int8 *)(*v12 - 3);
      goto LABEL_34;
    }
    v18 = *v12 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v14 & 7) != 3 && (v18 <= 0 || v18 > 8 * v10) )
      break;
    v12 = (__int64 *)((char *)v12 - v18);
LABEL_34:
    ++v4;
    if ( (unsigned __int64)v12 <= v7 + 8 )
      break;
  }
  v5 = a4;
LABEL_38:
  v20 = (__int64 *)(*(_QWORD *)(a1 + 32) - 16LL);
  if ( *(_QWORD *)(a1 + 32) != 16
    && (unsigned __int64)v20 >= v7
    && (unsigned __int64)v20 < v9
    && (v21 = *v20, (unsigned int)(v21 >> 47) == -9)
    && (v22 = v21 & 0x7FFFFFFFFFFFLL) != 0
    && sub_1E5DCF2CCE0((char *)v22, 48)
    && !*(_BYTE *)(v22 + 10)
    && (v23 = (char *)(*(_QWORD *)(v22 + 32) - 104LL), *(_QWORD *)(v22 + 32) != 104)
    && sub_1E5DCF2CCE0(v23, 104)
    || (v24 = *(__int64 **)(a1 + 32)) != nullptr
    && (unsigned __int64)v24 >= v7
    && (unsigned __int64)v24 < v9
    && (v25 = *v24, (unsigned int)(v25 >> 47) == -9)
    && (v22 = v25 & 0x7FFFFFFFFFFFLL) != 0
    && sub_1E5DCF2CCE0((char *)v22, 48)
    && !*(_BYTE *)(v22 + 10)
    && (v23 = (char *)(*(_QWORD *)(v22 + 32) - 104LL), *(_QWORD *)(v22 + 32) != 104)
    && sub_1E5DCF2CCE0(v23, 104) )
  {
    *a3 = v22;
    *v5 = v23;
    return 1;
  }
  return 0;
}

