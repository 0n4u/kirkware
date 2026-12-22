// RVA 0x3f4c60  size 511 B  kind function
// class -
// symbol sub_1E5DCFF4C60  category unclassified
// body is Hex-Rays output, unmodified: 003f4c60.c
// RVA 0x3F4C60  EA 0x1E5DCFF4C60  size 511
// name sub_1E5DCFF4C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF4C60(__int64 a1, _BYTE *a2, __int64 *a3, int *a4)
{
  unsigned int v4; // esi
  int v5; // ebp
  const char *v9; // rax
  char *v10; // rdi
  const char *v12; // rbx
  const char *v13; // r14
  unsigned __int8 v14; // al
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rdx
  _BYTE *v19; // rax
  _BYTE *v20; // rbx
  unsigned int v21; // eax
  __int64 v22; // rax
  _BYTE *v23; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v5 = -1;
  *a3 = 0;
  *a4 = -1;
  if ( !a2 || !*a2 )
    return 0;
  v9 = (const char *)off_1E5DD2F6DB0(a2);
  v10 = (char *)v9;
  if ( !v9 )
    return 27;
  v12 = v9;
  v13 = v9;
  if ( *v9 == 91 )
  {
    v13 = v9 + 1;
    v14 = v9[1];
    v12 = v13;
    if ( v14 )
    {
      v15 = v14;
      v16 = 0x7E0000007E07FFLL;
      do
      {
        if ( (unsigned __int8)(v15 - 48) > 0x36u || !_bittest64(&v16, (unsigned int)(v15 - 48)) )
        {
          v14 = v15;
          if ( (_BYTE)v15 != 46 )
            break;
        }
        v14 = *++v12;
        v15 = v14;
      }
      while ( v14 );
    }
    if ( v14 == 37 )
    {
      if ( (unsigned int)sub_1E5DD16BE50("%25", v12, 3) )
        sub_1E5DCFE9190(a1, "Please URL encode %% as %%25, see RFC 6874.");
      v14 = *++v12;
      if ( v14 )
      {
        v17 = v14;
        v18 = 0x43FFFFFF01FFBLL;
        do
        {
          if ( (unsigned __int8)(v17 - 97) > 0x19u
            && ((unsigned __int8)(v17 - 45) > 0x32u || !_bittest64(&v18, (unsigned int)(v17 - 45))) )
          {
            v14 = v17;
            if ( (_BYTE)v17 != 126 )
              break;
          }
          v14 = *++v12;
          v17 = v14;
        }
        while ( v14 );
      }
    }
    if ( v14 == 93 )
      *v12++ = 0;
    else
      sub_1E5DCFE9190(a1, "Invalid IPv6 address format");
  }
  v19 = (_BYTE *)sub_1E5DD0BDD7C(v12, 58);
  v20 = v19;
  if ( v19
    && (*v19 = 0, v23 = nullptr, v19[1])
    && ((v21 = sub_1E5DD0C6A98(v19 + 1, &v23, 10), v5 = v21, v23) && *v23 || v21 > 0xFFFF) )
  {
    sub_1E5DCFE90A0(a1, "No valid port number in connect to host string (%s)", v20 + 1);
    v4 = 49;
  }
  else
  {
    v22 = off_1E5DD2F6DB0(v13);
    *a3 = v22;
    if ( v22 )
      *a4 = v5;
    else
      v4 = 27;
  }
  off_1E5DD2F6DA0(v10);
  return v4;
}

