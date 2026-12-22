// RVA 0x41c6d0  size 1144 B  kind function
// class -
// symbol sub_1E5DD01C6D0  category unclassified
// body is Hex-Rays output, unmodified: 0041c6d0.c
// RVA 0x41C6D0  EA 0x1E5DD01C6D0  size 1144
// name sub_1E5DD01C6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01C6D0(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  bool v3; // zf
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+88h] [rbp+10h] BYREF
  int v15; // [rsp+90h] [rbp+18h] BYREF
  int v16; // [rsp+98h] [rbp+20h] BYREF

  v2 = a2 + 1688;
  v3 = *(_DWORD *)(a2 + 1936) == 4;
  v13 = 0;
  if ( v3 )
    return sub_1E5DD01BEE0(a1, a2);
  if ( *(_QWORD *)(a2 + 1712) )
    return sub_1E5DD03E1C0(a1, a2 + 1688);
  while ( 2 )
  {
    result = sub_1E5DD03E320(a1, 0, v2, (unsigned int)&v14, (__int64)&v13);
    v7 = result;
    if ( (_DWORD)result )
      return result;
    v8 = v14;
    if ( v14 == -1 )
      return 8;
    if ( !v14 )
      return v7;
    switch ( *(_DWORD *)(v2 + 248) )
    {
      case 1:
        v9 = *(_QWORD *)(a1 + 24);
        if ( v14 == 3 )
        {
          *(_BYTE *)(v9 + 1948) = 1;
          sub_1E5DCFE9190(a1, "PREAUTH connection, already authenticated");
        }
        else if ( v14 != 1 )
        {
          sub_1E5DCFE90A0(a1, "Got unexpected imap-server response");
          return 8;
        }
        *(_WORD *)(v9 + 1872) = 0;
        *(_WORD *)(v9 + 1876) = 0;
        *(_BYTE *)(v9 + 1949) = 0;
        v7 = sub_1E5DD01BFC0(a1, "CAPABILITY");
        if ( !v7 )
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 2;
        goto LABEL_30;
      case 2:
        v7 = sub_1E5DD01C0A0(a1, v14);
        goto LABEL_30;
      case 3:
        v10 = *(_QWORD *)(a1 + 24);
        if ( !*(_QWORD *)(v10 + 1816) )
        {
          if ( v14 == 1 )
          {
            v7 = sub_1E5DD01BEE0(a1, *(_QWORD *)(a1 + 24));
          }
          else if ( *(_BYTE *)(a1 + 2612) == 1 )
          {
            if ( *(_BYTE *)(v10 + 1948) || !(unsigned __int8)sub_1E5DD03EBD0(v10 + 1848, a1) )
            {
              v7 = 0;
LABEL_29:
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 0;
            }
            else
            {
              v7 = sub_1E5DD03F430(v10 + 1848, a1, *(unsigned __int8 *)(v10 + 1951), &v15);
              if ( !v7 )
              {
                if ( v15 == 1 )
                {
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 5;
                }
                else if ( *(_BYTE *)(v10 + 1950) || (*(_BYTE *)(v10 + 1945) & 1) == 0 )
                {
                  sub_1E5DCFE9190(a1, "No known authentication mechanisms supported");
                  v7 = 67;
                }
                else
                {
                  v7 = sub_1E5DD01BDB0(a1, v10);
                }
              }
            }
          }
          else
          {
            sub_1E5DCFE90A0(a1, "STARTTLS denied");
            v7 = 64;
          }
LABEL_30:
          if ( v7 )
            return v7;
LABEL_58:
          if ( !*(_DWORD *)(v2 + 248) )
            return v7;
          if ( !(unsigned __int8)sub_1E5DD03E2D0(v2) )
            return v7;
          continue;
        }
        return 8;
      case 5:
        v7 = sub_1E5DD03EC20(a2 + 1848, a1, v14, &v16);
        if ( v7 )
          goto LABEL_30;
        if ( !v16 )
        {
          if ( *(_BYTE *)(a2 + 1950) || (*(_BYTE *)(a2 + 1945) & 1) == 0 )
          {
            sub_1E5DCFE90A0(a1, "Authentication cancelled");
            v7 = 67;
          }
          else
          {
            v7 = sub_1E5DD01BDB0(a1, a2);
          }
          goto LABEL_30;
        }
        if ( v16 != 2 )
          goto LABEL_30;
        goto LABEL_29;
      case 6:
        v7 = 0;
        if ( v14 == 1 )
          goto LABEL_29;
        sub_1E5DCFE90A0(a1, "Access denied. %c", v14);
        v7 = 67;
        goto LABEL_30;
      case 7:
      case 0xD:
        v7 = 0;
        v11 = sub_1E5DCC0EAB0(*(_QWORD *)(a1 + 24) + 1784LL);
        v12 = *(_QWORD *)(a1 + 24);
        if ( v8 == 42 )
        {
          v7 = sub_1E5DCFE71B0(a1, 1u, v11, *(_QWORD *)(v12 + 1824));
        }
        else if ( v8 == 1 )
        {
          *(_DWORD *)(v12 + 1936) = 0;
        }
        else
        {
          v7 = 21;
        }
        goto LABEL_30;
      case 8:
        v7 = sub_1E5DD01C4D0(a1, v14);
        goto LABEL_30;
      case 9:
        v7 = sub_1E5DD01C2C0(a1, (_QWORD *)a2, v14);
        goto LABEL_30;
      case 0xA:
        v7 = 0;
        if ( v14 == 1 )
          goto LABEL_29;
        v7 = 8;
        goto LABEL_30;
      case 0xB:
        v7 = 0;
        if ( v14 != 43 )
        {
          v7 = 25;
          goto LABEL_30;
        }
        sub_1E5DD0070F0(a1, *(_QWORD *)(a1 + 4448));
        sub_1E5DD033720(a1, 2, -1);
        goto LABEL_29;
      case 0xC:
        v7 = 0;
        if ( v14 == 1 )
          goto LABEL_29;
        v7 = 25;
        goto LABEL_30;
      default:
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 0;
        goto LABEL_58;
    }
  }
}

