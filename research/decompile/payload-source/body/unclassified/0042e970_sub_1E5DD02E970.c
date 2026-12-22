// RVA 0x42e970  size 607 B  kind function
// class -
// symbol sub_1E5DD02E970  category unclassified
// body is Hex-Rays output, unmodified: 0042e970.c
// RVA 0x42E970  EA 0x1E5DD02E970  size 607
// name sub_1E5DD02E970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02E970(_QWORD *a1, _BYTE *a2)
{
  __int64 v2; // r8
  __int64 v4; // rsi
  unsigned int v5; // ebx
  char v8; // al
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned int v12; // eax
  bool v13; // zf
  __int64 v14; // r14
  __int64 v15; // rbp
  _BYTE *v16; // rsi
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-1038h] BYREF
  _BYTE v19[4096]; // [rsp+30h] [rbp-1028h] BYREF

  v2 = a1[3];
  v4 = a1[57];
  v5 = 0;
  switch ( *(_DWORD *)(v2 + 1688) )
  {
    case 3:
      goto LABEL_7;
    case 4:
      goto LABEL_24;
    case 5:
LABEL_7:
      v8 = *(_BYTE *)(v4 + 24) & 0xF0;
      if ( v8 == 48 )
      {
        *(_DWORD *)(v2 + 1688) = 6;
        v9 = *(_QWORD *)(v4 + 32);
        sub_1E5DCFE9190((__int64)a1, "Remaining length: %zu bytes", v9);
        v10 = a1[218];
        if ( v10 && v9 > v10 )
        {
          sub_1E5DCFE90A0((__int64)a1, "Maximum file size exceeded");
          return 63;
        }
        sub_1E5DD0070B0((__int64)a1, v9);
        a1[34] = 0;
        a1[32] = v9;
        *(_QWORD *)(v4 + 16) = v9;
        goto LABEL_12;
      }
      if ( v8 != -112 )
      {
        if ( v8 == -32 )
        {
          sub_1E5DCFE9190((__int64)a1, "Got DISCONNECT");
          *a2 = 1;
          return v5;
        }
        return 8;
      }
      *(_DWORD *)(v2 + 1688) = 4;
LABEL_24:
      v14 = a1[57];
      v15 = a1[3];
      v5 = sub_1E5DD02EBD0(a1, 3);
      if ( v5 )
        return v5;
      v16 = (_BYTE *)sub_1E5DCC0EAB0(v14 + 40);
      sub_1E5DCFE8FC0((__int64)a1, 1u, (__int64)v16, 3);
      if ( *v16 != *(_BYTE *)(v15 + 1697) || v16[1] != (unsigned __int8)*(_DWORD *)(v15 + 1696) || v16[2] )
      {
        sub_1E5DCFE85C0((_QWORD *)(v14 + 40));
        return 8;
      }
      sub_1E5DD02EC80(a1, 3);
      goto LABEL_29;
  }
  if ( *(_DWORD *)(v2 + 1688) != 6 )
    return 8;
LABEL_12:
  v11 = *(_QWORD *)(v4 + 16);
  if ( v11 > 0x1000 )
    v11 = 4096;
  v12 = sub_1E5DD0335F0(a1, v19, v11, &v18);
  v5 = v12;
  if ( v12 )
  {
    if ( v12 == 81 )
      sub_1E5DCFE9190((__int64)a1, "EEEE AAAAGAIN");
    return v5;
  }
  if ( !v18 )
  {
    sub_1E5DCFE9190((__int64)a1, "server disconnected");
    return 18;
  }
  v5 = sub_1E5DCFE71B0((__int64)a1, 1u, (__int64)v19, v18);
  if ( !v5 )
  {
    v13 = *(_QWORD *)(v4 + 16) == v18;
    *(_QWORD *)(v4 + 16) -= v18;
    if ( v13 )
    {
LABEL_29:
      v17 = a1[3];
      *(_DWORD *)(v17 + 1688) = 0;
      *(_DWORD *)(v17 + 1692) = 5;
    }
  }
  return v5;
}

