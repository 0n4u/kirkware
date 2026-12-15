// RVA 0x48B3C0  EA 0x1E5DD08B3C0  size 592
// name sub_1E5DD08B3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08B3C0(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned __int64 *a7,
        unsigned __int64 a8)
{
  unsigned int v8; // esi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v17; // r8
  bool v18; // cf

  v8 = 0;
  v10 = *a7;
  if ( *a7 >= a8 )
  {
LABEL_20:
    if ( *a7 != v10 )
      a1[82] = sub_1E5DD091280(v10 + a6, *a7 - v10, (unsigned int)a1[82]);
    return v8;
  }
  v11 = *a7;
  while ( 2 )
  {
    v12 = *a1;
    switch ( *a1 )
    {
      case 0:
        *(_BYTE *)(v11 + a6) = 0;
        *a1 = 1;
        goto LABEL_17;
      case 1:
        v13 = sub_1E5DD0369E0(*((_QWORD *)a1 + 1), v12, 0x1E5DCC00000uLL, v11);
        v8 = sub_1E5DD091290(v13, (int)a1 + 320, a6, (_DWORD)a7, a8);
        if ( v8 != 1 )
          goto LABEL_20;
        v8 = 0;
        *a1 = 4;
        *((_QWORD *)a1 + 40) = 0;
        goto LABEL_19;
      case 2:
      case 3:
        if ( (_DWORD)v12 == 2 )
          v14 = *((_QWORD *)a1 + 24);
        else
          v14 = *((_QWORD *)a1 + 23);
        goto LABEL_13;
      case 4:
        if ( sub_1E5DD08ADF0((_QWORD *)a1 + 2, 2) )
        {
          *((_QWORD *)a1 + 40) = (unsigned int)sub_1E5DD08B000(*((_QWORD *)a1 + 1));
          *a1 = 5;
          goto LABEL_18;
        }
        v14 = *((_QWORD *)a1 + 24);
        *a1 = 2;
LABEL_13:
        v8 = sub_1E5DD091290(v14, (int)a1 + 320, a6, (_DWORD)a7, a8);
        if ( v8 != 1 )
          goto LABEL_20;
        v8 = 0;
        ++*a1;
        *((_QWORD *)a1 + 40) = 0;
        goto LABEL_19;
      case 5:
        v15 = *((_QWORD *)a1 + 40);
        if ( v15 )
        {
          *((_QWORD *)a1 + 40) = v15 - 1;
          *(_BYTE *)(v11 + a6) = 0;
LABEL_17:
          *a7 = v11 + 1;
LABEL_18:
          v8 = 0;
LABEL_19:
          v11 = *a7;
          if ( *a7 >= a8 )
            goto LABEL_20;
          continue;
        }
        a1[82] = sub_1E5DD091280(v10 + a6, v11 - v10, (unsigned int)a1[82]);
        *a1 = 6;
LABEL_25:
        while ( 1 )
        {
          v17 = *a7;
          if ( *a7 == a8 )
            break;
          *(_BYTE *)(v17 + a6) = (unsigned int)a1[82] >> (8 * *((_BYTE *)a1 + 320));
          v18 = ++*((_QWORD *)a1 + 40) < 4u;
          *a7 = v17 + 1;
          if ( !v18 )
            return 1;
        }
        return 0;
      case 6:
        goto LABEL_25;
      default:
        return 11;
    }
  }
}

