// RVA 0x3b1d50  size 1264 B  kind function
// class -
// symbol sub_1E5DCFB1D50  category unclassified
// body is Hex-Rays output, unmodified: 003b1d50.c
// RVA 0x3B1D50  EA 0x1E5DCFB1D50  size 1264
// name sub_1E5DCFB1D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB1D50(__int64 *a1)
{
  __int64 v1; // r15
  __int64 v3; // r12
  unsigned int v4; // ebx
  __int64 v6; // r10
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r10
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r10
  int v15; // r11d
  __int64 v16; // r10
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // edi
  int v21; // esi
  __int64 v22; // r10
  __int64 v23; // rax
  _DWORD v24[4]; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v25[4]; // [rsp+30h] [rbp-29h] BYREF
  int v26; // [rsp+40h] [rbp-19h] BYREF
  int v27; // [rsp+48h] [rbp-11h]
  int v28; // [rsp+50h] [rbp-9h]
  int v29; // [rsp+58h] [rbp-1h]
  int v30; // [rsp+60h] [rbp+7h]
  int v31; // [rsp+68h] [rbp+Fh]
  int v32; // [rsp+70h] [rbp+17h]
  int v33; // [rsp+78h] [rbp+1Fh]

  v1 = a1[2];
  v3 = *a1;
  v4 = 160;
  if ( !v1 )
    return 6;
  v6 = a1[1];
  do
  {
    if ( *(int *)(v6 + 24) < 2 )
      sub_1E5DCFB63B0(v6);
    *(_DWORD *)(v6 + 24) = 0;
    v7 = sub_1E5DCFB6330(v6);
    if ( v7 )
      break;
    v8 = *(_DWORD *)(v6 + 24);
    if ( v8 >= 3 )
      return 2;
  }
  while ( v8 >= 2 );
  if ( !v7 || *(_QWORD *)v6 + ~v7 != 16 || (unsigned int)sub_1E5DD16BE50(v7, "StartFontMetrics", 16) )
    return 2;
LABEL_12:
  while ( 2 )
  {
    v9 = a1[1];
    do
    {
      if ( *(int *)(v9 + 24) < 2 )
        sub_1E5DCFB63B0(v9);
      *(_DWORD *)(v9 + 24) = 0;
      v10 = sub_1E5DCFB6330(v9);
      if ( v10 )
        break;
      v11 = *(_DWORD *)(v9 + 24);
      if ( v11 >= 3 )
        goto LABEL_20;
    }
    while ( v11 >= 2 );
    if ( v10 )
    {
      v12 = *(_QWORD *)v9 + ~v10;
      goto LABEL_21;
    }
LABEL_20:
    v12 = 0;
LABEL_21:
    if ( v10 )
    {
      switch ( (unsigned int)sub_1E5DCFB6490(v10, v12) )
      {
        case 0u:
          v26 = 2;
          if ( (unsigned int)sub_1E5DCFB6020(a1, &v26, 1) != 1 )
            goto LABEL_26;
          *(_DWORD *)(v1 + 20) = v27;
          continue;
        case 0xEu:
          v26 = 2;
          if ( (unsigned int)sub_1E5DCFB6020(a1, &v26, 1) != 1 )
            goto LABEL_26;
          *(_DWORD *)(v1 + 24) = v27;
          continue;
        case 0x14u:
          return 0;
        case 0x1Au:
          v26 = 2;
          v28 = 2;
          v30 = 2;
          v32 = 2;
          if ( (unsigned int)sub_1E5DCFB6020(a1, &v26, 4) != 4 )
            goto LABEL_26;
          *(_DWORD *)(v1 + 4) = v27;
          *(_DWORD *)(v1 + 8) = v29;
          *(_DWORD *)(v1 + 12) = v31;
          *(_DWORD *)(v1 + 16) = v33;
          continue;
        case 0x1Eu:
          v26 = 4;
          if ( (unsigned int)sub_1E5DCFB6020(a1, &v26, 1) != 1 )
            goto LABEL_26;
          *(_BYTE *)v1 = v27;
          continue;
        case 0x28u:
          v24[0] = 3;
          if ( (unsigned int)sub_1E5DCFB6020(a1, v24, 1) != 1 )
            goto LABEL_26;
          if ( (v24[2] & 0xFFFFFFFD) == 0 )
            continue;
          v4 = 7;
          goto LABEL_26;
        case 0x2Du:
          v25[0] = 3;
          if ( (unsigned int)sub_1E5DCFB6020(a1, v25, 1) != 1 )
            goto LABEL_26;
          if ( v25[2] <= 0 )
            goto LABEL_43;
          break;
        case 0x31u:
          v20 = 0;
          v21 = 0;
LABEL_54:
          v22 = a1[1];
          do
          {
            if ( *(int *)(v22 + 24) < 2 )
              sub_1E5DCFB63B0(v22);
            *(_DWORD *)(v22 + 24) = 0;
            v23 = sub_1E5DCFB6330(v22);
            if ( v23 )
            {
              switch ( (unsigned int)sub_1E5DCFB6490(v23, *(_QWORD *)v22 + ~v23) )
              {
                case 0x14u:
                case 0x15u:
                  return 0;
                case 0x32u:
                case 0x33u:
                  if ( v21 )
                    goto LABEL_67;
                  v4 = sub_1E5DCFB5B70(a1);
                  if ( v4 )
                    goto LABEL_26;
                  v21 = 1;
                  break;
                case 0x35u:
                  if ( v20 )
                    goto LABEL_67;
                  v4 = sub_1E5DCFB5E00(a1);
                  if ( v4 )
                    goto LABEL_26;
                  v20 = 1;
                  break;
                case 0x4Bu:
                  goto LABEL_54;
                default:
                  goto LABEL_67;
              }
              goto LABEL_54;
            }
          }
          while ( *(_DWORD *)(v22 + 24) == 2 );
LABEL_67:
          v4 = 160;
          goto LABEL_26;
        default:
          continue;
      }
      do
      {
        v14 = a1[1];
        if ( *(int *)(v14 + 24) < 2 )
          sub_1E5DCFB63B0(a1[1]);
        while ( 1 )
        {
          *(_DWORD *)(v14 + 24) = 0;
          if ( sub_1E5DCFB6330(v14) )
            break;
          if ( *(_DWORD *)(v14 + 24) != 2 )
            return 160;
        }
      }
      while ( v15 > 0 );
LABEL_43:
      while ( 1 )
      {
        v16 = a1[1];
        do
        {
          if ( *(int *)(v16 + 24) < 2 )
            sub_1E5DCFB63B0(v16);
          *(_DWORD *)(v16 + 24) = 0;
          v17 = sub_1E5DCFB6330(v16);
          if ( v17 )
            break;
          v18 = *(_DWORD *)(v16 + 24);
          if ( v18 >= 3 )
            return 160;
        }
        while ( v18 >= 2 );
        if ( !v17 )
          return 160;
        v19 = sub_1E5DCFB6490(v17, *(_QWORD *)v16 + ~v17);
        if ( v19 == 17 || v19 == 20 )
        {
          v4 = 0;
          goto LABEL_12;
        }
      }
    }
    else
    {
LABEL_26:
      sub_1E5DCF7CD10(v3, *(_QWORD *)(v1 + 32));
      v13 = *(_QWORD *)(v1 + 48);
      *(_QWORD *)(v1 + 32) = 0;
      *(_DWORD *)(v1 + 40) = 0;
      sub_1E5DCF7CD10(v3, v13);
      *(_QWORD *)(v1 + 48) = 0;
      *(_DWORD *)(v1 + 56) = 0;
      *(_BYTE *)v1 = 0;
      return v4;
    }
  }
}

