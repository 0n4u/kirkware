// RVA 0x3954D0  EA 0x1E5DCF954D0  size 1108
// name sub_1E5DCF954D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF954D0(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 v5; // r13
  bool v7; // bl
  __int64 v8; // r14
  int v9; // r15d
  __int64 result; // rax
  char v12; // r13
  int v13; // ecx
  bool v14; // zf
  unsigned __int16 i; // dx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int16 j; // dx
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v21; // ecx
  char v22; // bp
  char v23; // r12
  char v24; // r14
  int v25; // eax
  char v26; // cl
  __int64 v27; // r8
  char v28; // dl
  int v29; // ecx
  __int64 v30; // r12
  bool v31; // al
  __int64 v32; // rbx
  int *v33; // rax
  __int64 v34; // [rsp+20h] [rbp-58h]
  __int64 v35; // [rsp+28h] [rbp-50h]
  __int64 v36; // [rsp+30h] [rbp-48h]
  bool v38; // [rsp+98h] [rbp+20h]

  v5 = *(_QWORD *)(a3 + 8);
  v7 = (a4 & 0x80) != 0;
  v34 = v5;
  v38 = v7;
  v8 = *(_QWORD *)(v5 + 144);
  v9 = a4;
  v36 = *(_QWORD *)(v5 + 160);
  v35 = v8;
  sub_1E5DD16B110(a1, 0, 328);
  if ( a5 )
  {
    v30 = a3;
    v33 = (int *)(a1 + 32);
    goto LABEL_60;
  }
  if ( (v9 & 2) != 0 )
  {
    v30 = a3;
LABEL_58:
    v32 = **(_QWORD **)(v30 + 240);
    sub_1E5DCF76510(v32);
    v33 = (int *)(a1 + 32);
    *(_QWORD *)(a1 + 24) = v32;
LABEL_60:
    *v33 = v9;
    *(_QWORD *)(a1 + 40) = v36;
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = a2;
    *(_QWORD *)(a1 + 16) = v30;
    *(_QWORD *)(a1 + 304) = 0;
    *(_QWORD *)(a1 + 312) = 0;
    return 0;
  }
  result = *(unsigned int *)(a2 + 416);
  v12 = 0;
  if ( (int)result < 0 )
  {
    result = sub_1E5DCF962A0(a2, v7);
  }
  else
  {
    v13 = *(_DWORD *)(a2 + 420);
    if ( v13 >= 0 )
    {
      if ( (_DWORD)result )
        return result;
      if ( v13 )
        return (unsigned int)v13;
      goto LABEL_17;
    }
  }
  if ( (_DWORD)result )
    return result;
  result = *(unsigned int *)(a2 + 420);
  v14 = (_DWORD)result == 0;
  if ( (int)result < 0 )
  {
    for ( i = 0; i < *(_WORD *)(a2 + 356); *(_DWORD *)(v17 + *(_QWORD *)(a2 + 368) + 4) = 0 )
    {
      v16 = i++;
      v17 = 8 * v16;
      *(_DWORD *)(v17 + *(_QWORD *)(a2 + 360)) = 0;
      *(_DWORD *)(v17 + *(_QWORD *)(a2 + 360) + 4) = 0;
      *(_DWORD *)(v17 + *(_QWORD *)(a2 + 368)) = 0;
    }
    for ( j = 0; j < *(_WORD *)(a2 + 328); *(_DWORD *)(*(_QWORD *)(a2 + 336) + 4 * v19) = 0 )
      v19 = j++;
    *(_OWORD *)(a2 + 248) = xmmword_1E5DD197740;
    *(_OWORD *)(a2 + 264) = xmmword_1E5DD197750;
    *(_OWORD *)(a2 + 280) = xmmword_1E5DD197760;
    *(_OWORD *)(a2 + 296) = xmmword_1E5DD197770;
    *(_DWORD *)(a2 + 312) = 1;
    result = sub_1E5DCF96A20(a2, v7);
    v14 = (_DWORD)result == 0;
  }
  if ( !v14 )
    return result;
