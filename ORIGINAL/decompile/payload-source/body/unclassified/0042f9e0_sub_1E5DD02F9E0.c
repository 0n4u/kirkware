// RVA 0x42f9e0  size 1900 B  kind function
// class -
// symbol sub_1E5DD02F9E0  category unclassified
// body is Hex-Rays output, unmodified: 0042f9e0.c
// RVA 0x42F9E0  EA 0x1E5DD02F9E0  size 1900
// name sub_1E5DD02F9E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02F9E0(__int64 a1, int a2, unsigned __int8 *a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v9; // r8
  unsigned int v10; // r13d
  __int64 v11; // rdx
  __int64 result; // rax
  LPVOID *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r12
  unsigned __int64 v16; // r14
  __int64 v17; // rsi
  unsigned __int8 *v18; // r15
  unsigned __int8 v19; // cl
  LPVOID *v20; // r13
  __int64 v21; // rsi
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbx
  char v30; // si
  __int64 v31; // rcx
  char v32; // r14
  int v33; // edx
  unsigned __int8 v34; // cl
  __int64 v35; // rdx
  LPVOID *p_lpMem; // rdx
  __int64 v37; // r8
  char *v38; // rbx
  char i; // al
  signed __int8 v40; // dl
  char v41; // cl
  char v42; // al
  unsigned __int8 v43; // cl
  __int64 v44; // rax
  unsigned __int8 *v45; // rbx
  __int64 v46; // rcx
  BOOL v47; // r14d
  unsigned __int64 v48; // rax
  char v49; // si
  bool v50; // zf
  unsigned int v51; // ebx
  bool v52; // [rsp+30h] [rbp-29h]
  char v53; // [rsp+34h] [rbp-25h]
  __int64 v54; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v55[4]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v56[6]; // [rsp+60h] [rbp+7h] BYREF
  LPVOID lpMem; // [rsp+C0h] [rbp+67h] BYREF
  int v58; // [rsp+C8h] [rbp+6Fh]
  __int64 v59; // [rsp+D0h] [rbp+77h]
  int v60; // [rsp+D8h] [rbp+7Fh]

  v60 = a4;
  v58 = a2;
  v7 = a1;
  v52 = 0;
  LOBYTE(a1) = 0;
  LOBYTE(lpMem) = 0;
  v9 = a2;
  v10 = a4;
  v53 = 0;
  v11 = (unsigned int)a4 >> 7;
  LOBYTE(v11) = (a4 & 0x80) != 0;
  LODWORD(v54) = v11;
  if ( !v7 )
    return 1;
  v59 = v4;
  v56[5] = v5;
  v56[4] = v6;
  if ( !a3 )
  {
    switch ( v9 )
    {
      case 0LL:
        goto LABEL_18;
      case 1LL:
        v13 = (LPVOID *)v7;
        *(_BYTE *)(v7 + 84) = 0;
        goto LABEL_16;
      case 2LL:
        v14 = 8;
        goto LABEL_15;
      case 3LL:
        v14 = 16;
        goto LABEL_15;
      case 4LL:
        v14 = 24;
        goto LABEL_15;
      case 5LL:
        v14 = 32;
        goto LABEL_15;
      case 6LL:
        *(_WORD *)(v7 + 80) = 0;
        v14 = 48;
        goto LABEL_15;
      case 7LL:
        v14 = 56;
        goto LABEL_15;
      case 8LL:
        *(_BYTE *)(v7 + 82) = 0;
        v14 = 64;
        goto LABEL_15;
      case 9LL:
        *(_BYTE *)(v7 + 83) = 0;
        v14 = 72;
        goto LABEL_15;
      case 10LL:
        v14 = 40;
LABEL_15:
        v13 = (LPVOID *)(v14 + v7);
        if ( v14 + v7 )
        {
LABEL_16:
          if ( *v13 )
          {
            off_1E5DD2F6DA0(*v13);
            *v13 = nullptr;
            return 0;
          }
        }
        else
        {
LABEL_18:
          sub_1E5DD0303F0(v7);
          *(_OWORD *)v7 = 0;
          *(_OWORD *)(v7 + 16) = 0;
          *(_OWORD *)(v7 + 32) = 0;
          *(_OWORD *)(v7 + 48) = 0;
          *(_OWORD *)(v7 + 64) = 0;
          *(_QWORD *)(v7 + 80) = 0;
        }
        result = 0;
        break;
      default:
        return 9;
    }
    return result;
  }
  v15 = -1;
  v16 = -1;
  do
    ++v16;
  while ( a3[v16] );
  if ( v16 > 0x7A1200 )
    return 3;
  switch ( v9 )
  {
    case 0LL:
      if ( !v16 )
        return 3;
      if ( sub_1E5DD02EF20(a3, nullptr, 0, (a4 & 0x204) != 0)
        || (unsigned int)sub_1E5DD02F1A0(v7, 0, (unsigned __int8 **)&lpMem, v10) )
      {
        return sub_1E5DD031410(a3, v7, v10);
      }
      v51 = sub_1E5DD0314B0(lpMem, a3, v7, v10);
      off_1E5DD2F6DA0(lpMem);
      return v51;
    case 1LL:
      v17 = -1;
      do
        ++v17;
      while ( a3[v17] );
      v18 = a3;
      if ( (unsigned __int64)(v17 - 1) > 0x27 )
        return 27;
      if ( (a4 & 8) == 0 && !sub_1E5DCFF3000(a3) )
        return 5;
      v19 = *a3;
      v20 = (LPVOID *)v7;
      LOBYTE(v54) = 0;
      if ( (unsigned __int8)(v19 - 97) > 0x19u && (unsigned __int8)(v19 - 65) > 0x19u )
        return 27;
      v21 = v17 - 1;
      if ( !v21 )
      {
LABEL_41:
        *(_BYTE *)(v7 + 84) = 0;
        goto LABEL_57;
      }
      v22 = 0xFFFFFFC0000DLL;
      while ( 2 )
      {
        v23 = *v18;
        if ( (unsigned __int8)(v23 - 48) <= 9u )
          goto LABEL_40;
        if ( (char)v23 < 97 )
        {
          LOBYTE(v23) = v23 - 43;
          if ( (unsigned __int8)v23 > 0x2Fu || !_bittest64(&v22, v23) )
            return 27;
        }
        else if ( (char)v23 > 122 )
        {
          return 27;
        }
LABEL_40:
        ++v18;
        if ( !--v21 )
          goto LABEL_41;
        continue;
      }
    case 2LL:
      v20 = (LPVOID *)(v7 + 8);
      goto LABEL_57;
    case 3LL:
      v20 = (LPVOID *)(v7 + 16);
      goto LABEL_57;
    case 4LL:
      v20 = (LPVOID *)(v7 + 24);
      goto LABEL_57;
    case 5LL:
      v20 = (LPVOID *)(v7 + 32);
      off_1E5DD2F6DA0(*(LPVOID *)(v7 + 40));
      *(_QWORD *)(v7 + 40) = 0;
      goto LABEL_57;
    case 6LL:
      if ( (unsigned __int8)(*a3 - 48) > 9u )
        return 4;
      *(_DWORD *)sub_1E5DD0C5C70(a1, v11, v9, a4) = 0;
      v24 = sub_1E5DD0C6C00(a3, &lpMem, 10);
      if ( *(_DWORD *)sub_1E5DD0C5C70(v26, v25, v27, v28) || v24 > 0xFFFF || *(_BYTE *)lpMem )
        return 4;
      v29 = off_1E5DD2F6DB0(a3);
      if ( !v29 )
        return 7;
      off_1E5DD2F6DA0(*(LPVOID *)(v7 + 48));
      *(_QWORD *)(v7 + 48) = v29;
      *(_WORD *)(v7 + 80) = v24;
      return 0;
    case 7LL:
      LOBYTE(lpMem) = 1;
      v20 = (LPVOID *)(v7 + 56);
      goto LABEL_57;
    case 8LL:
      v52 = (a4 & 0x80) != 0;
      v20 = (LPVOID *)(v7 + 64);
      v30 = BYTE1(a4) & 1;
      *(_BYTE *)(v7 + 82) = 1;
      v53 = BYTE1(a4) & 1;
      goto LABEL_58;
    case 9LL:
      v20 = (LPVOID *)(v7 + 72);
      *(_BYTE *)(v7 + 83) = 1;
      goto LABEL_57;
    case 10LL:
      v20 = (LPVOID *)(v7 + 40);
LABEL_57:
      v30 = 0;
LABEL_58:
      v31 = 3 * v16;
      v32 = (char)lpMem;
      sub_1E5DCFE85A0(v55, v31 + (unsigned __int8)lpMem + 1LL);
      if ( v32 )
      {
        if ( *a3 != 47 )
        {
          v33 = sub_1E5DCFE8560((__int64)v55, (__int64)"/", 1);
          if ( v33 )
            goto LABEL_81;
        }
      }
      if ( (_BYTE)v54 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v34 = *a3;
            if ( !*a3 )
              goto LABEL_99;
            v35 = 0x43FFFFFF01FFBLL;
            if ( v34 != 32 )
              break;
            if ( !v52 )
              goto LABEL_73;
            if ( (unsigned int)sub_1E5DCFE8560((__int64)v55, (__int64)"+", 1) )
              return 7;
            ++a3;
          }
          if ( ((unsigned __int8)(v34 - 45) > 0x32u || !_bittest64(&v35, (unsigned __int8)(v34 - 45)))
            && (unsigned __int8)(v34 - 97) > 0x19u
            && v34 != 126 )
          {
            if ( v34 == 47 )
            {
              if ( !v32 )
                goto LABEL_73;
            }
            else
            {
              if ( v34 != 61 || !v30 )
              {
LABEL_73:
                *(_WORD *)((char *)&lpMem + 1) = 0;
                p_lpMem = &lpMem;
                LOBYTE(lpMem) = 37;
                v37 = 3;
                BYTE1(lpMem) = a0123456789abcd_5[(unsigned __int64)v34 >> 4];
                BYTE2(lpMem) = a0123456789abcd_5[v34 & 0xF];
                goto LABEL_78;
              }
              v30 = 0;
            }
          }
          v37 = 1;
          p_lpMem = (LPVOID *)a3;
LABEL_78:
          v33 = sub_1E5DCFE8560((__int64)v55, (__int64)p_lpMem, v37);
          if ( v33 )
            goto LABEL_81;
          ++a3;
        }
      }
      v33 = sub_1E5DCFE8500((__int64)v55, (__int64)a3);
      if ( v33 )
      {
LABEL_81:
        result = 7;
        if ( v33 == 100 )
          return 31;
        return result;
      }
      v38 = (char *)sub_1E5DCC0EAB0((__int64)v55);
      for ( i = *v38; *v38; i = *v38 )
      {
        if ( i == 37
          && ((v40 = v38[1], (unsigned __int8)(v40 - 48) <= 9u)
           || (unsigned __int8)(v40 - 97) <= 5u
           || (unsigned __int8)(v40 - 65) <= 5u)
          && ((v41 = v38[2], (unsigned __int8)(v41 - 48) <= 9u)
           || (unsigned __int8)(v41 - 97) <= 5u
           || (unsigned __int8)(v41 - 65) <= 5u)
          && (v40 >= 65 && v40 <= 90 || v41 >= 65 && v41 <= 90) )
        {
          v42 = sub_1E5DCFE8270(v40);
          v43 = v38[2];
          v38[1] = v42;
          v38[2] = sub_1E5DCFE8270(v43);
          v38 += 3;
        }
        else
        {
          ++v38;
        }
      }
