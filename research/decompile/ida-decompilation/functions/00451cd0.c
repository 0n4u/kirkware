// RVA 0x451CD0  EA 0x1E5DD051CD0  size 823
// name sub_1E5DD051CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD051CD0(_DWORD *a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  __int64 v5; // rbx
  _BYTE *v6; // r8
  unsigned __int64 v7; // rsi
  int v8; // edx
  int v9; // ebp
  int v10; // r15d
  unsigned int v11; // r13d
  _BYTE *v12; // r14
  unsigned __int8 v13; // al
  _BYTE *i; // rbx
  __int64 v15; // r12
  _QWORD *v16; // r14
  __int64 v17; // rax
  __int64 v18; // [rsp+50h] [rbp-48h]
  unsigned __int8 v19; // [rsp+A0h] [rbp+8h]
  __int64 v21; // [rsp+B8h] [rbp+20h]

  v3 = a1[89];
  v5 = a3;
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, "missing IHDR");
  if ( (v3 & 4) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    sub_1E5DD044AC0(a1, "out of place");
    return;
  }
  if ( a2 && (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    sub_1E5DD044AC0(a1, "duplicate");
    return;
  }
  v18 = sub_1E5DD053AA0(a1, a3 + 1, 2);
  if ( !v18 )
  {
    sub_1E5DD04F980(a1, v5);
    sub_1E5DD044AC0(a1, "out of memory");
    return;
  }
  sub_1E5DD04DB90((__int64)a1);
  sub_1E5DD0460F0(a1, v18, v5);
  if ( !(unsigned int)sub_1E5DD04F980(a1, 0) )
  {
    v6 = (_BYTE *)v18;
    v7 = v5 + v18;
    for ( *(_BYTE *)(v5 + v18) = 0; *v6; ++v6 )
      ;
    if ( (__int64)(v7 - (_QWORD)v6) <= 12 )
    {
      sub_1E5DD044AC0(a1, "invalid");
      return;
    }
    v8 = (unsigned __int8)v6[1];
    v9 = (unsigned __int8)v6[4] + (v8 << 24) + ((unsigned __int8)v6[3] << 8) + ((unsigned __int8)v6[2] << 16);
    if ( (v8 & 0x80u) != 0 )
      v9 = -(-v9 & 0x7FFFFFFF);
    v10 = (unsigned __int8)v6[8]
        + ((unsigned __int8)v6[5] << 24)
        + ((unsigned __int8)v6[7] << 8)
        + ((unsigned __int8)v6[6] << 16);
    if ( (char)v6[5] < 0 )
      v10 = -(-v10 & 0x7FFFFFFF);
    v11 = (unsigned __int8)v6[9];
    v12 = v6 + 11;
    v13 = v6[10];
    v19 = v13;
    v21 = (__int64)(v6 + 11);
    switch ( (_BYTE)v11 )
    {
      case 0:
        if ( v13 == 2 )
          break;
LABEL_29:
        sub_1E5DD044AC0(a1, "invalid parameter count");
        return;
      case 1:
        if ( v13 != 3 )
          goto LABEL_29;
        break;
      case 2:
        if ( v13 != 3 )
          goto LABEL_29;
        break;
      case 3:
        if ( v13 == 4 )
          break;
        goto LABEL_29;
      default:
        sub_1E5DD044AC0(a1, "unrecognized equation type");
        v13 = v19;
        break;
    }
    for ( i = v12; *i; ++i )
      ;
    v15 = v13;
    v16 = (_QWORD *)sub_1E5DD04DF60((__int64)a1, 8LL * v13);
    if ( v16 )
    {
      if ( v15 )
      {
        v17 = 0;
        while ( 1 )
        {
          v16[v17] = ++i;
          if ( (unsigned __int64)i > v7 )
            break;
          while ( *i )
          {
            if ( (unsigned __int64)++i > v7 )
              goto LABEL_40;
          }
          if ( ++v17 >= v15 )
            goto LABEL_42;
        }
LABEL_40:
        sub_1E5DD04DE40((__int64)a1, v16);
        sub_1E5DD044AC0(a1, "invalid data");
      }
      else
      {
LABEL_42:
        sub_1E5DD04E5D0((__int64)a1, a2, v18, v9, v10, v11, v19, v21, (char *)v16);
        sub_1E5DD04DE40((__int64)a1, v16);
      }
    }
    else
    {
      sub_1E5DD044AC0(a1, "out of memory");
    }
  }
}

