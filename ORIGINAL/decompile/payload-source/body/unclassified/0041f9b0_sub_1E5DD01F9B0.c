// RVA 0x41f9b0  size 1328 B  kind function
// class -
// symbol sub_1E5DD01F9B0  category unclassified
// body is Hex-Rays output, unmodified: 0041f9b0.c
// RVA 0x41F9B0  EA 0x1E5DD01F9B0  size 1328
// name sub_1E5DD01F9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01F9B0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  bool v3; // zf
  __int64 result; // rax
  unsigned int v7; // esi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  unsigned int v22; // [rsp+78h] [rbp+10h] BYREF
  int v23; // [rsp+80h] [rbp+18h] BYREF
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2 + 1688;
  v3 = *(_DWORD *)(a2 + 1888) == 5;
  v24 = 0;
  if ( v3 )
    return sub_1E5DD01F540(a1);
  if ( *(_QWORD *)(a2 + 1712) )
    return sub_1E5DD03E1C0(a1, a2 + 1688);
  while ( 2 )
  {
    result = sub_1E5DD03E320(a1, 0, v2, (unsigned int)&v22, (__int64)&v24);
    v7 = result;
    if ( (_DWORD)result )
      return result;
    v8 = v22;
    if ( *(_DWORD *)(v2 + 200) != 12 && v22 != 1 )
      *(_DWORD *)(a1 + 4984) = v22;
    if ( !v8 )
      return v7;
    switch ( *(_DWORD *)(v2 + 200) )
    {
      case 1:
        if ( v8 - 200 < 0x64 )
        {
          v7 = sub_1E5DD01EDF0(a1);
        }
        else
        {
          sub_1E5DCFE90A0(a1, "Got unexpected smtp-server response: %d", v8);
          v7 = 8;
        }
        goto LABEL_68;
      case 2:
        v7 = sub_1E5DD01F690(a1, a2, v8);
        goto LABEL_68;
      case 3:
        v7 = 0;
        if ( v8 - 200 < 0x64 )
          goto LABEL_65;
        sub_1E5DCFE90A0(a1, "Remote access denied: %d", v8);
        v7 = 9;
        goto LABEL_68;
      case 4:
        if ( !*(_QWORD *)(*(_QWORD *)(a1 + 24) + 1816LL) )
        {
          if ( v8 == 220 )
          {
            v9 = sub_1E5DD01F540(a1);
          }
          else
          {
            if ( *(_BYTE *)(a1 + 2612) != 1 )
            {
              sub_1E5DCFE90A0(a1, "STARTTLS denied, code %d", v8);
              return 64;
            }
            v9 = sub_1E5DD01EAB0(a1);
          }
          v7 = v9;
          if ( v9 )
            return v7;
          if ( *(_DWORD *)(v2 + 200) == 5 )
            return sub_1E5DD01F540(a1);
LABEL_73:
          if ( !*(_DWORD *)(v2 + 200) )
            return v7;
          if ( !(unsigned __int8)sub_1E5DD03E2D0(v2) )
            return v7;
          continue;
        }
        return 8;
      case 6:
        v7 = sub_1E5DD03EC20(*(_QWORD *)(a1 + 24) + 1848LL, a1, v8, &v23);
        if ( v7 )
          goto LABEL_68;
        if ( !v23 )
        {
          sub_1E5DCFE90A0(a1, "Authentication cancelled");
          v7 = 67;
          goto LABEL_68;
        }
        if ( v23 != 2 )
          goto LABEL_68;
        goto LABEL_65;
      case 7:
        v7 = 0;
        v10 = *(_QWORD *)(a1 + 456);
        v11 = sub_1E5DCC0EAB0(*(_QWORD *)(a1 + 24) + 1784LL);
        if ( *(_QWORD *)(v10 + 16) )
        {
          if ( v8 - 200 >= 0x64 && v8 != 553 && v8 != 1 )
            goto LABEL_41;
        }
        else if ( v8 - 200 >= 0x64 && v8 != 1 )
        {
LABEL_41:
          sub_1E5DCFE90A0(a1, "Command failed: %d", v8);
          v7 = 8;
          goto LABEL_68;
        }
        if ( !*(_BYTE *)(a1 + 490) )
          v7 = sub_1E5DCFE71B0(a1, 1u, v11, *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1824LL));
        if ( v8 != 1 )
        {
          v12 = *(_QWORD *)(v10 + 16);
          if ( v12 )
          {
            v13 = *(_QWORD *)(v12 + 8);
            *(_QWORD *)(v10 + 16) = v13;
            if ( v13 )
              v7 = sub_1E5DD01EB80(a1);
            else
              sub_1E5DD01F640(a1, 0);
          }
          else
          {
            v14 = *(_QWORD *)(a1 + 24);
            v15 = *(int *)(v14 + 1888);
            if ( (_DWORD)v15 )
              sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[v15], "STOP");
LABEL_67:
            *(_DWORD *)(v14 + 1888) = 0;
          }
        }
LABEL_68:
        if ( !v7 )
          goto LABEL_73;
        return v7;
      case 8:
        v16 = a1;
        if ( v8 - 200 < 0x64 )
          goto LABEL_55;
        sub_1E5DCFE90A0(a1, "MAIL failed: %d", v8);
        v7 = 55;
        goto LABEL_68;
      case 9:
        v17 = *(_QWORD *)(a1 + 456);
        if ( v8 - 200 < 0x64 )
        {
          *(_BYTE *)(v17 + 40) = 1;
        }
        else
        {
          if ( !*(_BYTE *)(a1 + 2620) )
          {
            *(_DWORD *)(v17 + 24) = v8;
            sub_1E5DCFE90A0(a1, "RCPT failed: %d", v8);
            v7 = 55;
            goto LABEL_68;
          }
          *(_DWORD *)(v17 + 24) = v8;
        }
        v18 = *(_QWORD *)(*(_QWORD *)(v17 + 16) + 8LL);
        *(_QWORD *)(v17 + 16) = v18;
        v3 = v18 == 0;
        v16 = a1;
        if ( v3 )
        {
          if ( *(_BYTE *)(v17 + 40) )
          {
            v7 = sub_1E5DD03E590(a1, v2, "%s", "DATA");
            if ( !v7 )
              sub_1E5DD01F640(a1, 10);
          }
          else
          {
            sub_1E5DCFE90A0(a1, "RCPT failed: %d (last error)", *(_DWORD *)(v17 + 24));
            v7 = 55;
          }
        }
        else
        {
LABEL_55:
          v7 = sub_1E5DD01F3F0(v16);
        }
        goto LABEL_68;
      case 0xA:
        v7 = 0;
        if ( v8 != 354 )
        {
          sub_1E5DCFE90A0(a1, "DATA failed: %d", v8);
          v7 = 55;
          goto LABEL_68;
        }
        sub_1E5DD0070F0(a1, *(_QWORD *)(a1 + 4448));
        sub_1E5DD033720(a1, 2, -1);
LABEL_65:
        v14 = *(_QWORD *)(a1 + 24);
        v19 = *(int *)(v14 + 1888);
        if ( (_DWORD)v19 )
          sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[v19], "STOP");
        goto LABEL_67;
      case 0xB:
        v7 = 0;
        if ( v8 != 250 )
          v7 = 8;
        goto LABEL_65;
      default:
        v20 = *(_QWORD *)(a1 + 24);
        v21 = *(int *)(v20 + 1888);
        if ( (_DWORD)v21 )
          sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[v21], "STOP");
        *(_DWORD *)(v20 + 1888) = 0;
        goto LABEL_73;
    }
  }
}

