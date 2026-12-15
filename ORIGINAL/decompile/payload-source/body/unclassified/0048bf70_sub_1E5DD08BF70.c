// RVA 0x48bf70  size 884 B  kind function
// class -
// symbol sub_1E5DD08BF70  category unclassified
// body is Hex-Rays output, unmodified: 0048bf70.c
// RVA 0x48BF70  EA 0x1E5DD08BF70  size 884
// name sub_1E5DD08BF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08BF70(__int64 a1, __int64 a2, unsigned __int64 *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v10; // r8
  char v11; // cl
  unsigned int v12; // esi
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rdx
  bool v17; // zf
  int v18; // eax
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rax
  char v22; // cl
  unsigned int v23; // eax
  unsigned __int64 v24; // r9
  char v25; // dl
  int v26; // r8d

  v4 = *a3;
  if ( *a3 >= a4 )
    return 10;
  v10 = *a3;
  while ( 2 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0:
        v11 = *(_BYTE *)(v10 + a2);
        *a3 = v10 + 1;
        if ( v11 )
          return 9;
        *(_DWORD *)a1 = 1;
        v12 = 0;
        goto LABEL_27;
      case 1:
        v12 = sub_1E5DD094640((int)a1 + 280, (int)a1 + 304, a2, (_DWORD)a3, a4);
        if ( v12 != 1 )
          goto LABEL_28;
        v13 = *(_QWORD *)(a1 + 280);
        if ( v13 != *(_QWORD *)(a1 + 24) )
          return 9;
        v12 = 0;
        v14 = 2;
        *(_QWORD *)(a1 + 304) = 0;
        if ( !v13 )
          v14 = 4;
        *(_DWORD *)a1 = v14;
        goto LABEL_27;
      case 2:
      case 3:
        v15 = 288;
        if ( *(_DWORD *)a1 != 2 )
          v15 = 296;
        v12 = sub_1E5DD094640((int)a1 + v15, (int)a1 + 304, a2, (_DWORD)a3, a4);
        if ( v12 != 1 )
          goto LABEL_28;
        v16 = *(_QWORD *)(a1 + 288);
        v12 = 0;
        v17 = *(_DWORD *)a1 == 2;
        *(_QWORD *)(a1 + 304) = 0;
        if ( v17 )
        {
          if ( (unsigned __int64)(v16 - 5) > 0x7FFFFFFFFFFFFFF7LL )
            return 9;
          *(_DWORD *)a1 = 3;
        }
        else
        {
          sub_1E5DD08BE00((_QWORD *)(a1 + 144), v16, *(_QWORD *)(a1 + 296));
          if ( *(_QWORD *)(a1 + 8) < *(_QWORD *)(a1 + 144)
            || *(_QWORD *)(a1 + 16) < *(_QWORD *)(a1 + 152)
            || *(_QWORD *)(a1 + 32) < *(_QWORD *)(a1 + 168) )
          {
            return 9;
          }
          v17 = (*(_QWORD *)(a1 + 280))-- == 1;
          v18 = 2;
          if ( v17 )
            v18 = 4;
          *(_DWORD *)a1 = v18;
        }
        goto LABEL_27;
      case 4:
        v19 = *(_QWORD *)(a1 + 168);
        v20 = sub_1E5DD091390(*(_QWORD *)(a1 + 160));
        *(_DWORD *)a1 = 5;
        *(_QWORD *)(a1 + 304) = -((_DWORD)v19 + v20 + 1) & 3;
        goto LABEL_25;
      case 5:
LABEL_25:
        v21 = *(_QWORD *)(a1 + 304);
        if ( v21 )
        {
          v12 = 0;
          *(_QWORD *)(a1 + 304) = v21 - 1;
          v22 = *(_BYTE *)(*a3 + a2);
          ++*a3;
          if ( v22 )
            return 9;
LABEL_27:
          v10 = *a3;
          if ( *a3 >= a4 )
          {
LABEL_28:
            if ( *a3 != v4 )
              *(_DWORD *)(a1 + 312) = sub_1E5DD091280(v4 + a2, *a3 - v4, *(unsigned int *)(a1 + 312));
            return v12;
          }
          continue;
        }
        if ( *(_QWORD *)(a1 + 8) != *(_QWORD *)(a1 + 144) )
          return 9;
        if ( *(_QWORD *)(a1 + 16) != *(_QWORD *)(a1 + 152) )
          return 9;
        if ( *(_QWORD *)(a1 + 32) != *(_QWORD *)(a1 + 168) )
          return 9;
        sub_1E5DD08B800((__int64 *)(a1 + 40), 10);
        sub_1E5DD08B800((__int64 *)(a1 + 176), 10);
        v23 = sub_1E5DD08B880(0xAu);
        if ( memcmp((const void *)(a1 + 40), (const void *)(a1 + 176), v23) )
          return 9;
        *(_DWORD *)(a1 + 312) = sub_1E5DD091280(v4 + a2, *a3 - v4, *(unsigned int *)(a1 + 312));
        *(_DWORD *)a1 = 6;
LABEL_36:
        while ( 1 )
        {
          v24 = *a3;
          if ( *a3 == a4 )
            break;
          v25 = *(_BYTE *)(v24 + a2);
          v26 = *(_DWORD *)(a1 + 312) >> (8 * *(_BYTE *)(a1 + 304));
          *a3 = v24 + 1;
          if ( (_BYTE)v26 != v25 )
            return 9;
          if ( ++*(_QWORD *)(a1 + 304) >= 4u )
            return 1;
        }
        return 0;
      case 6:
        goto LABEL_36;
      default:
        return 11;
    }
  }
}

