// RVA 0x41c4d0  size 499 B  kind function
// class -
// symbol sub_1E5DD01C4D0  category unclassified
// body is Hex-Rays output, unmodified: 0041c4d0.c
// RVA 0x41C4D0  EA 0x1E5DD01C4D0  size 499
// name sub_1E5DD01C4D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01C4D0(__int64 a1, int a2)
{
  __int64 v2; // r15
  _QWORD *v4; // rdi
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  char *v10; // rax
  char v11; // cl
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // cl
  _BYTE *v16; // rcx
  _BYTE *v17; // rdx
  __int64 v18; // rax
  _QWORD v20[7]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD **)(a1 + 456);
  v6 = 0;
  v7 = sub_1E5DCC0EAB0(v2 + 1784);
  v8 = v7;
  if ( a2 != 42 )
  {
    if ( a2 != 1 )
    {
      sub_1E5DCFE90A0(a1, "Select failed");
      return 67;
    }
    v16 = (_BYTE *)v4[2];
    if ( v16 )
    {
      v17 = *(_BYTE **)(v2 + 1928);
      if ( v17 )
      {
        if ( !sub_1E5DCFE83B0(v16, v17) )
        {
          sub_1E5DCFE90A0(a1, "Mailbox UIDVALIDITY has changed");
          return 78;
        }
      }
    }
    v18 = off_1E5DD2F6DB0(v4[1]);
    *(_QWORD *)(v2 + 1920) = v18;
    if ( v18 )
    {
      if ( v4[8] )
      {
        return (unsigned int)sub_1E5DD01BC50(a1);
      }
      else if ( v4[7] )
      {
        return (unsigned int)sub_1E5DD01BE80(a1);
      }
      else
      {
        return (unsigned int)sub_1E5DD01BB70(a1);
      }
    }
    return 27;
  }
  if ( !sub_1E5DCFE8420((_BYTE *)(v7 + 2), "OK [UIDVALIDITY ", 16) )
    return v6;
  v9 = 0;
  v10 = (char *)(v8 + 20);
  while ( 1 )
  {
    v11 = *(v10 - 2);
    if ( !v11 || (unsigned __int8)(v11 - 48) > 9u )
      break;
    v12 = *(v10 - 1);
    if ( v12 < 48 || v12 > 57 )
    {
      ++v9;
      break;
    }
    v13 = *v10;
    if ( !*v10 || v13 < 48 || v13 > 57 )
    {
      v9 += 2LL;
      break;
    }
    v14 = v10[1];
    if ( v14 < 48 || v14 > 57 )
    {
      v9 += 3LL;
      break;
    }
    v15 = v10[2];
    if ( v15 < 48 || v15 > 57 )
    {
      v9 += 4LL;
      break;
    }
    v9 += 5LL;
    v10 += 5;
    if ( v9 >= 0x14 )
      goto LABEL_22;
  }
  if ( !v9 )
    return v6;
LABEL_22:
  if ( *(_BYTE *)(v9 + v8 + 18) != 93 )
    return v6;
  sub_1E5DCFE85A0(v20, 20);
  if ( (unsigned int)sub_1E5DCFE8560((__int64)v20, v8 + 18, v9) )
    return 27;
  off_1E5DD2F6DA0(*(LPVOID *)(v2 + 1928));
  *(_QWORD *)(v2 + 1928) = 0;
  *(_QWORD *)(v2 + 1928) = sub_1E5DCC0EAB0((__int64)v20);
  return v6;
}

