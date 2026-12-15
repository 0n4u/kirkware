// RVA 0x437c70  size 402 B  kind function
// class -
// symbol sub_1E5DD037C70  category unclassified
// body is Hex-Rays output, unmodified: 00437c70.c
// RVA 0x437C70  EA 0x1E5DD037C70  size 402
// name sub_1E5DD037C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD037C70(char *a1, __int64 a2)
{
  char *v3; // rsi
  __int64 v4; // rbx
  char i; // al
  char v6; // dl
  char v7; // al
  __int64 v8; // rcx
  void *v9; // rcx
  void *v10; // rax
  char *v12; // [rsp+20h] [rbp-538h] BYREF
  _BYTE v13[256]; // [rsp+30h] [rbp-528h] BYREF
  _BYTE v14[1024]; // [rsp+130h] [rbp-428h] BYREF

  v3 = a1;
  v4 = -1;
  do
    ++v4;
  while ( a1[v4] );
  if ( *(_QWORD *)a2 )
  {
LABEL_4:
    v12 = a1;
    while ( 1 )
    {
      for ( i = *a1; *a1; i = *a1 )
      {
        if ( i != 32 && i != 9 )
          break;
        v12 = ++a1;
      }
      if ( !(unsigned __int8)sub_1E5DD042C00(a1, v13, v14, &v12) )
        return 67;
      if ( sub_1E5DCFE83B0(v13, "stale") && sub_1E5DCFE83B0(v14, &dword_1E5DD243C40) )
        break;
      a1 = v12;
      v6 = *v12;
      if ( *v12 )
      {
        v7 = *v12;
        do
        {
          if ( v7 != 32 )
          {
            v6 = v7;
            if ( v7 != 9 )
              break;
          }
          v12 = ++a1;
          v6 = *a1;
          v7 = *a1;
        }
        while ( *a1 );
      }
      if ( v6 == 44 )
      {
        ++a1;
        goto LABEL_4;
      }
    }
    off_1E5DD2F6DA0(*(LPVOID *)a2);
    v8 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    if ( v8 )
    {
      (*(void (**)(void))(qword_1E5DD3E4128 + 72))();
      off_1E5DD2F6DA0(*(LPVOID *)(a2 + 16));
      *(_QWORD *)(a2 + 16) = 0;
    }
    off_1E5DD2F6DA0(*(LPVOID *)(a2 + 24));
    v9 = *(void **)(a2 + 32);
    *(_QWORD *)(a2 + 24) = 0;
    off_1E5DD2F6DA0(v9);
    *(_QWORD *)(a2 + 32) = 0;
  }
  v10 = sub_1E5DCFE9610(v3, v4 + 1);
  *(_QWORD *)a2 = v10;
  if ( !v10 )
    return 27;
  *(_QWORD *)(a2 + 8) = v4;
  return 0;
}

