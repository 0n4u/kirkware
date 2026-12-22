// RVA 0x42e7b0  size 446 B  kind function
// class -
// symbol sub_1E5DD02E7B0  category unclassified
// body is Hex-Rays output, unmodified: 0042e7b0.c
// RVA 0x42E7B0  EA 0x1E5DD02E7B0  size 446
// name sub_1E5DD02E7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02E7B0(_QWORD *a1)
{
  _BYTE *v1; // r14
  _BYTE *v2; // rsi
  signed __int64 v3; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  size_t v9; // r10
  size_t v10; // r8
  __int64 v11; // r9
  char v12; // al
  char v13; // cl
  size_t v14; // rbx
  _BYTE *v15; // rax
  size_t v16; // rbx
  _BYTE v17[8]; // [rsp+60h] [rbp+8h] BYREF
  size_t v18; // [rsp+68h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp+18h] BYREF

  v1 = (_BYTE *)a1[70];
  v2 = nullptr;
  v3 = a1[72];
  lpMem = nullptr;
  if ( !v1 )
    return 43;
  v6 = -1;
  if ( v3 < 0 )
  {
    v3 = -1;
    do
      ++v3;
    while ( v1[v3] );
  }
  v7 = a1[566];
  do
    ++v6;
  while ( *(_BYTE *)(v7 + v6) );
  if ( v6 <= 1 )
  {
    sub_1E5DCFE90A0((__int64)a1, "No MQTT topic found. Forgot to URL encode it?");
    v8 = 3;
  }
  else
  {
    v8 = sub_1E5DCFE5F00((unsigned __int8 *)(v7 + 1), 0, &lpMem, &v18, 2);
    if ( !v8 && v18 > 0xFFFF )
    {
      sub_1E5DCFE90A0((__int64)a1, "Too long MQTT topic");
      v8 = 3;
    }
    if ( !v8 )
    {
      v9 = v3 + v18 + 2;
      v10 = v9;
      if ( v9 )
      {
        v11 = 0;
        do
        {
          if ( v11 >= 4 )
            break;
          v12 = v10;
          v10 >>= 7;
          v13 = v12 & 0x7F | 0x80;
          if ( !v10 )
            v13 = v12 & 0x7F;
          LODWORD(v2) = (_DWORD)v2 + 1;
          v17[v11++] = v13;
        }
        while ( v10 );
      }
      v14 = (int)v2;
      v15 = (_BYTE *)off_1E5DD2F6D98((int)v2 + v9 + 1);
      v2 = v15;
      if ( v15 )
      {
        *v15 = 48;
        memmove(v15 + 1, v17, v14);
        v2[v14 + 1] = BYTE1(v18);
        v2[v14 + 2] = v18;
        v16 = v14 + 3;
        memmove(&v2[v16], lpMem, v18);
        memmove(&v2[v18 + v16], v1, v3);
        v8 = sub_1E5DD02ECD0(a1, v2);
      }
      else
      {
        v8 = 27;
      }
    }
  }
  off_1E5DD2F6DA0(v2);
  off_1E5DD2F6DA0(lpMem);
  return v8;
}

