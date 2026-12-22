// RVA 0x429640  size 667 B  kind function
// class -
// symbol sub_1E5DD029640  category unclassified
// body is Hex-Rays output, unmodified: 00429640.c
// RVA 0x429640  EA 0x1E5DD029640  size 667
// name sub_1E5DD029640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD029640(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rbp
  __int64 *v6; // rsi
  unsigned int v7; // r12d
  __int64 v8; // rax
  __int64 *v9; // rdx
  __int64 v10; // r13
  _DWORD *v11; // r8
  char *v12; // rax
  char *v13; // rbx
  char v14; // al
  int v15; // ecx
  const char *v16; // rdx
  const char *v17; // r9
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  _BYTE *v21; // rax
  __int64 v22; // rax
  const char *v24; // rdx
  const char *v25; // r9
  __int64 *v26; // [rsp+60h] [rbp+8h]

  if ( *(_BYTE *)(a1 + 4953) )
  {
    v5 = (_DWORD *)(a2 + 1996);
  }
  else
  {
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 3216));
    v4 = off_1E5DD2F6DB0(*(_QWORD *)(a2 + 104));
    *(_QWORD *)(a1 + 3216) = v4;
    if ( !v4 )
      return 27;
    v5 = (_DWORD *)(a2 + 1996);
    *(_DWORD *)(a1 + 3224) = *(_DWORD *)(a2 + 1996);
    *(_DWORD *)(a1 + 3228) = *(_DWORD *)(*(_QWORD *)(a2 + 992) + 148LL);
  }
  v6 = (__int64 *)(a1 + 4872);
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4872));
  v7 = 0;
  *(_QWORD *)(a1 + 4872) = 0;
  v8 = sub_1E5DD032CA0(a1, "Host", 4);
  v9 = (__int64 *)(a1 + 4872);
  v10 = v8;
  v26 = (__int64 *)(a1 + 4872);
  v11 = v5;
  if ( v8 )
  {
    if ( !*(_BYTE *)(a1 + 4953) )
    {
LABEL_9:
      v12 = sub_1E5DD027C20((char *)v10);
      v13 = v12;
      if ( v12 )
      {
        v14 = *v12;
        if ( v14 )
        {
          if ( v14 == 91 )
          {
            v19 = -1;
            do
              ++v19;
            while ( v13[v19] );
            memmove(v13, v13 + 1, v19 - 1);
            v20 = 93;
          }
          else
          {
            v20 = 58;
          }
          v21 = (_BYTE *)sub_1E5DD0BDD7C(v13, v20);
          if ( v21 )
            *v21 = 0;
          off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4880));
          *(_QWORD *)(a1 + 4880) = v13;
          v6 = (__int64 *)(a1 + 4872);
        }
        else
        {
          off_1E5DD2F6DA0(v13);
        }
        if ( sub_1E5DCFE83B0("Host:", (_BYTE *)v10) )
          return 0;
        v22 = sub_1E5DCFE99D0((__int64)"Host:%s\r\n", (const char *)(v10 + 5));
        *v6 = v22;
        if ( v22 )
          return 0;
      }
      return 27;
    }
    if ( sub_1E5DCFE83B0(*(_BYTE **)(a1 + 3216), *(_BYTE **)(a2 + 104)) )
    {
      v6 = (__int64 *)(a1 + 4872);
      goto LABEL_9;
    }
    v9 = (__int64 *)(a1 + 4872);
    v26 = (__int64 *)(a1 + 4872);
    v11 = (_DWORD *)(a2 + 1996);
  }
  v15 = *(_DWORD *)(*(_QWORD *)(a2 + 1000) + 148LL);
  if ( (v15 & 2) != 0 && *v5 == 443 || (v15 & 1) != 0 && (v6 = v9, *v5 == 80) )
  {
    v16 = byte_1E5DD243C45;
    v17 = byte_1E5DD243C45;
    if ( *(_BYTE *)(a2 + 962) )
    {
      v17 = byte_1E5DD263FF0;
      v16 = "[";
    }
    v18 = sub_1E5DCFE99D0((__int64)"Host: %s%s%s\r\n", v16, *(const char **)(a2 + 104), v17);
  }
  else
  {
    v24 = byte_1E5DD243C45;
    v25 = byte_1E5DD243C45;
    if ( *(_BYTE *)(a2 + 962) )
    {
      v25 = byte_1E5DD263FF0;
      v24 = "[";
    }
    v18 = sub_1E5DCFE99D0((__int64)"Host: %s%s%s:%d\r\n", v24, *(const char **)(a2 + 104), v25, *v11);
    v6 = v26;
  }
  *v6 = v18;
  if ( !v18 )
    return 27;
  return v7;
}

