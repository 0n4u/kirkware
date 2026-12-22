// RVA 0x41da70  size 1184 B  kind function
// class -
// symbol sub_1E5DD01DA70  category unclassified
// body is Hex-Rays output, unmodified: 0041da70.c
// RVA 0x41DA70  EA 0x1E5DD01DA70  size 1184
// name sub_1E5DD01DA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01DA70(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  bool v3; // zf
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  const void *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rbx
  _BYTE *v15; // rax
  __int64 v16; // r14
  char v17; // al
  __int64 v18; // rdx
  _BYTE *v19; // r9
  _DWORD *v20; // rax
  __int64 v21; // r14
  size_t v22; // rdx
  unsigned __int64 v23; // rbx
  __int64 v24; // rax
  unsigned int v25; // [rsp+78h] [rbp+10h] BYREF
  int v26; // [rsp+80h] [rbp+18h] BYREF
  __int64 v27; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2 + 1688;
  v3 = *(_DWORD *)(a2 + 1848) == 4;
  v27 = 0;
  if ( v3 )
    return sub_1E5DD01D770(a1, a2);
  if ( *(_QWORD *)(a2 + 1712) )
    return sub_1E5DD03E1C0(a1, a2 + 1688);
  while ( 2 )
  {
    result = sub_1E5DD03E320(a1, 0, v2, (unsigned int)&v25, (__int64)&v27);
    v7 = result;
    if ( (_DWORD)result )
      return result;
    v8 = v25;
    if ( !v25 )
      return v7;
    switch ( *(_DWORD *)(v2 + 160) )
    {
      case 1:
        v7 = 0;
        v9 = *(_QWORD *)(a1 + 24);
        v10 = sub_1E5DCC0EAB0(v9 + 1784);
        if ( v8 != 43 )
        {
          sub_1E5DCFE90A0(a1, "Got unexpected pop3-server response");
          v7 = 8;
          goto LABEL_53;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1824LL) <= 3u )
          goto LABEL_53;
        v11 = sub_1E5DD16BB50(v10, 60);
        v12 = (const void *)v11;
        if ( !v11 )
          goto LABEL_16;
        v13 = sub_1E5DD16BB50(v11, 62);
        if ( !v13 )
          goto LABEL_16;
        v14 = v13 - (_QWORD)v12;
        if ( !sub_1E5DD16BB50(v12, 64) )
          goto LABEL_16;
        v15 = sub_1E5DCFE9670(v12, v14 + 1);
        *(_QWORD *)(v9 + 1912) = v15;
        if ( v15 )
        {
          *(_BYTE *)(v9 + 1920) |= 2u;
LABEL_16:
          v7 = sub_1E5DD01D710(a1, v9);
          goto LABEL_53;
        }
        return 27;
      case 2:
        v7 = sub_1E5DD01D890(a1, v25);
        goto LABEL_53;
      case 3:
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1816LL) )
          return 8;
        if ( v25 == 43 )
        {
          v7 = sub_1E5DD01D770(a1, a2);
        }
        else if ( *(_BYTE *)(a1 + 2612) == 1 )
        {
          v7 = sub_1E5DD01D620(a1, a2);
        }
        else
        {
          sub_1E5DCFE90A0(a1, "STARTTLS denied");
          v7 = 64;
        }
        goto LABEL_53;
      case 5:
        v16 = *(_QWORD *)(a1 + 24);
        v7 = sub_1E5DD03EC20(v16 + 1872, a1, v25, &v26);
        if ( v7 )
          goto LABEL_53;
        if ( !v26 )
        {
          v17 = *(_BYTE *)(v16 + 1920) & *(_BYTE *)(v16 + 1921);
          if ( (v17 & 2) != 0 )
          {
            v7 = sub_1E5DD01D4B0(a1, v16);
          }
          else if ( (v17 & 1) != 0 )
          {
            v7 = sub_1E5DD01D820(a1, v16);
          }
          else
          {
            sub_1E5DCFE90A0(a1, "Authentication cancelled");
            v7 = 67;
          }
          goto LABEL_53;
        }
        if ( v26 != 2 )
          goto LABEL_53;
        goto LABEL_52;
      case 6:
        v7 = 0;
        if ( v25 == 43 )
          goto LABEL_36;
        sub_1E5DCFE90A0(a1, "Authentication failed: %d", v25);
        v7 = 67;
        goto LABEL_53;
      case 7:
        v18 = *(_QWORD *)(a1 + 24);
        if ( v25 != 43 )
          goto LABEL_38;
        v19 = byte_1E5DD243C45;
        if ( *(_QWORD *)(v18 + 488) )
          v19 = *(_BYTE **)(v18 + 488);
        v7 = sub_1E5DD03E590(a1, v18 + 1688, "PASS %s", v19);
        if ( !v7 )
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 8;
        goto LABEL_53;
      case 8:
        v7 = 0;
        if ( v25 == 43 )
        {
LABEL_36:
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 0;
        }
        else
        {
LABEL_38:
          sub_1E5DCFE90A0(a1, "Access denied. %c", v25);
          v7 = 67;
        }
        goto LABEL_53;
      case 9:
        v20 = *(_DWORD **)(a1 + 456);
        v7 = 0;
        v21 = *(_QWORD *)(a1 + 24);
        if ( v25 == 43 )
        {
          *(_QWORD *)(v21 + 1856) = 2;
          *(_QWORD *)(v21 + 1864) = 2;
          if ( *v20 )
            goto LABEL_51;
          sub_1E5DD033720(a1, 1, -1);
          v22 = *(_QWORD *)(v21 + 1816);
          if ( v22 )
          {
            sub_1E5DCFE8600(v21 + 1784, v22);
            *(_QWORD *)(v21 + 1824) = 0;
            if ( !*(_BYTE *)(a1 + 490) )
            {
              v23 = bxz::detail::bz_stream_wrapper::vfunc5(v21 + 1784);
              v24 = sub_1E5DCC0EAB0(v21 + 1784);
              v7 = sub_1E5DD01D0D0(a1, v24, v23);
              if ( v7 )
                return v7;
            }
            sub_1E5DCFE85C0((_QWORD *)(v21 + 1784));
LABEL_51:
            *(_QWORD *)(v21 + 1816) = 0;
          }
LABEL_52:
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 0;
LABEL_53:
          if ( v7 )
            return v7;
LABEL_56:
          if ( !*(_DWORD *)(v2 + 160) || !(unsigned __int8)sub_1E5DD03E2D0(v2) )
            return v7;
          continue;
        }
        *(_DWORD *)(v21 + 1848) = 0;
        return 8;
      default:
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 0;
        goto LABEL_56;
    }
  }
}

