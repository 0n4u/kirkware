// RVA 0x42e080  size 896 B  kind function
// class -
// symbol sub_1E5DD02E080  category unclassified
// body is Hex-Rays output, unmodified: 0042e080.c
// RVA 0x42E080  EA 0x1E5DD02E080  size 896
// name sub_1E5DD02E080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02E080(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbp
  __int64 v3; // r15
  unsigned int v4; // r14d
  __int64 v5; // r13
  unsigned int v6; // esi
  void *v9; // rbx
  int v11; // r8d
  __int64 v12; // rbp
  unsigned __int64 *v13; // rbx
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  char v16; // dl
  unsigned __int64 i; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rbx
  _QWORD *v22; // rsi
  char *v23; // rbx
  LPVOID *v24; // rbx
  __int64 v25; // rax
  char v26; // [rsp+70h] [rbp+8h] BYREF
  __int64 v27; // [rsp+78h] [rbp+10h] BYREF
  __int64 v28; // [rsp+80h] [rbp+18h]

  v3 = *(_QWORD *)(a1 + 456);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  v6 = 0;
  *a2 = 0;
  if ( *(_QWORD *)(v3 + 8) )
  {
    v9 = *(void **)v3;
    v6 = sub_1E5DD02ECD0(a1, *(_QWORD *)v3);
    off_1E5DD2F6DA0(v9);
    if ( v6 )
      return v6;
  }
  v11 = *(_DWORD *)(v5 + 1688);
  v28 = v2;
  sub_1E5DCFE9190(a1, "mqtt_doing: state [%d]", v11);
  v12 = 1;
  switch ( *(_DWORD *)(v5 + 1688) )
  {
    case 0:
      v6 = sub_1E5DD0335F0(a1, v3 + 24, 1, &v27);
      if ( !v6 )
      {
        if ( v27 )
        {
          sub_1E5DCFE8FC0(a1, 1u, v3 + 24, 1);
          *(_QWORD *)(v3 + 16) = 0;
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1688LL) = 1;
          goto LABEL_9;
        }
        sub_1E5DCFE90A0(a1, "Connection disconnected");
        *a2 = 1;
        v6 = 56;
      }
      goto LABEL_37;
    case 1:
LABEL_9:
      v13 = (unsigned __int64 *)(v3 + 16);
      break;
    case 2:
      v21 = *(_QWORD *)(a1 + 456);
      v6 = sub_1E5DD02EBD0(a1, 2);
      if ( !v6 )
      {
        v22 = (_QWORD *)(v21 + 40);
        v23 = (char *)sub_1E5DCC0EAB0(v21 + 40);
        sub_1E5DCFE8FC0(a1, 1u, (__int64)v23, 2);
        if ( *v23 || v23[1] )
        {
          sub_1E5DCFE90A0(a1, "Expected %02x%02x but got %02x%02x", 0, 0, *v23, v23[1]);
          sub_1E5DCFE85C0(v22);
LABEL_34:
          v6 = 8;
        }
        else
        {
          sub_1E5DD02EC80(a1, 2);
          if ( *(_BYTE *)(a1 + 4946) == 1 )
          {
            v6 = sub_1E5DD02E7B0(a1);
            if ( !v6 )
            {
              v24 = *(LPVOID **)(a1 + 456);
              v6 = sub_1E5DD02ECD0(a1, &unk_1E5DD1BBDC0);
              off_1E5DD2F6DA0(*v24);
              *v24 = nullptr;
              sub_1E5DCFE8570((__int64)(v24 + 5));
              *a2 = 1;
            }
            *(_DWORD *)(v5 + 1692) = 0;
          }
          else
          {
            v6 = sub_1E5DD02ED70(a1);
            if ( !v6 )
            {
              v25 = *(_QWORD *)(a1 + 24);
              *(_DWORD *)(v25 + 1688) = 0;
              *(_DWORD *)(v25 + 1692) = 3;
            }
          }
        }
      }
      goto LABEL_37;
    case 3:
    case 5:
    case 6:
      v6 = sub_1E5DD02E970(a1, a2);
      goto LABEL_37;
    default:
      sub_1E5DCFE90A0(a1, "State not handled yet");
LABEL_36:
      *a2 = 1;
      goto LABEL_37;
  }
  while ( 1 )
  {
    v6 = sub_1E5DD0335F0(a1, &v26, 1, &v27);
    if ( v6 )
      break;
    if ( !v27 )
      goto LABEL_16;
    sub_1E5DCFE8FC0(a1, 1u, (__int64)&v26, 1);
    v13 = (unsigned __int64 *)(v3 + 16);
    *(_BYTE *)(*(_QWORD *)(v3 + 16) + v3 + 72) = v26;
    v14 = *(_QWORD *)(v3 + 16) + 1LL;
    *(_QWORD *)(v3 + 16) = v14;
    if ( v26 >= 0 || v14 >= 4 )
    {
      if ( v27 && v26 < 0 )
        goto LABEL_34;
LABEL_16:
      v15 = 0;
      v16 = 0x80;
      for ( i = 0; i < *v13; v15 += v18 )
      {
        if ( v16 >= 0 )
          break;
        v16 = *(_BYTE *)(v3 + i++ + 72);
        v18 = v12 * (v16 & 0x7F);
        v12 <<= 7;
      }
      *(_QWORD *)(v3 + 32) = v15;
      *v13 = 0;
      if ( v15 )
      {
        v19 = *(_DWORD *)(v5 + 1692);
        v20 = *(_QWORD *)(a1 + 24);
        *(_DWORD *)(v20 + 1688) = v19;
        if ( !v19 )
          *(_DWORD *)(v20 + 1692) = 7;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1688LL) = 0;
        if ( *(_BYTE *)(v3 + 24) == 0xE0 )
        {
          sub_1E5DCFE9190(a1, "Got DISCONNECT");
          goto LABEL_36;
        }
      }
      break;
    }
  }
LABEL_37:
  if ( v6 != 81 )
    return v6;
  return v4;
}

