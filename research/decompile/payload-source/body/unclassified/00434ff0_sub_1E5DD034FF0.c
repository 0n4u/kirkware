// RVA 0x434ff0  size 678 B  kind function
// class -
// symbol sub_1E5DD034FF0  category unclassified
// body is Hex-Rays output, unmodified: 00434ff0.c
// RVA 0x434FF0  EA 0x1E5DD034FF0  size 678
// name sub_1E5DD034FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD034FF0(__int64 a1, char *a2, char a3)
{
  char *v4; // rsi
  __int64 v6; // rbx
  char v7; // cl
  size_t v8; // rbx
  _QWORD *v9; // rbp
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 i; // r14
  char v13; // al
  __int64 v14; // rax
  _QWORD *v15; // rbp
  unsigned int v16; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbp
  char *v21; // rdi
  char *v22; // rcx
  char *v23; // r8
  char v24; // al
  char *v25; // rdx
  char j; // al
  char v27; // al

  v4 = a2;
  if ( *a2 != 13 && *a2 != 10 )
  {
    v6 = sub_1E5DD0BDD7C(a2, 13);
    if ( v6 || (v6 = sub_1E5DD0BDD7C(v4, 10)) != 0 )
    {
      v7 = *v4;
      v8 = v6 - (_QWORD)v4;
      if ( *v4 != 32 && v7 != 9 )
        goto LABEL_30;
      v9 = *(_QWORD **)(a1 + 4752);
      if ( v9 )
      {
        v10 = v9[5];
        v11 = -1;
        do
          ++v11;
        while ( *(_BYTE *)(v10 + v11) );
        for ( i = v10 - (_QWORD)v9 - 53; v8; --v8 )
        {
          v13 = v4[v8 - 1];
          if ( v13 != 32 && v13 != 9 && (unsigned __int8)(v13 - 10) > 3u )
            break;
        }
        for ( ; v8 > 1; ++v4 )
        {
          if ( v7 != 32 && v7 != 9 )
            break;
          v7 = v4[1];
          if ( v7 != 32 && v7 != 9 )
            break;
          --v8;
        }
        sub_1E5DCFFDD10((__int64)v9);
        v14 = sub_1E5DCFE96D0(v9, v8 + v11 + 58 + i);
        v15 = (_QWORD *)v14;
        if ( v14 )
        {
          *(_QWORD *)(v14 + 32) = v14 + 53;
          v18 = v14 + i + 53;
          v15[5] = v18;
          memmove((void *)(v18 + v11), v4, v8);
          *(_BYTE *)(v11 + v15[5] + v8) = 0;
          sub_1E5DCFFDB20((_QWORD *)(a1 + 4624), (__int64)v15, v15);
          v16 = 0;
          *(_QWORD *)(a1 + 4752) = v15;
        }
        else
        {
          return 27;
        }
        return v16;
      }
      if ( v8 )
      {
        while ( *v4 == 32 || *v4 == 9 )
        {
          ++v4;
          if ( !--v8 )
            return 8;
        }
LABEL_30:
        v19 = off_1E5DD2F6DB8(1);
        v20 = v19;
        if ( !v19 )
          return 27;
        v21 = (char *)(v19 + 53);
        memmove((void *)(v19 + 53), v4, v8);
        *(_BYTE *)(v8 + v20 + 53) = 0;
        v22 = &v21[v8 - 1];
        v23 = v21;
        if ( a3 == 16 )
        {
          if ( *v21 != 58 )
          {
LABEL_38:
            v16 = 43;
            off_1E5DD2F6DA0((LPVOID)v20);
            return v16;
          }
          ++v21;
        }
        v24 = *v21;
        if ( *v21 )
        {
          while ( 1 )
          {
            v25 = v21++;
            if ( v24 == 58 )
              break;
            v24 = *v21;
            if ( !*v21 )
              goto LABEL_38;
          }
          *v25 = 0;
          for ( j = *v21; j; j = *++v21 )
          {
            if ( j != 32 && j != 9 )
              break;
          }
          for ( ; v22 > v21; *v22-- = 0 )
          {
            v27 = *v22;
            if ( *v22 != 32 && v27 != 9 && (unsigned __int8)(v27 - 10) > 3u )
              break;
          }
          *(_QWORD *)(v20 + 32) = v23;
          *(_QWORD *)(v20 + 40) = v21;
          *(_BYTE *)(v20 + 52) = a3;
          v16 = 0;
          *(_DWORD *)(v20 + 48) = *(_DWORD *)(a1 + 3256);
          sub_1E5DCFFDB20((_QWORD *)(a1 + 4624), v20, (_QWORD *)v20);
          *(_QWORD *)(a1 + 4752) = v20;
          return v16;
        }
        goto LABEL_38;
      }
    }
    return 8;
  }
  return 0;
}

