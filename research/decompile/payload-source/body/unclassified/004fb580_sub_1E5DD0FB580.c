// RVA 0x4fb580  size 1098 B  kind function
// class -
// symbol sub_1E5DD0FB580  category unclassified
// body is Hex-Rays output, unmodified: 004fb580.c
// RVA 0x4FB580  EA 0x1E5DD0FB580  size 1098
// name sub_1E5DD0FB580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB580(__int64 a1, int a2, __int16 a3, const void *a4, size_t a5)
{
  unsigned int v6; // edi
  int v8; // ecx
  size_t v9; // rdx
  void *v10; // rax
  __int64 result; // rax
  unsigned int v12; // eax
  unsigned int v13; // ebp
  char v14; // r13
  size_t v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r12
  const void *v18; // r14

  v6 = (unsigned __int8)a2 | 0x2000000;
  if ( a3 != 257 )
  {
    if ( a3 == 514 )
    {
      if ( (a2 & 0xFFFFFF00) != 0x8000500 )
      {
        if ( (*(_BYTE *)(a1 + 20) & 3) == 0 )
        {
          result = sub_1E5DD0FD170(a1 + 152, v6, a4, a5);
          if ( (_DWORD)result )
            return result;
          *(_DWORD *)(a1 + 20) &= ~2u;
          *(_DWORD *)(a1 + 20) |= 1u;
          return 0;
        }
        return 4294967159LL;
      }
    }
    else if ( a3 == 515 && (a2 & 0xFFFFFF00) != 0x8000400 )
    {
      if ( (a2 & 0xFFFFFF00) != 0x8000500 || (*(_BYTE *)(a1 + 20) & 3) != 0 )
      {
        v8 = *(_DWORD *)(a1 + 20);
        if ( (*(_BYTE *)(a1 + 20) & 3) != 3 && (v8 & 4) == 0 )
        {
          v9 = a5;
          *(_QWORD *)(a1 + 8) = a5;
          if ( v9 )
          {
            v10 = (void *)sub_1E5DD0C5850(1);
            *(_QWORD *)a1 = v10;
            if ( !v10 )
              return 4294967155LL;
            memmove(v10, a4, a5);
          }
          *(_DWORD *)(a1 + 20) |= 4u;
          return 0;
        }
      }
      return 4294967159LL;
    }
    return 4294967161LL;
  }
  v12 = *(_DWORD *)(a1 + 20);
  v13 = a2 & 0xFFFFFF00;
  v14 = 0;
  v15 = 16;
  if ( (a2 & 0xFFFFFF00) == 0x8000500 )
  {
    if ( (v12 & 3) != 0 )
      return 4294967159LL;
    switch ( v6 )
    {
      case 0x2000003u:
        v16 = 16;
        break;
      case 0x2000004u:
        v16 = 20;
        break;
      case 0x2000005u:
        v16 = 20;
        break;
      case 0x2000008u:
        v16 = 28;
        break;
      case 0x2000009u:
        v16 = 32;
        break;
      case 0x200000Au:
        v16 = 48;
        break;
      case 0x200000Bu:
        v16 = 64;
        break;
      case 0x200000Cu:
        v16 = 28;
        break;
      case 0x200000Du:
        v16 = 32;
        break;
      case 0x2000010u:
        v16 = 28;
        break;
      case 0x2000011u:
        v16 = 32;
        break;
      case 0x2000012u:
        v16 = 48;
        break;
      default:
        v16 = 0;
        if ( v6 == 33554451 )
          v16 = 64;
        break;
    }
    if ( a5 != v16 )
      return 4294967161LL;
    memmove((void *)(a1 + 88), a4, a5);
    *(_DWORD *)(a1 + 20) &= ~1u;
    *(_DWORD *)(a1 + 20) |= 2u;
    *(_BYTE *)(a1 + 17) = 0;
LABEL_49:
    if ( v6 == 33554435 )
    {
LABEL_101:
      *(_BYTE *)(a1 + 16) = v15;
      return 0;
    }
    if ( v6 == 33554436 || v6 == 33554437 )
    {
      LOBYTE(v15) = 20;
      goto LABEL_101;
    }
    if ( v6 != 33554440 )
    {
      switch ( v6 )
      {
        case 0x2000009u:
          goto LABEL_95;
        case 0x200000Au:
          goto LABEL_97;
        case 0x200000Bu:
          LOBYTE(v15) = 64;
          goto LABEL_101;
      }
      if ( v6 != 33554444 )
      {
        switch ( v6 )
        {
          case 0x200000Du:
            goto LABEL_95;
          case 0x2000010u:
            goto LABEL_93;
          case 0x2000011u:
LABEL_95:
            LOBYTE(v15) = 32;
            goto LABEL_101;
        }
        if ( v6 != 33554450 )
        {
          if ( v6 == 33554451 )
            v14 = 64;
          LOBYTE(v15) = v14;
          goto LABEL_101;
        }
LABEL_97:
        LOBYTE(v15) = 48;
        goto LABEL_101;
      }
    }
LABEL_93:
    LOBYTE(v15) = 28;
    goto LABEL_101;
  }
  if ( (v12 & 3) != 0 )
  {
    v17 = a1 + 152;
  }
  else
  {
    if ( v13 == 134218752 )
      return 4294967159LL;
    v17 = a1 + 152;
    result = sub_1E5DD0FD170(a1 + 152, v6, 0, 0);
    if ( (_DWORD)result )
      return result;
    v12 = *(_DWORD *)(a1 + 20) & 0xFFFFFFFC | 1;
    *(_DWORD *)(a1 + 20) = v12;
  }
  if ( (v12 & 3) != 1 )
    return 4294967159LL;
  result = sub_1E5DD0FE1C0(v17, a4, a5);
  if ( !(_DWORD)result )
  {
    v18 = (const void *)(a1 + 88);
    result = sub_1E5DD0FDFA0(v17, a1 + 88, 64, &a5);
    if ( !(_DWORD)result )
    {
      *(_DWORD *)(a1 + 20) &= ~1u;
      *(_DWORD *)(a1 + 20) |= 2u;
      *(_BYTE *)(a1 + 17) = 0;
      if ( v13 != 134218752 )
        goto LABEL_49;
      switch ( v6 )
      {
        case 0x2000003u:
LABEL_84:
          memmove((void *)(a1 + 24), v18, v15);
          LOBYTE(v15) = 0;
          goto LABEL_101;
        case 0x2000004u:
          v15 = 20;
          goto LABEL_84;
        case 0x2000005u:
          v15 = 20;
LABEL_83:
          v18 = (const void *)(a1 + 88);
          goto LABEL_84;
      }
      if ( v6 != 33554440 )
      {
        switch ( v6 )
        {
          case 0x2000009u:
            goto LABEL_78;
          case 0x200000Au:
            goto LABEL_80;
          case 0x200000Bu:
            v15 = 64;
            goto LABEL_83;
        }
        if ( v6 != 33554444 )
        {
          switch ( v6 )
          {
            case 0x200000Du:
              goto LABEL_78;
            case 0x2000010u:
              goto LABEL_76;
            case 0x2000011u:
LABEL_78:
              v15 = 32;
              goto LABEL_83;
          }
          if ( v6 != 33554450 )
          {
            v15 = 0;
            if ( v6 == 33554451 )
              v15 = 64;
            goto LABEL_83;
          }
LABEL_80:
          v15 = 48;
          goto LABEL_83;
        }
      }
LABEL_76:
      v15 = 28;
      goto LABEL_83;
    }
  }
  return result;
}

