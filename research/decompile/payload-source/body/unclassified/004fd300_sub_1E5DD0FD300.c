// RVA 0x4fd300  size 1626 B  kind function
// class -
// symbol sub_1E5DD0FD300  category unclassified
// body is Hex-Rays output, unmodified: 004fd300.c
// RVA 0x4FD300  EA 0x1E5DD0FD300  size 1626
// name sub_1E5DD0FD300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FD300(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // r14d
  int v3; // esi
  size_t v5; // rdi
  char v6; // al
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  size_t v12; // rbx
  const void *v13; // r13
  void *v14; // r12
  int v15; // ecx
  size_t v16; // rbx
  const void *v17; // r13
  void *v18; // r12
  int v19; // ecx
  void *v20; // r12
  int v21; // ecx
  unsigned int v22; // eax
  int v23; // eax
  void *v24; // rsi
  int v25; // ecx
  size_t v26; // rbx
  const void *v27; // r12
  void *v28; // rsi
  int v29; // ecx
  size_t v30; // rbx
  const void *v31; // r12
  void *v32; // rsi
  int v33; // ecx
  _QWORD v34[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v35; // [rsp+30h] [rbp-D0h] BYREF
  char v36; // [rsp+34h] [rbp-CCh]
  int v37; // [rsp+38h] [rbp-C8h]
  _DWORD v38[100]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = 0;
  v3 = a2 | 0x2000000;
  switch ( v3 )
  {
    case 33554435:
      LOBYTE(v5) = 16;
      break;
    case 33554436:
      LOBYTE(v5) = 20;
      break;
    case 33554437:
      LOBYTE(v5) = 20;
      break;
    case 33554440:
      LOBYTE(v5) = 28;
      break;
    case 33554441:
      LOBYTE(v5) = 32;
      break;
    case 33554442:
      LOBYTE(v5) = 48;
      break;
    case 33554443:
      LOBYTE(v5) = 64;
      break;
    case 33554444:
      LOBYTE(v5) = 28;
      break;
    case 33554445:
      LOBYTE(v5) = 32;
      break;
    case 33554448:
      LOBYTE(v5) = 28;
      break;
    case 33554449:
      LOBYTE(v5) = 32;
      break;
    case 33554450:
      LOBYTE(v5) = 48;
      break;
    default:
      LOBYTE(v5) = 0;
      if ( v3 == 33554451 )
        LOBYTE(v5) = 64;
      break;
  }
  v35 = 0;
  v36 = 0;
  v37 = 0;
  memset(v38, 0, 392);
  v6 = *(_BYTE *)(a1 + 1);
  if ( v6 == -1 )
    return 4294967145LL;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(a1 + 1) = v6 + 1;
  *(_BYTE *)a1 = v5;
  v10 = sub_1E5DD0FD170((__int64)&v35, a2, v9, v8);
  if ( v10 )
    goto LABEL_122;
  if ( *(_BYTE *)(a1 + 1) != 1 )
  {
    v5 = (unsigned __int8)v5;
    if ( !v35 )
    {
      v10 = -137;
      goto LABEL_126;
    }
    if ( !(_BYTE)v5 )
      goto LABEL_74;
    v20 = (void *)sub_1E5DD0C5850((unsigned __int8)v5);
    if ( !v20 )
    {
LABEL_64:
      sub_1E5DD0C58E0(nullptr);
      v10 = -141;
      goto LABEL_122;
    }
    memmove(v20, (const void *)(a1 + 72), (unsigned __int8)v5);
    v21 = v35;
    if ( v35 == 1 )
    {
      v10 = sub_1E5DD114A80(v38, v20, (unsigned __int8)v5);
      if ( !v10 )
        goto LABEL_73;
      v21 = v35;
    }
    else
    {
      v10 = -135;
    }
    if ( v21 )
    {
      if ( v21 == 1 )
        sub_1E5DD114810(v38);
      v37 &= ~1u;
      v36 = 0;
      v35 = 0;
    }
LABEL_73:
    sub_1E5DD0C58E0(v20);
    if ( v10 )
      goto LABEL_122;
LABEL_74:
    v22 = sub_1E5DD0FDFA0(&v35, a1 + 72, v5, v34);
    v10 = v22;
    if ( v34[0] != v5 )
    {
      v10 = -151;
      goto LABEL_122;
    }
    if ( v22 || (v10 = sub_1E5DD0FD170((__int64)&v35, v3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16))) != 0 )
    {
LABEL_122:
      if ( v35 )
      {
        if ( v35 == 1 )
          v2 = sub_1E5DD114810(v38);
        else
          v2 = -135;
      }
      goto LABEL_126;
    }
    v23 = v35;
    if ( !v35 )
    {
      v10 = -137;
      goto LABEL_126;
    }
    if ( !v5 )
    {
LABEL_93:
      v26 = *(_QWORD *)(a1 + 48);
      v27 = *(const void **)(a1 + 40);
      if ( !v23 )
      {
        v10 = -137;
        goto LABEL_126;
      }
      if ( !v26 )
        goto LABEL_107;
      v28 = (void *)sub_1E5DD0C5850(*(_QWORD *)(a1 + 48));
      if ( !v28 )
        goto LABEL_111;
      memmove(v28, v27, v26);
      v29 = v35;
      if ( v35 == 1 )
      {
        v10 = sub_1E5DD114A80(v38, v28, v26);
        if ( !v10 )
        {
LABEL_105:
          sub_1E5DD0C58E0(v28);
          if ( v10 )
            goto LABEL_122;
          v23 = v35;
LABEL_107:
          v30 = *(_QWORD *)(a1 + 32);
          v31 = *(const void **)(a1 + 24);
          if ( !v23 )
          {
            v10 = -137;
            goto LABEL_126;
          }
          if ( !v30 )
          {
LABEL_121:
            v10 = sub_1E5DD0FDFA0(&v35, a1 + 136, v5, v34);
            goto LABEL_122;
          }
          v32 = (void *)sub_1E5DD0C5850(*(_QWORD *)(a1 + 32));
          if ( !v32 )
          {
LABEL_111:
            sub_1E5DD0C58E0(nullptr);
            v10 = -141;
            goto LABEL_122;
          }
          memmove(v32, v31, v30);
          v33 = v35;
          if ( v35 == 1 )
          {
            v10 = sub_1E5DD114A80(v38, v32, v30);
            if ( !v10 )
              goto LABEL_120;
            v33 = v35;
          }
          else
          {
            v10 = -135;
          }
          if ( v33 )
          {
            if ( v33 == 1 )
              sub_1E5DD114810(v38);
            v37 &= ~1u;
            v36 = 0;
            v35 = 0;
          }
LABEL_120:
          sub_1E5DD0C58E0(v32);
          if ( v10 )
            goto LABEL_122;
          goto LABEL_121;
        }
        v29 = v35;
      }
      else
      {
        v10 = -135;
      }
      if ( v29 )
      {
        if ( v29 == 1 )
          sub_1E5DD114810(v38);
        v37 &= ~1u;
        v36 = 0;
        v35 = 0;
      }
      goto LABEL_105;
    }
    v24 = (void *)sub_1E5DD0C5850(v5);
    if ( !v24 )
      goto LABEL_111;
    memmove(v24, (const void *)(a1 + 72), v5);
    v25 = v35;
    if ( v35 == 1 )
    {
      v10 = sub_1E5DD114A80(v38, v24, v5);
      if ( !v10 )
      {
LABEL_91:
        sub_1E5DD0C58E0(v24);
        if ( v10 )
          goto LABEL_122;
        v23 = v35;
        goto LABEL_93;
      }
      v25 = v35;
    }
    else
    {
      v10 = -135;
    }
    if ( v25 )
    {
      if ( v25 == 1 )
        sub_1E5DD114810(v38);
      v37 &= ~1u;
      v36 = 0;
      v35 = 0;
    }
    goto LABEL_91;
  }
  v11 = v35;
  v12 = *(_QWORD *)(a1 + 48);
  v13 = *(const void **)(a1 + 40);
  if ( v35 )
  {
    if ( !v12 )
      goto LABEL_46;
    v14 = (void *)sub_1E5DD0C5850(*(_QWORD *)(a1 + 48));
    if ( !v14 )
      goto LABEL_64;
    memmove(v14, v13, v12);
    v15 = v35;
    if ( v35 == 1 )
    {
      v10 = sub_1E5DD114A80(v38, v14, v12);
      if ( !v10 )
      {
LABEL_44:
        sub_1E5DD0C58E0(v14);
        if ( v10 )
          goto LABEL_122;
        v11 = v35;
LABEL_46:
        v16 = *(_QWORD *)(a1 + 32);
        v17 = *(const void **)(a1 + 24);
        if ( !v11 )
        {
          v10 = -137;
          goto LABEL_126;
        }
        if ( !v16 )
        {
LABEL_59:
          v5 = (unsigned __int8)v5;
          goto LABEL_74;
        }
        v18 = (void *)sub_1E5DD0C5850(*(_QWORD *)(a1 + 32));
        if ( !v18 )
          goto LABEL_64;
        memmove(v18, v17, v16);
        v19 = v35;
        if ( v35 == 1 )
        {
          v10 = sub_1E5DD114A80(v38, v18, v16);
          if ( !v10 )
            goto LABEL_58;
          v19 = v35;
        }
        else
        {
          v10 = -135;
        }
        if ( v19 )
        {
          if ( v19 == 1 )
            sub_1E5DD114810(v38);
          v37 &= ~1u;
          v36 = 0;
          v35 = 0;
        }
LABEL_58:
        sub_1E5DD0C58E0(v18);
        if ( v10 )
          goto LABEL_122;
        goto LABEL_59;
      }
      v15 = v35;
    }
    else
    {
      v10 = -135;
    }
    if ( v15 )
    {
      if ( v15 == 1 )
        sub_1E5DD114810(v38);
      v37 &= ~1u;
      v36 = 0;
      v35 = 0;
    }
    goto LABEL_44;
  }
  v10 = -137;
LABEL_126:
  if ( !v10 )
  {
    if ( v2 )
      return v2;
  }
  return v10;
}

