// RVA 0x417c80  size 2352 B  kind function
// class -
// symbol sub_1E5DD017C80  category unclassified
// body is Hex-Rays output, unmodified: 00417c80.c
// RVA 0x417C80  EA 0x1E5DD017C80  size 2352
// name sub_1E5DD017C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD017C80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int v4; // r12d
  __int64 v5; // r13
  __int64 v6; // rdi
  int v8; // r15d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 result; // rax
  const char *v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // edx
  const char *v19; // rcx
  int v20; // ecx
  int v21; // ecx
  __int64 v22; // rsi
  const char *v23; // rcx
  __int64 v24; // rbx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  const char *v29; // rcx
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // ecx
  _BYTE *v33; // rcx
  _QWORD *v34; // rcx
  _BYTE *v35; // rax
  _BYTE *v36; // rcx
  _QWORD *v37; // rcx
  _BYTE *v38; // rax
  __int64 v39; // [rsp+20h] [rbp-48h]
  __int64 v40; // [rsp+70h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 456);
  v4 = 0;
  v5 = a3;
  v6 = a2;
  v8 = -1;
  if ( !a3 )
    return 0;
  v9 = 0;
  v40 = 0;
  while ( 2 )
  {
    v10 = *(unsigned __int8 *)(v9 + v6);
    --v5;
    switch ( *(_DWORD *)(v3 + 7196) )
    {
      case 0:
        if ( (_BYTE)v10 == 0xFF )
        {
          *(_DWORD *)(v3 + 7196) = 1;
          goto LABEL_5;
        }
        if ( (_BYTE)v10 == 13 )
          *(_DWORD *)(v3 + 7196) = 6;
        goto LABEL_12;
      case 1:
        goto LABEL_112;
      case 2:
        if ( !*(_BYTE *)(a1 + 2649) )
          goto LABEL_18;
        if ( (unsigned int)v10 > 0x27 )
        {
          if ( (_DWORD)v10 != 255 )
          {
LABEL_17:
            LODWORD(v39) = *(unsigned __int8 *)(v9 + v6);
            sub_1E5DCFE9190(a1, "%s %s %d", "RCVD", "WILL", v39);
            goto LABEL_18;
          }
          v12 = "EXOPL";
        }
        else
        {
          v12 = off_1E5DD1B7550[*(unsigned __int8 *)(v9 + v6)];
          if ( !v12 )
            goto LABEL_17;
        }
        sub_1E5DCFE9190(a1, "%s %s %s", "RCVD", "WILL", v12);
LABEL_18:
        *(_DWORD *)v3 = 1;
        v13 = *(_QWORD *)(a1 + 456);
        v14 = *(_DWORD *)(v13 + 4 * v10 + 3080);
        if ( !v14 )
        {
          if ( *(_DWORD *)(v13 + 4 * v10 + 5128) != 1 )
            goto LABEL_51;
          *(_DWORD *)(v13 + 4 * v10 + 3080) = 1;
          v18 = 253;
          goto LABEL_52;
        }
        v15 = v14 - 2;
        if ( !v15 )
        {
          v17 = *(_DWORD *)(v13 + 4 * v10 + 4104);
          if ( !v17 )
          {
            *(_DWORD *)(v13 + 4 * v10 + 3080) = 1;
            *(_DWORD *)(v3 + 7196) = 0;
            goto LABEL_131;
          }
          if ( v17 != 1 )
            goto LABEL_53;
          *(_DWORD *)(v13 + 4 * v10 + 3080) = 3;
          *(_DWORD *)(v13 + 4 * v10 + 4104) = 0;
          goto LABEL_51;
        }
        if ( v15 != 1 )
          goto LABEL_53;
        v16 = *(_DWORD *)(v13 + 4 * v10 + 4104);
        if ( !v16 )
          goto LABEL_27;
        if ( v16 != 1 )
          goto LABEL_53;
        *(_DWORD *)(v13 + 4 * v10 + 3080) = 1;
        *(_DWORD *)(v13 + 4 * v10 + 4104) = 0;
        *(_DWORD *)(v3 + 7196) = 0;
        goto LABEL_131;
      case 3:
        if ( !*(_BYTE *)(a1 + 2649) )
          goto LABEL_38;
        if ( (unsigned int)v10 > 0x27 )
        {
          if ( (_DWORD)v10 != 255 )
          {
LABEL_37:
            LODWORD(v39) = *(unsigned __int8 *)(v9 + v6);
            sub_1E5DCFE9190(a1, "%s %s %d", "RCVD", "WONT", v39);
            goto LABEL_38;
          }
          v19 = "EXOPL";
        }
        else
        {
          v19 = off_1E5DD1B7550[*(unsigned __int8 *)(v9 + v6)];
          if ( !v19 )
            goto LABEL_37;
        }
        sub_1E5DCFE9190(a1, "%s %s %s", "RCVD", "WONT", v19);
LABEL_38:
        *(_DWORD *)v3 = 1;
        v13 = *(_QWORD *)(a1 + 456);
        switch ( *(_DWORD *)(v13 + 4 * v10 + 3080) )
        {
          case 1:
            *(_DWORD *)(v13 + 4 * v10 + 3080) = 0;
LABEL_51:
            v18 = 254;
            goto LABEL_52;
          case 2:
            v21 = *(_DWORD *)(v13 + 4 * v10 + 4104);
            if ( !v21 )
            {
LABEL_27:
              *(_DWORD *)(v13 + 4 * v10 + 3080) = 0;
              *(_DWORD *)(v3 + 7196) = 0;
              goto LABEL_131;
            }
            if ( v21 == 1 )
            {
              *(_DWORD *)(v13 + 4 * v10 + 3080) = 0;
              *(_DWORD *)(v13 + 4 * v10 + 4104) = 0;
              *(_DWORD *)(v3 + 7196) = 0;
              goto LABEL_131;
            }
            break;
          case 3:
            v20 = *(_DWORD *)(v13 + 4 * v10 + 4104);
            if ( !v20 )
              goto LABEL_27;
            if ( v20 == 1 )
            {
              *(_DWORD *)(v13 + 4 * v10 + 3080) = 2;
              *(_DWORD *)(v13 + 4 * v10 + 4104) = 0;
              v18 = 253;
              goto LABEL_52;
            }
            break;
        }
        goto LABEL_53;
      case 4:
        v22 = *(unsigned __int8 *)(v9 + v6);
        if ( !*(_BYTE *)(a1 + 2649) )
          goto LABEL_58;
        if ( (unsigned int)v10 > 0x27 )
        {
          if ( (_DWORD)v10 != 255 )
          {
LABEL_57:
            LODWORD(v39) = *(unsigned __int8 *)(v9 + v6);
            sub_1E5DCFE9190(a1, "%s %s %d", "RCVD", "DO", v39);
            goto LABEL_58;
          }
          v23 = "EXOPL";
        }
        else
        {
          v23 = off_1E5DD1B7550[*(unsigned __int8 *)(v9 + v6)];
          if ( !v23 )
            goto LABEL_57;
        }
        sub_1E5DCFE9190(a1, "%s %s %s", "RCVD", "DO", v23);
LABEL_58:
        *(_DWORD *)v3 = 1;
        v24 = *(_QWORD *)(a1 + 456);
        v25 = *(_DWORD *)(v24 + 4 * v22 + 8);
        if ( v25 )
        {
          v26 = v25 - 2;
          if ( v26 )
          {
            if ( v26 == 1 )
            {
              v27 = *(_DWORD *)(v24 + 4 * v22 + 1032);
              if ( !v27 )
              {
                v6 = a2;
                *(_DWORD *)(v24 + 4 * v22 + 8) = 0;
                *(_DWORD *)(v3 + 7196) = 0;
                goto LABEL_131;
              }
              if ( v27 == 1 )
              {
                v6 = a2;
                *(_DWORD *)(v24 + 4 * v22 + 8) = 1;
                *(_DWORD *)(v24 + 4 * v22 + 1032) = 0;
                *(_DWORD *)(v3 + 7196) = 0;
                goto LABEL_131;
              }
            }
            goto LABEL_72;
          }
          v28 = *(_DWORD *)(v24 + 4 * v22 + 1032);
          if ( v28 )
          {
            if ( v28 == 1 )
            {
              *(_DWORD *)(v24 + 4 * v22 + 8) = 3;
              *(_DWORD *)(v24 + 4 * v22 + 4104) = 0;
LABEL_71:
              sub_1E5DD017580(a1, 252, v22);
            }
LABEL_72:
            v6 = a2;
            *(_DWORD *)(v3 + 7196) = 0;
            goto LABEL_131;
          }
          *(_DWORD *)(v24 + 4 * v22 + 8) = 1;
          goto LABEL_76;
        }
        if ( *(_DWORD *)(v24 + 4 * v22 + 2056) == 1 )
        {
          *(_DWORD *)(v24 + 4 * v22 + 8) = 1;
          sub_1E5DD017580(a1, 251, v22);
LABEL_76:
          if ( *(_DWORD *)(v24 + 4 * v22 + 6152) != 1 )
            goto LABEL_72;
          sub_1E5DD017790(a1, v22);
          v6 = a2;
          *(_DWORD *)(v3 + 7196) = 0;
          goto LABEL_131;
        }
        if ( *(_DWORD *)(v24 + 4 * v22 + 6152) != 1 )
          goto LABEL_71;
        *(_DWORD *)(v24 + 4 * v22 + 8) = 1;
        sub_1E5DD017580(a1, 251, v22);
        sub_1E5DD017790(a1, v22);
        v6 = a2;
        *(_DWORD *)(v3 + 7196) = 0;
LABEL_131:
        ++v4;
        v9 = ++v40;
        if ( v5 )
          continue;
        if ( v8 >= 0 )
          return sub_1E5DCFE71B0(a1, 1u, v6 + v8, v4 - v8);
        return 0;
      case 5:
        if ( !*(_BYTE *)(a1 + 2649) )
          goto LABEL_84;
        if ( (unsigned int)v10 > 0x27 )
        {
          if ( (_DWORD)v10 != 255 )
          {
LABEL_83:
            LODWORD(v39) = *(unsigned __int8 *)(v9 + v6);
            sub_1E5DCFE9190(a1, "%s %s %d", "RCVD", "DONT", v39);
            goto LABEL_84;
          }
          v29 = "EXOPL";
        }
        else
        {
          v29 = off_1E5DD1B7550[*(unsigned __int8 *)(v9 + v6)];
          if ( !v29 )
            goto LABEL_83;
        }
        sub_1E5DCFE9190(a1, "%s %s %s", "RCVD", "DONT", v29);
LABEL_84:
        *(_DWORD *)v3 = 1;
        v30 = *(_QWORD *)(a1 + 456);
        if ( *(_DWORD *)(v30 + 4 * v10 + 8) == 1 )
        {
          *(_DWORD *)(v30 + 4 * v10 + 8) = 0;
          v18 = 252;
LABEL_52:
          sub_1E5DD017580(a1, v18, v10);
LABEL_53:
          *(_DWORD *)(v3 + 7196) = 0;
          goto LABEL_131;
        }
        if ( *(_DWORD *)(v30 + 4 * v10 + 8) != 2 )
        {
          if ( *(_DWORD *)(v30 + 4 * v10 + 8) != 3 )
            goto LABEL_53;
          v31 = *(_DWORD *)(v30 + 4 * v10 + 1032);
          if ( v31 )
          {
            if ( v31 == 1 )
            {
              *(_DWORD *)(v30 + 4 * v10 + 8) = 2;
              *(_DWORD *)(v30 + 4 * v10 + 1032) = 0;
              v18 = 251;
              goto LABEL_52;
            }
            goto LABEL_53;
          }
LABEL_96:
          *(_DWORD *)(v30 + 4 * v10 + 8) = 0;
          *(_DWORD *)(v3 + 7196) = 0;
          goto LABEL_131;
        }
        v32 = *(_DWORD *)(v30 + 4 * v10 + 1032);
        if ( !v32 )
          goto LABEL_96;
        if ( v32 != 1 )
          goto LABEL_53;
        *(_DWORD *)(v30 + 4 * v10 + 8) = 0;
        *(_DWORD *)(v30 + 4 * v10 + 1032) = 0;
        *(_DWORD *)(v3 + 7196) = 0;
        goto LABEL_131;
      case 6:
        *(_DWORD *)(v3 + 7196) = 0;
        if ( (_BYTE)v10 )
        {
LABEL_12:
          if ( v8 < 0 )
            v8 = v4;
        }
        else
        {
LABEL_5:
          if ( v8 >= 0 )
          {
            result = sub_1E5DCFE71B0(a1, 1u, v6 + v8, v4 - v8);
            if ( (_DWORD)result )
              return result;
          }
          v8 = -1;
        }
        goto LABEL_131;
      case 7:
        if ( (_BYTE)v10 == 0xFF )
        {
          *(_DWORD *)(v3 + 7196) = 8;
        }
        else
        {
          v33 = *(_BYTE **)(v3 + 7752);
          if ( (unsigned __int64)v33 < v3 + 7752 )
          {
            *v33 = v10;
            ++*(_QWORD *)(v3 + 7752);
          }
        }
        goto LABEL_131;
      case 8:
        if ( (_BYTE)v10 == 0xF0 )
        {
          v37 = (_QWORD *)(v3 + 7752);
          v38 = *(_BYTE **)(v3 + 7752);
          if ( (unsigned __int64)v38 < v3 + 7752 )
          {
            *v38 = -1;
            v38 = (_BYTE *)++*v37;
            if ( *v37 < (unsigned __int64)v37 )
            {
              *v38 = -16;
              v38 = (_BYTE *)(*v37 + 1LL);
            }
          }
          *(_QWORD *)(v3 + 7760) = v38 - 2;
          *v37 = v3 + 7240;
          sub_1E5DD017950(a1);
          *(_DWORD *)(v3 + 7196) = 0;
        }
        else if ( (_BYTE)v10 == 0xFF )
        {
          v36 = *(_BYTE **)(v3 + 7752);
          if ( (unsigned __int64)v36 < v3 + 7752 )
          {
            *v36 = -1;
            ++*(_QWORD *)(v3 + 7752);
          }
          *(_DWORD *)(v3 + 7196) = 7;
        }
        else
        {
          v34 = (_QWORD *)(v3 + 7752);
          v35 = *(_BYTE **)(v3 + 7752);
          if ( (unsigned __int64)v35 < v3 + 7752 )
          {
            *v35 = -1;
            v35 = (_BYTE *)++*v34;
            if ( *v34 < (unsigned __int64)v34 )
            {
              *v35 = v10;
              v35 = (_BYTE *)(*v34 + 1LL);
            }
          }
          *(_QWORD *)(v3 + 7760) = v35 - 2;
          *v34 = v3 + 7240;
          if ( *(_BYTE *)(a1 + 2649) )
          {
            if ( (unsigned int)v10 < 0xEC )
              sub_1E5DCFE9190(a1, "%s IAC %d", "In SUBOPTION processing, RCVD", v10);
            else
              sub_1E5DCFE9190(a1, "%s IAC %s", "In SUBOPTION processing, RCVD", (const char *)qword_1E5DD1B6F30[v10]);
          }
          sub_1E5DD017950(a1);
LABEL_112:
          switch ( (int)v10 )
          {
            case 250:
              *(_DWORD *)(v3 + 7196) = 7;
              *(_QWORD *)(v3 + 7752) = v3 + 7240;
              break;
            case 251:
              *(_DWORD *)(v3 + 7196) = 2;
              break;
            case 252:
              *(_DWORD *)(v3 + 7196) = 3;
              break;
            case 253:
              *(_DWORD *)(v3 + 7196) = 4;
              break;
            case 254:
              *(_DWORD *)(v3 + 7196) = 5;
              break;
            case 255:
              *(_DWORD *)(v3 + 7196) = 0;
              if ( v8 < 0 )
                v8 = v4;
              break;
            default:
              *(_DWORD *)(v3 + 7196) = 0;
              if ( *(_BYTE *)(a1 + 2649) )
              {
                if ( (unsigned int)v10 < 0xEC )
                  sub_1E5DCFE9190(a1, "%s IAC %d", "RCVD", v10);
                else
                  sub_1E5DCFE9190(a1, "%s IAC %s", "RCVD", (const char *)qword_1E5DD1B6F30[v10]);
              }
              break;
          }
        }
        goto LABEL_131;
      default:
        goto LABEL_131;
    }
  }
}

