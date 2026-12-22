// RVA 0x2773a0  size 1704 B  kind function
// class -
// symbol sub_1E5DCE773A0  category unclassified
// body is Hex-Rays output, unmodified: 002773a0.c
// RVA 0x2773A0  EA 0x1E5DCE773A0  size 1704
// name sub_1E5DCE773A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE773A0(unsigned __int8 **a1)
{
  unsigned __int8 *v1; // r9
  unsigned __int8 **v2; // rdi
  unsigned __int8 *v3; // rdx
  unsigned __int8 *v5; // r8
  unsigned __int8 *v6; // r8
  __int64 v7; // r8
  unsigned __int8 *v8; // rdx
  unsigned __int8 *v9; // rdx
  unsigned __int8 **v10; // r9
  unsigned __int8 *v11; // r8
  unsigned __int8 *v13; // rdx
  unsigned __int8 *v14; // r8
  unsigned __int8 *v15; // rdx
  unsigned __int8 *v16; // r8
  unsigned __int8 *v17; // rdx
  unsigned __int8 *v18; // r8
  unsigned __int8 *v19; // rdx
  unsigned __int8 *v20; // r8
  unsigned __int8 *v21; // rdx
  unsigned __int8 *v22; // r8
  unsigned __int8 *v23; // rdx
  unsigned __int8 *v24; // r8
  unsigned __int8 *v25; // rdx
  unsigned __int8 *v26; // r8
  unsigned __int8 *v27; // rdx
  unsigned __int8 *v28; // r8
  unsigned __int8 *v29; // rdx
  unsigned __int8 *v30; // rdx
  unsigned __int8 *v31; // r8
  unsigned __int8 *v32; // rdx
  unsigned __int8 *v33; // rdx

  v1 = a1[15];
  v2 = a1 + 16;
  v3 = a1[16];
  v5 = v3 + 1;
  a1[16] = v3 + 1;
  if ( v3 + 1 == v1 )
  {
    v6 = a1[1];
    for ( *v2 = v3; *(_BYTE *)(*v3 + *(_QWORD *)v6 + 4LL) != 1; *v2 = v3 )
      --v3;
    v7 = v3 - a1[14];
  }
  else
  {
    switch ( *v5 )
    {
      case 'A':
        v14 = v3 + 2;
        *v2 = v3 + 2;
        if ( v3 + 2 == v1 )
        {
          v15 = a1[1];
          v5 = v14 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v15 + 4LL) != 1; *v2 = v5 )
            --v5;
          goto LABEL_81;
        }
        if ( !(unsigned __int8)sub_1E5DCE78FD0(a1, "CCEPT") )
          goto LABEL_79;
        v16 = *v2;
        if ( *v2 == a1[15] )
          goto LABEL_28;
        if ( *(_BYTE *)(*v16 + *(_QWORD *)a1[1] + 4LL) != 2 )
        {
          v2 = a1 + 16;
LABEL_28:
          v17 = a1[1];
          v5 = v16 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v17 + 4LL) != 1; *v2 = v5 )
            --v5;
          goto LABEL_81;
        }
        a1[16] = v16 + 1;
        sub_1E5DCE6F290(a1, 31, 0x10u);
        return 1;
      case 'C':
        v18 = v3 + 2;
        *v2 = v3 + 2;
        if ( v3 + 2 == v1 )
        {
          v19 = a1[1];
          v5 = v18 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v19 + 4LL) != 1; *v2 = v5 )
            --v5;
        }
        else
        {
          if ( !(unsigned __int8)sub_1E5DCE78FD0(a1, "OMMIT") )
            goto LABEL_79;
          v20 = *v2;
          if ( *v2 != a1[15] )
          {
            if ( *(_BYTE *)(*v20 + *(_QWORD *)a1[1] + 4LL) == 2 )
            {
              a1[16] = v20 + 1;
              *(_DWORD *)(sub_1E5DCE6F290(a1, 32, 0x18u) + 16) = 2;
              (*a1)[401] = 1;
              return 1;
            }
            v2 = a1 + 16;
          }
          v21 = a1[1];
          v5 = v20 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v21 + 4LL) != 1; *v2 = v5 )
            --v5;
        }
        goto LABEL_81;
      case 'F':
        v8 = v3 + 2;
        *v2 = v8;
        if ( v8 == v1 )
        {
          v5 = v8 - 1;
          v9 = a1[1];
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v9 + 4LL) != 1; *v2 = v5 )
            --v5;
        }
        else
        {
          v10 = a1 + 16;
          if ( *(_BYTE *)(*v8 + *(_QWORD *)a1[1] + 4LL) != 2 )
          {
            if ( !(unsigned __int8)sub_1E5DCE78FD0(a1, &unk_1E5DD277150) )
              goto LABEL_79;
            v10 = a1 + 16;
          }
          v11 = *v2;
          if ( *v2 != a1[15] && *(_BYTE *)(*v11 + *(_QWORD *)a1[1] + 4LL) == 2 )
          {
            a1[16] = v11 + 1;
            sub_1E5DCE6F290(a1, 30, 0x10u);
            return 1;
          }
          v13 = a1[1];
          v5 = v11 - 1;
          for ( *v10 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v13 + 4LL) != 1; *v10 = v5 )
            --v5;
        }
        goto LABEL_81;
      case 'P':
        v22 = v3 + 2;
        *v2 = v3 + 2;
        if ( v3 + 2 == v1 )
        {
          v23 = a1[1];
          v5 = v22 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v23 + 4LL) != 1; *v2 = v5 )
            --v5;
        }
        else
        {
          if ( !(unsigned __int8)sub_1E5DCE78FD0(a1, "RUNE") )
            goto LABEL_79;
          v24 = *v2;
          if ( *v2 != a1[15] )
          {
            if ( *(_BYTE *)(*v24 + *(_QWORD *)a1[1] + 4LL) == 2 )
            {
              a1[16] = v24 + 1;
              *(_DWORD *)(sub_1E5DCE6F290(a1, 32, 0x18u) + 16) = 0;
              (*a1)[401] = 1;
              return 1;
            }
            v2 = a1 + 16;
          }
          v25 = a1[1];
          v5 = v24 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v25 + 4LL) != 1; *v2 = v5 )
            --v5;
        }
        goto LABEL_81;
      case 'S':
        v26 = v3 + 2;
        *v2 = v3 + 2;
        if ( v3 + 2 == v1 )
        {
          v27 = a1[1];
          v5 = v26 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v27 + 4LL) != 1; *v2 = v5 )
            --v5;
        }
        else
        {
          if ( !(unsigned __int8)sub_1E5DCE78FD0(a1, &unk_1E5DD2770EC) )
            goto LABEL_79;
          v28 = *v2;
          if ( *v2 != a1[15] )
          {
            if ( *(_BYTE *)(*v28 + *(_QWORD *)a1[1] + 4LL) == 2 )
            {
              a1[16] = v28 + 1;
              *(_DWORD *)(sub_1E5DCE6F290(a1, 32, 0x18u) + 16) = 1;
              (*a1)[401] = 1;
              return 1;
            }
            v2 = a1 + 16;
          }
          v29 = a1[1];
          v5 = v28 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v29 + 4LL) != 1; *v2 = v5 )
            --v5;
        }
        goto LABEL_81;
      case 'T':
        *v2 = v3 + 2;
        if ( v3 + 2 == v1 )
        {
          v30 = a1[1];
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v30 + 4LL) != 1; *v2 = v5 )
            --v5;
        }
        else if ( (unsigned __int8)sub_1E5DCE78FD0(a1, &unk_1E5DD2770F0) )
        {
          v31 = *v2;
          if ( *v2 != a1[15] )
          {
            if ( *(_BYTE *)(*v31 + *(_QWORD *)a1[1] + 4LL) == 2 )
            {
              a1[16] = v31 + 1;
              sub_1E5DCE6F290(a1, 33, 0x10u);
              (*a1)[401] = 1;
              return 1;
            }
            v2 = a1 + 16;
          }
          v32 = a1[1];
          v5 = v31 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v32 + 4LL) != 1; *v2 = v5 )
            --v5;
        }
        else
        {
LABEL_79:
          v33 = a1[1];
          v5 = *v2 - 1;
          for ( *v2 = v5; *(_BYTE *)(*v5 + *(_QWORD *)v33 + 4LL) != 1; a1[16] = v5 )
            --v5;
        }
LABEL_81:
        v7 = v5 - a1[14];
        break;
      default:
        goto LABEL_79;
    }
  }
  sub_1E5DCE6E650((__int64)a1, 0x14u, v7);
  return 0;
}

