// RVA 0x3ef5d0  size 780 B  kind function
// class -
// symbol sub_1E5DCFEF5D0  category unclassified
// body is Hex-Rays output, unmodified: 003ef5d0.c
// RVA 0x3EF5D0  EA 0x1E5DCFEF5D0  size 780
// name sub_1E5DCFEF5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEF5D0(__int64 a1, __int64 a2, char *a3, char a4)
{
  char *v4; // rbx
  unsigned int v8; // r12d
  int v9; // ebp
  __int64 v10; // rsi
  char *v11; // rdi
  __int64 v12; // r15
  char v13; // al
  size_t v14; // rdx
  _BYTE *v15; // rax
  _BYTE *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  char *v19; // rax
  unsigned __int8 *v20; // rax
  __int64 v21; // rax
  char *v23; // [rsp+70h] [rbp+18h] BYREF

  v4 = a3;
  if ( !(unsigned int)sub_1E5DD16BE50(a3, "#HttpOnly_", 10) )
  {
    v4 += 10;
    *(_BYTE *)(a1 + 119) = 1;
  }
  if ( *v4 == 35 )
    return 11;
  v8 = 0;
  v9 = 0;
  while ( 2 )
  {
    v10 = sub_1E5DD0C72A0(v4, "\t\r\n");
    v11 = &v4[v10];
    v12 = (__int64)&v4[v10 + 1];
    if ( v4[v10] != 9 )
      v12 = 0;
    switch ( v9 )
    {
      case 0:
        v13 = *v4;
        if ( *v4 == 46 )
          ++v4;
        v14 = v10 - 1;
        if ( v13 != 46 )
          v14 = v10;
        v15 = sub_1E5DCFE9670(v4, v14);
        *(_QWORD *)(a1 + 96) = v15;
        goto LABEL_40;
      case 1:
        *(_BYTE *)(a1 + 116) = sub_1E5DCFE8420(v4, "TRUE", v10);
        goto LABEL_41;
      case 2:
        if ( (unsigned int)sub_1E5DD16BE50("TRUE", v4, v10) && (unsigned int)sub_1E5DD16BE50("FALSE", v4, v10) )
        {
          v16 = sub_1E5DCFE9670(v4, v10);
          *(_QWORD *)(a1 + 80) = v16;
          if ( !v16 )
            return 9;
          v15 = (_BYTE *)sub_1E5DCFEFCA0(v16);
          *(_QWORD *)(a1 + 88) = v15;
LABEL_40:
          if ( !v15 )
            return 9;
        }
        else
        {
          v17 = off_1E5DD2F6DB0("/");
          *(_QWORD *)(a1 + 80) = v17;
          if ( !v17 )
            return 9;
          v18 = off_1E5DD2F6DB0("/");
          *(_QWORD *)(a1 + 88) = v18;
          if ( !v18 )
            return 9;
          v9 = 3;
LABEL_22:
          *(_BYTE *)(a1 + 117) = 0;
          if ( sub_1E5DCFE8420(v4, "TRUE", v10) )
          {
            if ( !a4 && !*(_BYTE *)(a2 + 2032) )
              return 8;
            *(_BYTE *)(a1 + 117) = 1;
          }
        }
LABEL_41:
        ++v9;
        v4 = (char *)v12;
        if ( v12 )
          continue;
        if ( v9 == 6 )
        {
          v21 = off_1E5DD2F6DB0(byte_1E5DD243C45);
          *(_QWORD *)(a1 + 72) = v21;
          if ( v21 )
            return 0;
          else
            return 9;
        }
        else
        {
          if ( v9 != 7 )
            return 13;
          return v8;
        }
      case 3:
        goto LABEL_22;
      case 4:
        v19 = v4;
        if ( v4 < v11 )
        {
          do
          {
            if ( (unsigned __int8)(*v19 - 48) > 9u )
              break;
            ++v19;
          }
          while ( v19 < v11 );
          if ( v19 != v4 && v19 == v11 && !(unsigned int)sub_1E5DD014AA0(v4, &v23, 10, a1 + 104) && v23 == v11 )
            goto LABEL_41;
        }
        return 12;
      case 5:
        v20 = sub_1E5DCFE9670(v4, v10);
        *(_QWORD *)(a1 + 64) = v20;
        if ( !v20 )
          return 9;
        if ( sub_1E5DCFE8420("__Secure-", v20, 9) )
        {
          *(_BYTE *)(a1 + 120) = 1;
        }
        else if ( sub_1E5DCFE8420("__Host-", *(unsigned __int8 **)(a1 + 64), 7) )
        {
          *(_BYTE *)(a1 + 121) = 1;
        }
        goto LABEL_41;
      case 6:
        v15 = sub_1E5DCFE9670(v4, v10);
        *(_QWORD *)(a1 + 72) = v15;
        goto LABEL_40;
      default:
        goto LABEL_41;
    }
  }
}

