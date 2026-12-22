// RVA 0x42ed70  size 422 B  kind function
// class -
// symbol sub_1E5DD02ED70  category unclassified
// body is Hex-Rays output, unmodified: 0042ed70.c
// RVA 0x42ED70  EA 0x1E5DD02ED70  size 422
// name sub_1E5DD02ED70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02ED70(__int64 a1)
{
  __int64 v1; // r14
  _BYTE *v2; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned int v6; // edi
  size_t v7; // r10
  size_t v8; // rax
  __int64 v9; // r9
  char v10; // cl
  char v11; // dl
  size_t v12; // rdi
  size_t v13; // rbp
  _BYTE *v14; // rax
  _BYTE v16[8]; // [rsp+60h] [rbp+8h] BYREF
  size_t v17; // [rsp+68h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = nullptr;
  lpMem = nullptr;
  v4 = *(_QWORD *)(a1 + 4528);
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(v4 + v5) );
  if ( v5 <= 1 )
  {
    sub_1E5DCFE90A0(a1, "No MQTT topic found. Forgot to URL encode it?");
    v6 = 3;
  }
  else
  {
    v6 = sub_1E5DCFE5F00((unsigned __int8 *)(v4 + 1), 0, &lpMem, &v17, 2);
    if ( !v6 && v17 > 0xFFFF )
    {
      sub_1E5DCFE90A0(a1, "Too long MQTT topic");
      v6 = 3;
    }
    if ( !v6 )
    {
      ++*(_DWORD *)(v1 + 1696);
      v7 = v17 + 5;
      v8 = v17 + 5;
      if ( v17 != -5 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= 4 )
            break;
          v10 = v8;
          v8 >>= 7;
          v11 = v10 & 0x7F | 0x80;
          if ( !v8 )
            v11 = v10 & 0x7F;
          LODWORD(v2) = (_DWORD)v2 + 1;
          v16[v9++] = v11;
        }
        while ( v8 );
      }
      v12 = (int)v2;
      v13 = v7 + (int)v2;
      v14 = (_BYTE *)off_1E5DD2F6D98(v13 + 1);
      v2 = v14;
      if ( v14 )
      {
        *v14 = -126;
        memmove(v14 + 1, v16, v12);
        v2[v12 + 1] = *(_BYTE *)(v1 + 1697);
        v2[v12 + 2] = *(_BYTE *)(v1 + 1696);
        v2[v12 + 3] = BYTE1(v17);
        v2[v12 + 4] = v17;
        memmove(&v2[v12 + 5], lpMem, v17);
        v2[v12 + 5 + v17] = 0;
        v6 = sub_1E5DD02ECD0(a1, (__int64)v2, v13 + 1);
      }
      else
      {
        v6 = 27;
      }
    }
  }
  off_1E5DD2F6DA0(lpMem);
  off_1E5DD2F6DA0(v2);
  return v6;
}

