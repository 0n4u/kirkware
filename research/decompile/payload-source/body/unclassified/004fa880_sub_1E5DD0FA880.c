// RVA 0x4fa880  size 1410 B  kind function
// class -
// symbol sub_1E5DD0FA880  category unclassified
// body is Hex-Rays output, unmodified: 004fa880.c
// RVA 0x4FA880  EA 0x1E5DD0FA880  size 1410
// name sub_1E5DD0FA880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA880(unsigned __int16 *a1, int *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  __int16 v9; // cx
  int v10; // eax
  bool v11; // zf
  int v12; // ebp
  unsigned int v13; // esi
  unsigned int v14; // ebx
  char v15; // si
  int *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // r14d
  unsigned __int64 v21; // rsi
  __int16 v22; // r15
  __int16 v23; // dx
  __int64 v24; // rdx
  unsigned __int64 v25; // rbp
  __int64 v26; // r9
  __int64 v27; // r14
  int v28; // eax
  int v29; // esi
  unsigned int v30; // eax
  __int64 v31; // rdi
  void *v32; // rcx
  int v33; // ecx
  int v34; // ecx
  unsigned int v35; // eax
  __int64 v36; // rcx
  __int64 v38; // [rsp+30h] [rbp-58h] BYREF
  __int64 v39; // [rsp+38h] [rbp-50h] BYREF
  __int64 v40; // [rsp+40h] [rbp-48h] BYREF
  int v41; // [rsp+90h] [rbp+8h] BYREF
  __int64 v42; // [rsp+A0h] [rbp+18h]

  v42 = a3;
  v5 = a5;
  v38 = 0;
  *a5 = 0;
  if ( !a1[1] )
    return 4294967161LL;
  v9 = *a1;
  if ( (v9 & 0x7000) == 0x4000 )
    return 4294967161LL;
  v10 = *a2;
  if ( v9 == 28673 )
  {
    v11 = v10 == 0;
  }
  else
  {
    if ( v10 )
      return 4294967161LL;
    v11 = a4 == 0;
  }
  if ( v11 )
  {
    v12 = *((_DWORD *)a1 + 5);
    v13 = *((_DWORD *)a1 + 1);
    v40 = 0;
    v14 = NetMessageWriteable::vfunc8(v13, &v40, a3, a4);
    if ( v14 )
      goto LABEL_85;
    v14 = sub_1E5DD117150(v13);
    if ( v14 )
      goto LABEL_85;
    if ( (_BYTE)v13 )
    {
      if ( !(unsigned int)sub_1E5DD116EA0(*((unsigned int *)a1 + 5), 0) )
      {
        v14 = -135;
        goto LABEL_85;
      }
    }
    else if ( v12 )
    {
      v14 = -135;
      goto LABEL_85;
    }
    if ( (*((_DWORD *)a1 + 2) & 0xFFFF00FC) != 0 )
    {
      v14 = -135;
      goto LABEL_85;
    }
    if ( a1[1] > 0xFFF8u )
    {
      v14 = -134;
      goto LABEL_85;
    }
    v15 = *((_BYTE *)a1 + 4);
    v16 = &v41;
    if ( v15 )
      v16 = nullptr;
    v14 = sub_1E5DD116ED0(v16, &v38);
    if ( v14 )
    {
LABEL_85:
      v31 = v38;
      if ( v38 )
      {
        v32 = *(void **)(v38 + 40);
        if ( v32 )
          sub_1E5DD1016D0(v32);
        v33 = *(_DWORD *)(v31 + 24);
        *(_QWORD *)(v31 + 40) = 0;
        *(_QWORD *)(v31 + 48) = 0;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( !v34 )
          {
            v35 = *(_QWORD *)(v31 + 32) != 0 ? 0xFFFFFF69 : 0;
            goto LABEL_96;
          }
          if ( (unsigned int)(v34 - 1) <= 1 )
          {
            v35 = -151;
            if ( *(_QWORD *)(v31 + 32) == 1 )
              v35 = 0;
            goto LABEL_96;
          }
        }
        v35 = -151;
LABEL_96:
        v36 = *(unsigned __int8 *)(v31 + 28);
        *(_OWORD *)v31 = 0;
        *(_OWORD *)(v31 + 16) = 0;
        *(_OWORD *)(v31 + 32) = 0;
        *(_QWORD *)(v31 + 48) = 0;
        if ( !v35 )
          sub_1E5DD116BB0(v36, v31);
      }
      return v14;
    }
    v18 = v38;
    *(_OWORD *)v38 = *(_OWORD *)a1;
    *(_QWORD *)(v18 + 16) = *((_QWORD *)a1 + 2);
    if ( !v15 )
      *(_DWORD *)(v18 + 20) = v41;
    v19 = 4096;
    if ( *(_QWORD *)(v38 + 40) )
    {
LABEL_64:
      v25 = *(_QWORD *)(v38 + 48);
      v26 = v38 + 48;
      v27 = *(_QWORD *)(v38 + 40);
      v28 = 0;
      if ( !*a2 )
        LOBYTE(v28) = a4 == 0;
      if ( *((_DWORD *)a1 + 1) >= 0x100u )
      {
        v14 = -(v28 != 0) - 134;
LABEL_84:
        sub_1E5DD0FE480(v38, v17, v19, v26);
        goto LABEL_85;
      }
      v29 = *a1;
      v17 = 28672;
      if ( (((v29 & 0x7000) - 4096) & 0xEFFF) == 0 )
      {
        v14 = sub_1E5DD0FAEC0(*(_QWORD *)(v38 + 40), *(_QWORD *)(v38 + 48), 4096, v26);
        if ( v14 )
          goto LABEL_84;
        if ( (_WORD)v29 == 8961 )
          sub_1E5DD0FA390(v27, v25);
LABEL_81:
        v14 = sub_1E5DD0FA800(v38, v40, v5);
        if ( !v14 )
          return v14;
        goto LABEL_85;
      }
      if ( (_WORD)v29 == 28673 )
      {
        v30 = sub_1E5DD1152A0((_DWORD)a1, v42, a4, v27, v25, v38 + 48);
        goto LABEL_80;
      }
      if ( (v29 & 0xFFFFCF00) == 0x4100 )
      {
        if ( (v29 & 0x7000) == 0x7000 )
        {
          v30 = sub_1E5DD115D20(a1, *(_QWORD *)(v38 + 40), *(_QWORD *)(v38 + 48), v26);
          goto LABEL_80;
        }
      }
      else if ( (v29 & 0xCF00) == 0x4200 && (v29 & 0x7000) == 0x7000 )
      {
        v30 = sub_1E5DD116760(a1, *(_QWORD *)(v38 + 40), *(_QWORD *)(v38 + 48), v26);
LABEL_80:
        v14 = v30;
        if ( v30 )
          goto LABEL_84;
        goto LABEL_81;
      }
      v14 = -134;
      goto LABEL_84;
    }
    if ( *((_DWORD *)a1 + 1) >= 0x100u )
    {
      v14 = sub_1E5DD113F90(a1, &v39, 4096);
      if ( v14 )
        goto LABEL_85;
      v24 = v39;
      goto LABEL_62;
    }
    v20 = *a1;
    v21 = a1[1];
    v22 = v20 & 0x7000;
    v23 = 16385;
    if ( (((v20 & 0x7000) - 4096) & 0xEFFF) != 0 )
    {
      if ( (v20 & 0xFFFFCFFF) == 0x4001 && v22 == 28672 )
      {
        if ( v21 > 0x1000 )
        {
LABEL_30:
          v14 = -134;
          goto LABEL_85;
        }
        if ( v21 < 0x400 )
        {
          v14 = -134;
          goto LABEL_85;
        }
        if ( (v21 & 7) != 0 )
        {
          v14 = -134;
          goto LABEL_85;
        }
      }
      else
      {
        if ( (v20 & 0xFFFFCF00) == 0x4100 )
        {
          if ( v22 != 28672 )
            goto LABEL_30;
LABEL_47:
          if ( (_WORD)v20 == 28673 )
          {
            v5 = a5;
            v24 = 9 * ((((unsigned int)v21 >> 1) + 1) >> 3) + 59;
            v39 = v24;
LABEL_62:
            v14 = sub_1E5DD0FA080(v38, v24);
            if ( v14 )
              goto LABEL_85;
            v19 = 4096;
            goto LABEL_64;
          }
          if ( (_WORD)v20 == v23 )
          {
            v5 = a5;
            v24 = ((unsigned int)v21 >> 3) + 16;
            v39 = v24;
            goto LABEL_62;
          }
          if ( (_WORD)v20 == 28674 )
          {
            v5 = a5;
            v24 = 3 * (((unsigned int)v21 >> 3) + 30);
            v39 = v24;
            goto LABEL_62;
          }
          if ( (_WORD)v20 == 16386 )
          {
            v5 = a5;
            v24 = 3 * ((unsigned int)v21 >> 3) + 74;
            v39 = v24;
            goto LABEL_62;
          }
          if ( (v20 & 0xFF00) != 0x7100 )
          {
            v5 = a5;
            if ( (v20 & 0xFF00) == 0x4100 )
            {
              v24 = 2 * ((unsigned int)(v21 + 7) >> 3) + 1;
              v39 = v24;
            }
            else
            {
              v24 = 0;
              v39 = 0;
            }
            goto LABEL_62;
          }
LABEL_59:
          v5 = a5;
          v24 = (unsigned int)(v21 + 7) >> 3;
          v39 = v24;
          goto LABEL_62;
        }
        if ( (v20 & 0xCF00) != 0x4200 || v22 != 28672 )
          goto LABEL_30;
        if ( !(unsigned int)sub_1E5DD0FBD40(a1[1]) )
        {
          v14 = -134;
          goto LABEL_85;
        }
      }
    }
    else
    {
      v14 = sub_1E5DD0FE950((unsigned __int16)v20);
      if ( v14 )
        goto LABEL_85;
      v23 = 16385;
      LOWORD(v19) = 4096;
    }
    if ( v22 == (_WORD)v19 || v22 == 0x2000 || (v20 & 0xFFFFCF00) == 0x4200 )
      goto LABEL_59;
    goto LABEL_47;
  }
  return 4294967161LL;
}