LABEL_17:
  v20 = *(_QWORD *)(a2 + 408);
  if ( !v20 )
    return 153;
  v21 = v9 & 0xF0000;
  v22 = (v9 & 0xF0000) != 0x20000;
  if ( *(_DWORD *)(v8 + 120) != 40 )
  {
    v23 = 0;
    v24 = 0;
    v26 = 0;
    goto LABEL_28;
  }
  v23 = (v9 & 0xF0000) != 0x20000;
  if ( v21 == 0x20000 || (v9 & 0x70000) != 0 )
  {
    v24 = 0;
    v25 = v9 & 0x40000;
    if ( v21 == 0x20000 )
    {
LABEL_26:
      v26 = 0;
      v22 = 0;
      goto LABEL_28;
    }
  }
  else
  {
    v24 = 1;
    v25 = v9 & 0x40000;
  }
  if ( !v25 )
    goto LABEL_26;
  v26 = 1;
  v22 = 0;
LABEL_28:
  *(_BYTE *)(v20 + 922) = v26;
  result = sub_1E5DCF8CFB0(v20, v34, a2);
  if ( (_DWORD)result )
    return result;
  v27 = v35;
  if ( *(_DWORD *)(v35 + 120) == 40 )
  {
    if ( v23 != *(_BYTE *)(v20 + 921) )
    {
      *(_BYTE *)(v20 + 921) = v23;
      v12 = 1;
    }
    if ( v24 != *(_BYTE *)(v20 + 926) )
    {
      *(_BYTE *)(v20 + 926) = v24;
      v12 = 1;
    }
  }
  if ( v22 == *(_BYTE *)(v20 + 920) )
  {
    if ( !v12 )
    {
      v5 = v34;
LABEL_40:
      v28 = *(_BYTE *)(v20 + 500);
      v29 = v9 | 2;
      if ( (v28 & 1) == 0 )
        v29 = v9;
      v9 = v29;
      if ( (v28 & 2) != 0 )
      {
        *(_OWORD *)(v20 + 448) = xmmword_1E5DD197740;
        *(_OWORD *)(v20 + 464) = xmmword_1E5DD197750;
        *(_OWORD *)(v20 + 480) = xmmword_1E5DD197760;
        *(_OWORD *)(v20 + 496) = xmmword_1E5DD197770;
        *(_DWORD *)(v20 + 512) = 1;
      }
      if ( *(_DWORD *)(v27 + 120) == 40 )
      {
        v14 = v23 == 0;
        v30 = a3;
        if ( !v14 && (*(_DWORD *)(*(_QWORD *)(a3 + 8) + 8LL) & 0x2000) == 0 )
        {
          v31 = (*(_BYTE *)(v20 + 500) & 4) == 0;
          goto LABEL_51;
        }
      }
      else
      {
        v30 = a3;
      }
      v31 = 0;
LABEL_51:
      *(_BYTE *)(v20 + 923) = v31;
      *(_BYTE *)(v20 + 829) = (v29 & 0x80) != 0;
      v14 = (*(_DWORD *)(a1 + 32) & 0x200002) == 0;
      *(_QWORD *)(a1 + 232) = v20;
      *(_QWORD *)(a1 + 240) = *(_QWORD *)(v20 + 592);
      if ( !v14 || *(_DWORD *)(v27 + 120) == 40 && *(_BYTE *)(v20 + 923) || *(_DWORD *)(v5 + 636) )
        *(_QWORD *)(a1 + 320) = 0;
      else
        *(_QWORD *)(a1 + 320) = *(_QWORD *)(a2 + 144);
      goto LABEL_58;
    }
  }
  else
  {
    *(_BYTE *)(v20 + 920) = v22;
  }
  result = sub_1E5DCF96A20(a2, v38);
  if ( !(_DWORD)result )
  {
    v5 = v34;
    result = sub_1E5DCF8CFB0(v20, v34, a2);
    if ( !(_DWORD)result )
    {
      v27 = v35;
      goto LABEL_40;
    }
  }
  return result;
}

