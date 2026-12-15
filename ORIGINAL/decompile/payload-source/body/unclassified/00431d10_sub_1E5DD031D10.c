// RVA 0x431d10  size 3080 B  kind function
// class -
// symbol sub_1E5DD031D10  category unclassified
// body is Hex-Rays output, unmodified: 00431d10.c
// RVA 0x431D10  EA 0x1E5DD031D10  size 3080
// name sub_1E5DD031D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD031D10(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r13
  __int64 *v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int8 v8; // al
  bool v9; // cf
  bool v10; // zf
  _DWORD *v11; // rsi
  _DWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // rsi
  __int64 v16; // r14
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // al
  int v26; // ecx
  unsigned int v27; // edx
  __int64 v28; // rcx
  unsigned int v29; // eax
  int v30; // ecx
  __int64 v31; // rdx
  char *i; // rcx
  char v33; // al
  unsigned int v34; // eax
  int v35; // ecx
  int v36; // ecx
  unsigned __int8 v37; // al
  unsigned int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  __int64 v41; // rax
  int v42; // ecx
  __int64 v43; // rax
  int v44; // ecx
  unsigned int v45; // ecx
  int v46; // ecx
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rax
  int v50; // ecx
  int v51; // ecx
  __int64 v52; // rax
  __int64 v53; // rcx
  unsigned __int8 v54; // al
  unsigned int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rcx
  unsigned __int8 v58; // al
  unsigned __int8 v59; // al
  unsigned int v60; // ecx
  __int64 v61; // rax
  unsigned __int8 v62; // al
  unsigned int v63; // ecx
  __int64 v64; // rax
  __int64 v65; // rcx
  void *v66; // rcx
  __int64 v68; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v69; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int8 *v70; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 *v71; // [rsp+38h] [rbp-10h] BYREF
  _BYTE *v72; // [rsp+90h] [rbp+48h]
  unsigned __int8 v73; // [rsp+98h] [rbp+50h] BYREF
  unsigned __int64 v74; // [rsp+A0h] [rbp+58h]
  __int64 v75; // [rsp+A8h] [rbp+60h]

  v75 = a4;
  v72 = a1;
  v4 = a3 * a2;
  v5 = *(__int64 **)(*(_QWORD *)(a4 + 4976) + 48LL);
  v6 = 0;
  v74 = 0;
  v7 = *v5;
  if ( *(_DWORD *)(v7 + 12) )
    goto LABEL_193;
  if ( *(_DWORD *)v7 )
  {
    if ( !v4 )
      return v4;
  }
  else
  {
    if ( !v4 )
      return v4;
    v8 = *a1 - 48;
    v9 = v8 < 9u;
    v10 = v8 == 9;
    v6 = v74;
    *(_DWORD *)v7 = (v9 || v10) + 1;
  }
  v11 = (_DWORD *)(v7 + 4);
  v12 = (_DWORD *)(v7 + 4);
  while ( 1 )
  {
    v10 = *(_QWORD *)(v7 + 16) == 0;
    v73 = a1[v6];
    if ( v10 )
    {
      v13 = sub_1E5DD042380();
      *(_QWORD *)(v7 + 16) = v13;
      if ( !v13 )
        goto LABEL_192;
      *(_QWORD *)(v7 + 32) = 0;
      *(_DWORD *)(v7 + 24) = 0;
      sub_1E5DCFE85A0((_QWORD *)(v13 + 160), 10000);
      v12 = v11;
    }
    v14 = *(_QWORD *)(v7 + 16);
    if ( (unsigned int)sub_1E5DCFE8560(v14 + 160, (__int64)&v73, 1) )
    {
LABEL_192:
      *(_DWORD *)(v7 + 12) = 27;
      goto LABEL_193;
    }
    v15 = bxz::detail::bz_stream_wrapper::vfunc5(v14 + 160);
    v16 = sub_1E5DCC0EAB0(v14 + 160);
    if ( *(_DWORD *)v7 == 1 )
      break;
    if ( *(_DWORD *)v7 != 2 )
    {
      ++v4;
      goto LABEL_193;
    }
    switch ( *v12 )
    {
      case 0:
        v29 = *(_DWORD *)(v7 + 24) + 1;
        *(_DWORD *)(v7 + 24) = v29;
        if ( v29 >= 9 )
        {
          if ( v29 != 9 || v73 != 32 )
            goto LABEL_43;
          *v12 = 1;
          *(_DWORD *)(v7 + 8) = 0;
        }
        else if ( !sub_1E5DD0BDD7C("0123456789-", (unsigned int)(char)v73) )
        {
          goto LABEL_43;
        }
        break;
      case 1:
        v26 = *(_DWORD *)(v7 + 8);
        v27 = *(_DWORD *)(v7 + 24) + 1;
        *(_DWORD *)(v7 + 24) = v27;
        if ( v26 )
        {
          if ( v26 == 1 )
          {
            if ( v73 == 32 )
            {
              v28 = *(_QWORD *)(v7 + 32);
              *(_QWORD *)(v7 + 64) = v28;
              *(_BYTE *)(v28 + v27 + v16 - 1) = 0;
              *v12 = 2;
              *(_DWORD *)(v7 + 8) = 0;
              *(_DWORD *)(v7 + 24) = 0;
            }
            else if ( !sub_1E5DD0BDD7C("APM0123456789:", (unsigned int)(char)v73) )
            {
              goto LABEL_43;
            }
          }
        }
        else if ( v73 != 32 && v73 != 9 )
        {
          *(_DWORD *)(v7 + 8) = 1;
        }
        break;
      case 2:
        v22 = *(_DWORD *)(v7 + 8);
        if ( v22 )
        {
          if ( v22 == 1 )
          {
            v23 = (unsigned int)(*(_DWORD *)(v7 + 24) + 1);
            v10 = v73 == 32;
            *(_DWORD *)(v7 + 24) = v23;
            if ( v10 )
            {
              *(_BYTE *)(*(_QWORD *)(v7 + 32) + v23 + v16 - 1) = 0;
              v24 = 0;
              while ( 1 )
              {
                v25 = aDir[v24++];
                if ( v25 != *(_BYTE *)(v16 + *(_QWORD *)(v7 + 32) + v24 - 1) )
                  break;
                if ( v24 == 6 )
                {
                  *(_DWORD *)(v14 + 8) = 1;
                  *(_QWORD *)(v14 + 40) = 0;
                  goto LABEL_37;
                }
              }
              if ( (unsigned int)sub_1E5DD014AA0(
                                   (unsigned __int8 *)(v16 + *(_QWORD *)(v7 + 32)),
                                   &v71,
                                   10,
                                   (__int64 *)(v14 + 40)) )
                goto LABEL_43;
              *(_DWORD *)(*(_QWORD *)(v7 + 16) + 8LL) = 0;
LABEL_37:
              *(_DWORD *)(*(_QWORD *)(v7 + 16) + 96LL) |= 0x40u;
              *(_DWORD *)(v7 + 24) = 0;
              *(_QWORD *)(v7 + 4) = 3;
            }
          }
          break;
        }
        goto LABEL_158;
      case 3:
        v17 = *(_DWORD *)(v7 + 8);
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            if ( v18 == 1 )
            {
              if ( v73 != 10 )
                goto LABEL_43;
              v19 = v75;
              *(_QWORD *)(v7 + 40) = *(_QWORD *)(v7 + 32);
              v20 = sub_1E5DD032B40(v19, v14);
              if ( v20 )
                goto LABEL_151;
              *v12 = 0;
              *(_DWORD *)(v7 + 8) = 0;
            }
          }
          else
          {
            ++*(_DWORD *)(v7 + 24);
            if ( v73 == 13 )
            {
              *(_DWORD *)(v7 + 8) = 2;
              *(_BYTE *)(v16 + v15 - 1) = 0;
            }
            else if ( v73 == 10 )
            {
              v21 = v75;
              *(_QWORD *)(v7 + 40) = *(_QWORD *)(v7 + 32);
              *(_BYTE *)(v16 + v15 - 1) = 0;
              v20 = sub_1E5DD032B40(v21, v14);
              if ( v20 )
                goto LABEL_151;
              *(_QWORD *)(v7 + 4) = 0;
            }
          }
          break;
        }
