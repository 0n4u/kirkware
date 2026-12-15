// RVA 0x4fc940  size 1136 B  kind function
// class -
// symbol sub_1E5DD0FC940  category unclassified
// body is Hex-Rays output, unmodified: 004fc940.c
// RVA 0x4FC940  EA 0x1E5DD0FC940  size 1136
// name sub_1E5DD0FC940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FC940(__int64 a1, void *a2, unsigned __int64 a3)
{
  unsigned int v3; // r9d
  void *v4; // rbp
  unsigned int v5; // r10d
  unsigned __int64 *v9; // rbx
  size_t v10; // rcx
  char *v11; // rsi
  unsigned int v12; // ebx
  unsigned int v13; // edi
  char *v14; // rbp
  unsigned int v15; // eax
  _OWORD *v16; // rax
  void *v17; // rbx
  void *v18; // rbp
  size_t v19; // r8
  void *v20; // rcx
  char *v21; // rdi
  unsigned __int64 v22; // r12
  int v23; // eax
  unsigned __int8 *v24; // r14
  char v25; // bp
  int v26; // ecx
  unsigned __int64 v27; // r8
  unsigned __int8 v28; // dl
  __int64 v29; // rbx
  unsigned int v30; // ebx
  size_t v31; // [rsp+30h] [rbp-48h]
  __int64 v32; // [rsp+80h] [rbp+8h] BYREF
  void *v33; // [rsp+88h] [rbp+10h]
  char *v34; // [rsp+98h] [rbp+20h]

  v33 = a2;
  v3 = *(_DWORD *)a1;
  v4 = a2;
  v5 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x7F000000) == 0x9000000 )
    v5 = *(_DWORD *)a1 & 0xF600FFFF | 0x8000000;
  LODWORD(v32) = v5;
  if ( !v3 )
    return 4294967159LL;
  v9 = (unsigned __int64 *)(a1 + 8);
  if ( a3 )
  {
    v11 = (char *)sub_1E5DD0C5850(a3);
    if ( !v11 )
    {
      v12 = *(_DWORD *)a1;
      v13 = -141;
      sub_1E5DD0FC320(a1);
      *(_DWORD *)a1 = v12;
      return v13;
    }
    v5 = v32;
    v10 = a3;
  }
  else
  {
    if ( !*v9 )
      return 4294967153LL;
    v4 = nullptr;
    v10 = 0;
    v33 = nullptr;
    v11 = nullptr;
  }
  v31 = v10;
  if ( a3 > *v9 )
  {
    *v9 = 0;
    v13 = -143;
    v14 = v11;
    goto LABEL_78;
  }
  *v9 -= a3;
  v15 = v5 & 0xFFFFFF00;
  if ( (v5 & 0xFFFFFF00) == 0x8000100 || v15 == 134218752 || v15 == 134219008 )
  {
    v13 = sub_1E5DD0FC450(a1 + 16, v5, v11, a3);
  }
  else if ( ((v15 - 134218240) & 0xFFFFFEFF) != 0 )
  {
    if ( v5 != 134219273 )
    {
      v13 = -137;
      if ( v11 )
      {
        if ( !v4 )
          return (unsigned int)-151;
        if ( v10 )
        {
          v19 = v10;
          v20 = v4;
LABEL_84:
          memmove(v20, v11, v19);
        }
LABEL_85:
        sub_1E5DD0C58E0(v11);
        return v13;
      }
      return v13;
    }
    if ( a3 == 32 )
    {
      v32 = 0;
      v16 = (_OWORD *)sub_1E5DD0C5850(32);
      v17 = v16;
      if ( v16 )
      {
        *v16 = *(_OWORD *)(a1 + 16);
        v16[1] = *(_OWORD *)(a1 + 32);
        v18 = (void *)sub_1E5DD0C5850(32);
        if ( v18 )
        {
          v13 = sub_1E5DD1140B0(33554441, (_DWORD)v17, 32, (_DWORD)v18, 32, (__int64)&v32);
          sub_1E5DD0C58E0(v17);
          if ( v11 )
          {
            memmove(v11, v18, 0x20u);
            sub_1E5DD0C58E0(v18);
            if ( !v13 && v32 != 32 )
              v13 = -132;
          }
          else
          {
            v13 = -151;
          }
        }
        else
        {
          v13 = -141;
          sub_1E5DD0C58E0(v17);
        }
      }
      else
      {
        v13 = -141;
        sub_1E5DD0C58E0(nullptr);
      }
    }
    else
    {
      v13 = -135;
    }
  }
  else
  {
    v21 = v11;
    v22 = a3;
    v23 = (unsigned __int8)v5 | 0x2000000;
    v34 = v11;
    v24 = (unsigned __int8 *)(a1 + 16);
    switch ( v23 )
    {
      case 33554435:
        v25 = 16;
        break;
      case 33554436:
        v25 = 20;
        break;
      case 33554437:
        v25 = 20;
        break;
      case 33554440:
        v25 = 28;
        break;
      case 33554441:
        v25 = 32;
        break;
      case 33554442:
        v25 = 48;
        break;
      case 33554443:
        v25 = 64;
        break;
      default:
        v26 = (unsigned __int8)v5 | 0x2000000;
        switch ( v26 )
        {
          case 33554444:
            v25 = 28;
            break;
          case 33554445:
            v25 = 32;
            break;
          case 33554448:
            v25 = 28;
            break;
          case 33554449:
            v25 = 32;
            break;
          case 33554450:
            v25 = 48;
            break;
          default:
            v25 = 0;
            if ( v26 == 33554451 )
              v25 = 64;
            break;
        }
        break;
    }
    if ( *(_DWORD *)(a1 + 20) == 4 )
    {
      *(_DWORD *)(a1 + 20) = 5;
    }
    else if ( *(_DWORD *)(a1 + 20) != 5 )
    {
      v13 = -137;
      goto LABEL_77;
    }
    if ( a3 )
    {
      while ( 1 )
      {
        v27 = *v24;
        if ( (_BYTE)v27 )
        {
          v28 = v22;
          if ( v27 <= v22 )
            v28 = *v24;
          v29 = v28;
          memmove(v21, &v24[(unsigned __int8)(v25 - v27) + 136], v28);
          v21 += v29;
          v22 -= v29;
          *v24 -= v29;
          v34 = v21;
        }
        else
        {
          v13 = sub_1E5DD0FD300(a1 + 16, v5);
          if ( v13 )
            goto LABEL_77;
          v21 = v34;
        }
        if ( !v22 )
          break;
        v5 = v32;
      }
    }
    v13 = 0;
  }
LABEL_77:
  v14 = v11;
  if ( v13 )
  {
LABEL_78:
    v30 = *(_DWORD *)a1;
    sub_1E5DD0FC320(a1);
    *(_DWORD *)a1 = v30;
    if ( v14 )
    {
      memset(v14, 33, a3);
      goto LABEL_81;
    }
  }
  if ( v11 )
  {
LABEL_81:
    v20 = v33;
    if ( !v33 )
      return (unsigned int)-151;
    v19 = v31;
    if ( v31 )
      goto LABEL_84;
    goto LABEL_85;
  }
  return v13;
}

