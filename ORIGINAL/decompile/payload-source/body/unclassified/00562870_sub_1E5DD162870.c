// RVA 0x562870  size 472 B  kind function
// class -
// symbol sub_1E5DD162870  category unclassified
// body is Hex-Rays output, unmodified: 00562870.c
// RVA 0x562870  EA 0x1E5DD162870  size 472
// name sub_1E5DD162870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162870(char **a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v7; // esi
  __int64 v8; // rbp
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rcx
  char *v12; // rcx
  unsigned int v13; // ecx
  int v14; // edx
  unsigned int v15; // esi
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  v7 = sub_1E5DD11E750(a1, a2, &v19, 49);
  if ( !v7 )
  {
    while ( 2 )
    {
      v8 = (__int64)&(*a1)[v19];
      while ( 1 )
      {
        v9 = sub_1E5DD11E750(a1, v8, &v20, 48);
        if ( v9 )
          goto LABEL_10;
        v10 = (__int64)&(*a1)[v20];
        if ( v20 < 1 )
          goto LABEL_26;
        *(_DWORD *)v3 = (unsigned __int8)**a1;
        v9 = sub_1E5DD11E750(a1, v10, (_QWORD *)(v3 + 8), 6);
        if ( v9 )
          goto LABEL_10;
        v11 = *(_QWORD *)(v3 + 8);
        *(_QWORD *)(v3 + 16) = *a1;
        v12 = &(*a1)[v11];
        *a1 = v12;
        if ( v10 - (__int64)v12 < 1 )
        {
LABEL_26:
          v15 = -9184;
          goto LABEL_21;
        }
        v13 = (unsigned __int8)*v12;
        if ( (unsigned __int8)v13 > 0x1Eu || (v14 = 1347948552, !_bittest(&v14, v13)) )
        {
          v15 = -9186;
          goto LABEL_21;
        }
        *(_DWORD *)(v3 + 24) = v13;
        ++*a1;
        v9 = sub_1E5DD11E5D0(a1, v10, (_QWORD *)(v3 + 32));
        if ( v9 )
        {
LABEL_10:
          v15 = v9 - 9088;
          if ( v9 != 9088 )
            goto LABEL_21;
        }
        else
        {
          *(_QWORD *)(v3 + 40) = *a1;
          *a1 += *(_QWORD *)(v3 + 32);
          if ( *a1 != (char *)v10 )
          {
            v15 = -9190;
            goto LABEL_21;
          }
          *(_QWORD *)(v3 + 48) = 0;
        }
        if ( *a1 == (char *)v8 )
          break;
        *(_BYTE *)(v3 + 56) = 1;
        v16 = sub_1E5DD0C5850(1);
        *(_QWORD *)(v3 + 48) = v16;
        if ( !v16 )
          goto LABEL_22;
        v3 = v16;
      }
      if ( *a1 == (char *)a2 )
        return 0;
      v17 = sub_1E5DD0C5850(1);
      *(_QWORD *)(v3 + 48) = v17;
      if ( !v17 )
      {
LABEL_22:
        v15 = -10368;
        goto LABEL_21;
      }
      v3 = v17;
      v7 = sub_1E5DD11E750(a1, a2, &v19, 49);
      if ( !v7 )
        continue;
      break;
    }
  }
  v15 = v7 - 9088;
LABEL_21:
  sub_1E5DD11E110(*(_QWORD **)(a3 + 48));
  *(_QWORD *)(a3 + 48) = 0;
  return v15;
}