LABEL_158:
        if ( v73 != 32 )
        {
LABEL_159:
          *(_DWORD *)(v7 + 24) = 1;
          *(_QWORD *)(v7 + 32) = v15 - 1;
          *(_DWORD *)(v7 + 8) = 1;
        }
        break;
    }
LABEL_188:
    v12 = (_DWORD *)(v7 + 4);
    v6 = ++v74;
LABEL_189:
    if ( v6 >= v4 )
      return v4;
    a1 = v72;
    v11 = (_DWORD *)(v7 + 4);
  }
  switch ( *v12 )
  {
    case 0:
      v30 = *(_DWORD *)(v7 + 8);
      if ( !v30 )
      {
        if ( v73 != 116 )
        {
          *v12 = 1;
          sub_1E5DCFE85C0((_QWORD *)(v14 + 160));
          v6 = v74;
          goto LABEL_189;
        }
        ++*(_DWORD *)(v7 + 24);
        *(_DWORD *)(v7 + 8) = 1;
        goto LABEL_188;
      }
      if ( v30 != 1 )
        goto LABEL_188;
      v31 = *(unsigned int *)(v7 + 24);
      *(_DWORD *)(v7 + 24) = v31 + 1;
      if ( v73 == 13 )
      {
        *(_DWORD *)(v7 + 24) = v31;
        sub_1E5DCFE85E0((__int64 *)(v14 + 160), v15 - 1);
        goto LABEL_188;
      }
      if ( v73 != 10 )
        goto LABEL_188;
      *(_BYTE *)(v31 + v16) = 0;
      if ( (unsigned int)sub_1E5DD16BE50("total ", (const char *)v16, 6) )
        goto LABEL_43;
      for ( i = (char *)(v16 + 6); ; ++i )
      {
        v33 = *i;
        if ( *i != 32 && v33 != 9 )
          break;
      }
      if ( v33 < 48 )
      {
LABEL_67:
        if ( v33 )
          goto LABEL_43;
        *(_DWORD *)(v7 + 4) = 1;
        sub_1E5DCFE85C0((_QWORD *)(v14 + 160));
        goto LABEL_188;
      }
      while ( (unsigned __int8)v33 <= 0x39u )
      {
        v33 = *++i;
        if ( v33 < 48 )
          goto LABEL_67;
      }
LABEL_43:
      *(_DWORD *)(v7 + 12) = 87;
LABEL_193:
      v66 = *(void **)(v7 + 16);
      if ( v66 )
      {
        sub_1E5DD0423A0(v66);
        *(_QWORD *)(v7 + 16) = 0;
      }
      return v4;
    case 1:
      switch ( v73 )
      {
        case '-':
          *(_DWORD *)(v14 + 8) = 0;
          break;
        case 'D':
          *(_DWORD *)(v14 + 8) = 7;
          break;
        case 'b':
          *(_DWORD *)(v14 + 8) = 3;
          break;
        case 'c':
          *(_DWORD *)(v14 + 8) = 4;
          break;
        case 'd':
          *(_DWORD *)(v14 + 8) = 1;
          break;
        case 'l':
          *(_DWORD *)(v14 + 8) = 2;
          break;
        case 'p':
          *(_DWORD *)(v14 + 8) = 5;
          break;
        case 's':
          *(_DWORD *)(v14 + 8) = 6;
          break;
        default:
          goto LABEL_43;
      }
      *(_DWORD *)(v7 + 4) = 2;
      *(_DWORD *)(v7 + 24) = 0;
      *(_QWORD *)(v7 + 32) = 1;
      goto LABEL_188;
    case 2:
      v34 = *(_DWORD *)(v7 + 24) + 1;
      *(_DWORD *)(v7 + 24) = v34;
      if ( v34 > 9 )
      {
        if ( v34 == 10 )
        {
          if ( v73 != 32 )
            goto LABEL_43;
          *(_BYTE *)(v16 + 10) = 0;
          v35 = sub_1E5DD032A20(v16 + *(_QWORD *)(v7 + 32));
          if ( (v35 & 0x1000000) != 0 )
            goto LABEL_43;
          *(_DWORD *)(*(_QWORD *)(v7 + 16) + 96LL) |= 8u;
          *(_DWORD *)(*(_QWORD *)(v7 + 16) + 24LL) = v35;
          *(_QWORD *)(v7 + 72) = *(_QWORD *)(v7 + 32);
          *(_DWORD *)(v7 + 24) = 0;
          *(_QWORD *)(v7 + 4) = 3;
        }
      }
      else if ( !sub_1E5DD0BDD7C("rwx-tTsS", (unsigned int)(char)v73) )
      {
        goto LABEL_43;
      }
      goto LABEL_188;
    case 3:
      v36 = *(_DWORD *)(v7 + 8);
      if ( !v36 )
        goto LABEL_98;
      if ( v36 != 1 )
        goto LABEL_188;
      v37 = v73;
      v38 = *(_DWORD *)(v7 + 24) + 1;
      *(_DWORD *)(v7 + 24) = v38;
      if ( v37 != 32 )
        goto LABEL_96;
      *(_BYTE *)(*(_QWORD *)(v7 + 32) + v38 + v16 - 1) = 0;
      v39 = sub_1E5DD0C6A98(v16 + *(_QWORD *)(v7 + 32), &v69, 10);
      if ( !*v69 && (unsigned int)(v39 + 0x7FFFFFFF) <= 0xFFFFFFFD )
      {
        *(_DWORD *)(*(_QWORD *)(v7 + 16) + 96LL) |= 0x80u;
        *(_DWORD *)(*(_QWORD *)(v7 + 16) + 48LL) = v39;
      }
      *(_QWORD *)(v7 + 4) = 4;
      *(_DWORD *)(v7 + 24) = 0;
      *(_QWORD *)(v7 + 32) = 0;
      goto LABEL_188;
    case 4:
      v40 = *(_DWORD *)(v7 + 8);
      if ( !v40 )
        goto LABEL_158;
      if ( v40 == 1 )
      {
        v41 = (unsigned int)(*(_DWORD *)(v7 + 24) + 1);
        v10 = v73 == 32;
        *(_DWORD *)(v7 + 24) = v41;
        if ( v10 )
        {
          *(_BYTE *)(*(_QWORD *)(v7 + 32) + v41 + v16 - 1) = 0;
          *(_QWORD *)(v7 + 48) = *(_QWORD *)(v7 + 32);
          *v12 = 5;
          *(_DWORD *)(v7 + 8) = 0;
          *(_QWORD *)(v7 + 32) = 0;
          *(_DWORD *)(v7 + 24) = 0;
        }
      }
      goto LABEL_188;
    case 5:
      v42 = *(_DWORD *)(v7 + 8);
      if ( !v42 )
        goto LABEL_158;
      if ( v42 == 1 )
      {
        v43 = (unsigned int)(*(_DWORD *)(v7 + 24) + 1);
        v10 = v73 == 32;
        *(_DWORD *)(v7 + 24) = v43;
        if ( v10 )
        {
          *(_BYTE *)(*(_QWORD *)(v7 + 32) + v43 + v16 - 1) = 0;
          *(_QWORD *)(v7 + 56) = *(_QWORD *)(v7 + 32);
          *v12 = 6;
          *(_DWORD *)(v7 + 8) = 0;
          *(_QWORD *)(v7 + 32) = 0;
          *(_DWORD *)(v7 + 24) = 0;
        }
      }
      goto LABEL_188;
    case 6:
      v44 = *(_DWORD *)(v7 + 8);
      if ( v44 )
      {
        if ( v44 == 1 )
        {
          v37 = v73;
          v45 = *(_DWORD *)(v7 + 24) + 1;
          *(_DWORD *)(v7 + 24) = v45;
          if ( v37 == 32 )
          {
            *(_BYTE *)(*(_QWORD *)(v7 + 32) + v45 + v16 - 1) = 0;
            if ( !(unsigned int)sub_1E5DD014AA0((unsigned __int8 *)(v16 + *(_QWORD *)(v7 + 32)), &v70, 10, &v68) )
            {
              if ( !*v70 && (unsigned __int64)(v68 + 0x7FFFFFFFFFFFFFFFLL) <= 0xFFFFFFFFFFFFFFFDuLL )
              {
                *(_DWORD *)(*(_QWORD *)(v7 + 16) + 96LL) |= 0x40u;
                *(_QWORD *)(*(_QWORD *)(v7 + 16) + 40LL) = v68;
              }
              *(_QWORD *)(v7 + 4) = 7;
              *(_DWORD *)(v7 + 24) = 0;
              *(_QWORD *)(v7 + 32) = 0;
            }
          }
          else
          {
LABEL_96:
            if ( (unsigned __int8)(v37 - 48) > 9u )
              goto LABEL_43;
          }
        }
        goto LABEL_188;
      }
LABEL_98:
      if ( v73 == 32 )
        goto LABEL_188;
      if ( (unsigned __int8)(v73 - 48) > 9u )
        goto LABEL_43;
      goto LABEL_159;
    case 7:
      switch ( *(_DWORD *)(v7 + 8) )
      {
        case 0:
          if ( v73 == 32 )
            goto LABEL_188;
          if ( (unsigned __int8)(v73 - 48) <= 9u
            || (unsigned __int8)(v73 - 97) <= 0x19u
            || (unsigned __int8)(v73 - 65) <= 0x19u )
          {
            goto LABEL_159;
          }
          goto LABEL_43;
        case 1:
          ++*(_DWORD *)(v7 + 24);
          v46 = v73;
          if ( v73 != 32 )
            goto LABEL_125;
          *(_DWORD *)(v7 + 8) = 2;
          goto LABEL_188;
        case 2:
          ++*(_DWORD *)(v7 + 24);
          if ( v73 == 32 )
            goto LABEL_188;
          if ( (unsigned __int8)(v73 - 48) > 9u
            && (unsigned __int8)(v73 - 97) > 0x19u
            && (unsigned __int8)(v73 - 65) > 0x19u )
          {
            goto LABEL_43;
          }
          *(_DWORD *)(v7 + 8) = 3;
          goto LABEL_188;
        case 3:
          ++*(_DWORD *)(v7 + 24);
          v46 = v73;
          if ( v73 == 32 )
          {
            *(_DWORD *)(v7 + 8) = 4;
            goto LABEL_188;
          }
LABEL_125:
          v47 = (unsigned int)(v46 - 46);
          if ( (unsigned __int8)(v46 - 46) > 0x2Cu )
            goto LABEL_144;
          v48 = 0x1FFFFFF80FFDLL;
          goto LABEL_143;
        case 4:
          ++*(_DWORD *)(v7 + 24);
          if ( v73 == 32 )
            goto LABEL_188;
          if ( (unsigned __int8)(v73 - 48) > 9u
            && (unsigned __int8)(v73 - 97) > 0x19u
            && (unsigned __int8)(v73 - 65) > 0x19u )
          {
            goto LABEL_43;
          }
          *(_DWORD *)(v7 + 8) = 5;
          goto LABEL_188;
        case 5:
          v46 = v73;
          v49 = (unsigned int)(*(_DWORD *)(v7 + 24) + 1);
          *(_DWORD *)(v7 + 24) = v49;
          if ( (_BYTE)v46 == 32 )
          {
            *(_BYTE *)(*(_QWORD *)(v7 + 32) + v49 + v16 - 1) = 0;
            *(_QWORD *)(v7 + 64) = *(_QWORD *)(v7 + 32);
            *v12 = (*(_DWORD *)(v14 + 8) == 2) + 8;
            *(_DWORD *)(v7 + 8) = 0;
          }
          else
          {
            v47 = (unsigned int)(v46 - 46);
            if ( (unsigned __int8)(v46 - 46) > 0x2Cu )
              goto LABEL_144;
            v48 = 0x1FFFFFF81FFDLL;
LABEL_143:
            if ( !_bittest64(&v48, v47) )
            {
LABEL_144:
              if ( (unsigned __int8)(v46 - 97) > 0x19u )
                goto LABEL_43;
            }
          }
          break;
        default:
          goto LABEL_188;
      }
      goto LABEL_188;
    case 8:
      v50 = *(_DWORD *)(v7 + 8);
      if ( !v50 )
        goto LABEL_158;
      v51 = v50 - 1;
      if ( v51 )
      {
        if ( v51 == 1 )
        {
          if ( v73 != 10 )
            goto LABEL_43;
          *(_BYTE *)(*(_QWORD *)(v7 + 32) + *(unsigned int *)(v7 + 24) + v16 - 1) = 0;
          v52 = *(_QWORD *)(v7 + 32);
          *v12 = 1;
          v53 = v75;
          *(_QWORD *)(v7 + 40) = v52;
          v20 = sub_1E5DD032B40(v53, v14);
          if ( v20 )
          {
LABEL_151:
            *(_DWORD *)(v7 + 12) = v20;
            goto LABEL_193;
          }
        }
      }
      else
      {
        v54 = v73;
        v55 = *(_DWORD *)(v7 + 24) + 1;
        *(_DWORD *)(v7 + 24) = v55;
        if ( v54 == 13 )
        {
          *(_DWORD *)(v7 + 8) = 2;
        }
        else if ( v54 == 10 )
        {
          v56 = *(_QWORD *)(v7 + 32) + v55;
          v57 = v75;
          *(_BYTE *)(v56 + v16 - 1) = 0;
          *(_QWORD *)(v7 + 40) = *(_QWORD *)(v7 + 32);
          *(_DWORD *)(v7 + 4) = 1;
          v20 = sub_1E5DD032B40(v57, v14);
          if ( v20 )
            goto LABEL_151;
        }
      }
      goto LABEL_188;
    case 9:
      switch ( *(_DWORD *)(v7 + 8) )
      {
        case 0:
          goto LABEL_158;
        case 1:
          ++*(_DWORD *)(v7 + 24);
          if ( v73 == 32 )
          {
            *(_DWORD *)(v7 + 8) = 2;
          }
          else if ( v73 == 13 || v73 == 10 )
          {
            goto LABEL_43;
          }
          goto LABEL_188;
        case 2:
          ++*(_DWORD *)(v7 + 24);
          v58 = v73;
          if ( v73 != 45 )
            goto LABEL_167;
          *(_DWORD *)(v7 + 8) = 3;
          goto LABEL_188;
        case 3:
          ++*(_DWORD *)(v7 + 24);
          v58 = v73;
          if ( v73 == 62 )
          {
            *(_DWORD *)(v7 + 8) = 4;
          }
          else
          {
LABEL_167:
            if ( v58 == 13 || v58 == 10 )
              goto LABEL_43;
            *(_DWORD *)(v7 + 8) = 1;
          }
          goto LABEL_188;
        case 4:
          v59 = v73;
          v60 = *(_DWORD *)(v7 + 24) + 1;
          *(_DWORD *)(v7 + 24) = v60;
          if ( v59 == 32 )
          {
            v61 = *(_QWORD *)(v7 + 32) + v60;
            *(_DWORD *)(v7 + 8) = 5;
            *(_BYTE *)(v61 + v16 - 4) = 0;
            *(_QWORD *)(v7 + 40) = *(_QWORD *)(v7 + 32);
            *(_DWORD *)(v7 + 24) = 0;
            *(_QWORD *)(v7 + 32) = 0;
          }
          else
          {
            if ( v59 == 13 || v59 == 10 )
              goto LABEL_43;
            *(_DWORD *)(v7 + 8) = 1;
          }
          goto LABEL_188;
        case 5:
          if ( v73 == 13 || v73 == 10 )
            goto LABEL_43;
          *(_DWORD *)(v7 + 8) = 6;
          *(_QWORD *)(v7 + 32) = v15 - 1;
          *(_DWORD *)(v7 + 24) = 1;
          goto LABEL_188;
        case 6:
          v62 = v73;
          v63 = *(_DWORD *)(v7 + 24) + 1;
          *(_DWORD *)(v7 + 24) = v63;
          if ( v62 == 13 )
          {
            *(_DWORD *)(v7 + 8) = 7;
          }
          else if ( v62 == 10 )
          {
            v64 = v63;
LABEL_186:
            v65 = v75;
            *(_BYTE *)(*(_QWORD *)(v7 + 32) + v64 + v16 - 1) = 0;
            *(_QWORD *)(v7 + 80) = *(_QWORD *)(v7 + 32);
            v20 = sub_1E5DD032B40(v65, v14);
            if ( v20 )
              goto LABEL_151;
            *(_DWORD *)(v7 + 4) = 1;
          }
          break;
        case 7:
          if ( v73 != 10 )
            goto LABEL_43;
          v64 = *(unsigned int *)(v7 + 24);
          goto LABEL_186;
        default:
          goto LABEL_188;
      }
      goto LABEL_188;
    default:
      goto LABEL_188;
  }
}