LABEL_99:
      v44 = sub_1E5DCC0EAB0((__int64)v55);
      v45 = (unsigned __int8 *)v44;
      if ( v53 && v44 )
      {
        v46 = *(_QWORD *)(v7 + 64);
        if ( v46 )
        {
          do
            ++v15;
          while ( *(_BYTE *)(v46 + v15) );
          v47 = v15 && *(_BYTE *)(v46 + v15 - 1) != 38;
        }
        else
        {
          v47 = 0;
          v15 = 0;
        }
        if ( v15 )
        {
          sub_1E5DCFE85A0(v56, 8000000);
          if ( !(unsigned int)sub_1E5DCFE8560((__int64)v56, *(_QWORD *)(v7 + 64), v15)
            && (!v47 || !(unsigned int)sub_1E5DCFE8560((__int64)v56, (__int64)&unk_1E5DD190DD8, 1))
            && !(unsigned int)sub_1E5DCFE8500((__int64)v56, (__int64)v45) )
          {
            sub_1E5DCFE8570((__int64)v55);
            off_1E5DD2F6DA0(*v20);
            *v20 = (LPVOID)sub_1E5DCC0EAB0((__int64)v56);
            return 0;
          }
          sub_1E5DCFE8570((__int64)v55);
          return 7;
        }
      }
      else if ( v58 == 5 )
      {
        v48 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v55);
        if ( v48 || (v60 & 0x400) == 0 )
        {
          v49 = 0;
          if ( !v48 )
            goto LABEL_127;
          if ( (_BYTE)v54 )
          {
            v50 = (unsigned int)sub_1E5DD030470(v7, v45, v48) == 0;
          }
          else
          {
            lpMem = nullptr;
            if ( (unsigned int)sub_1E5DCFE5F00(v45, v48, &lpMem, &v54, 3)
              || (unsigned int)sub_1E5DD030470(v7, lpMem, v54) )
            {
              v49 = 1;
            }
            off_1E5DD2F6DA0(lpMem);
            v50 = v49 == 0;
          }
          if ( !v50 )
          {
LABEL_127:
            sub_1E5DCFE8570((__int64)v55);
            return 21;
          }
        }
      }
      off_1E5DD2F6DA0(*v20);
      *v20 = v45;
      return 0;
    default:
      return 9;
  }
}

