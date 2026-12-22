// RVA 0x255ea0  size 844 B  kind function
// class -
// symbol sub_1E5DCE55EA0  category unknown
// body is Hex-Rays output, unmodified: 00255ea0.c
// RVA 0x255EA0  EA 0x1E5DCE55EA0  size 844
// name sub_1E5DCE55EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE55EA0(_QWORD *a1, unsigned __int64 a2)
{
  int v2; // edi
  int v3; // esi
  unsigned __int64 v4; // rax
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rcx
  char v10; // r11
  _QWORD *v11; // rcx
  char v12; // r9
  unsigned __int64 v13; // r10
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rcx
  int v17; // r9d
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  unsigned __int64 v20; // r11
  _QWORD *v21; // rcx
  unsigned __int64 v22; // rcx
  int v23; // r9d
  _QWORD *v24; // rdx
  _QWORD *v25; // rdx
  bool v26; // zf
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // r9
  _QWORD *v30; // rax
  int i; // edx
  _QWORD *v32; // rcx
  bool v33; // zf
  _QWORD *v34; // rcx
  unsigned __int64 v35; // r10
  unsigned __int64 v36; // r9
  _QWORD *v37; // rax
  int j; // edx
  _QWORD *v39; // rcx
  bool v40; // zf
  _QWORD *v41; // rcx

  v2 = 0;
  v3 = 0;
  v4 = 0;
  if ( !a2 )
    return 0;
  v7 = a1[2];
  do
  {
    if ( v4 >= v7 )
      break;
    v8 = a1[3];
    v9 = a1;
    if ( v8 > 0xF )
      v9 = (_QWORD *)*a1;
    v10 = *((_BYTE *)v9 + v4);
    if ( v4 + 1 >= v7 )
    {
      v12 = 0;
    }
    else
    {
      v11 = a1;
      if ( v8 > 0xF )
        v11 = (_QWORD *)*a1;
      v12 = *((_BYTE *)v11 + v4 + 1);
    }
    switch ( v2 )
    {
      case 0:
        switch ( v10 )
        {
          case '-':
            if ( v12 != 45 )
              goto LABEL_57;
            if ( v4 + 2 >= v7 )
              goto LABEL_26;
            v13 = a1[3];
            v14 = a1;
            if ( v13 > 0xF )
              v14 = (_QWORD *)*a1;
            if ( *((_BYTE *)v14 + v4 + 2) != 91 )
              goto LABEL_26;
            v15 = a1;
            if ( v13 > 0xF )
              v15 = (_QWORD *)*a1;
            if ( *((_BYTE *)v15 + v4 + 2) != 91 )
              goto LABEL_26;
            v16 = v4 + 3;
            v17 = 0;
            if ( v4 + 3 < v7 )
            {
              while ( 1 )
              {
                v18 = a1;
                if ( v13 > 0xF )
                  v18 = (_QWORD *)*a1;
                if ( *((_BYTE *)v18 + v16) != 61 )
                  break;
                ++v17;
                if ( ++v16 >= v7 )
                  goto LABEL_26;
              }
            }
            if ( v16 >= v7 )
              goto LABEL_26;
            v19 = a1;
            if ( a1[3] > 0xFu )
              v19 = (_QWORD *)*a1;
            if ( *((_BYTE *)v19 + v16) != 91 )
            {
LABEL_26:
              v2 = 4;
              goto LABEL_57;
            }
            v2 = 5;
            v3 = v17;
            v4 = v16;
            break;
          case '\'':
            v2 = 1;
            goto LABEL_57;
          case '"':
            v2 = 2;
            goto LABEL_57;
          case '[':
            v20 = a1[3];
            v21 = a1;
            if ( v20 > 0xF )
              v21 = (_QWORD *)*a1;
            if ( *((_BYTE *)v21 + v4) == 91 )
            {
              v22 = v4 + 1;
              v23 = 0;
              if ( v4 + 1 < v7 )
              {
                while ( 1 )
                {
                  v24 = a1;
                  if ( v20 > 0xF )
                    v24 = (_QWORD *)*a1;
                  if ( *((_BYTE *)v24 + v22) != 61 )
                    break;
                  ++v23;
                  if ( ++v22 >= v7 )
                    goto LABEL_57;
                }
              }
              if ( v22 < v7 )
              {
                v25 = a1;
                if ( v20 > 0xF )
                  v25 = (_QWORD *)*a1;
                if ( *((_BYTE *)v25 + v22) == 91 )
                {
                  v2 = 3;
                  v3 = v23;
                  v4 = v22;
                }
              }
            }
            break;
        }
        goto LABEL_57;
      case 1:
        if ( v10 != 92 )
        {
          v26 = v10 == 39;
          goto LABEL_55;
        }
        if ( v12 )
          ++v4;
        goto LABEL_57;
      case 2:
        if ( v10 == 92 )
        {
          if ( v12 )
            ++v4;
          goto LABEL_57;
        }
        v26 = v10 == 34;
LABEL_55:
        if ( v26 )
          goto LABEL_56;
        goto LABEL_57;
      case 3:
        v28 = v4;
        if ( v4 >= v7 )
          return 1;
        v29 = a1[3];
        do
        {
          v30 = a1;
          if ( v29 > 0xF )
            v30 = (_QWORD *)*a1;
          if ( *((_BYTE *)v30 + v28) == 93 )
          {
            v4 = v28 + 1;
            for ( i = 0; v4 < v7; ++v4 )
            {
              v32 = a1;
              if ( v29 > 0xF )
                v32 = (_QWORD *)*a1;
              if ( *((_BYTE *)v32 + v4) != 61 )
                break;
              v33 = i == v3;
              if ( i >= v3 )
                goto LABEL_76;
              ++i;
            }
            v33 = i == v3;
LABEL_76:
            if ( v33 && v4 < v7 )
            {
              v34 = a1;
              if ( v29 > 0xF )
                v34 = (_QWORD *)*a1;
              if ( *((_BYTE *)v34 + v4) == 93 )
                goto LABEL_56;
            }
          }
          ++v28;
        }
        while ( v28 < v7 );
        return 1;
      case 4:
        v26 = v10 == 10;
        goto LABEL_55;
      case 5:
        v35 = v4;
        if ( v4 >= v7 )
          return 0;
        v36 = a1[3];
        break;
    }
    while ( 1 )
    {
      v37 = a1;
      if ( v36 > 0xF )
        v37 = (_QWORD *)*a1;
      if ( *((_BYTE *)v37 + v35) == 93 )
      {
        v4 = v35 + 1;
        for ( j = 0; v4 < v7; ++v4 )
        {
          v39 = a1;
          if ( v36 > 0xF )
            v39 = (_QWORD *)*a1;
          if ( *((_BYTE *)v39 + v4) != 61 )
            break;
          v40 = j == v3;
          if ( j >= v3 )
            goto LABEL_96;
          ++j;
        }
        v40 = j == v3;
LABEL_96:
        if ( v40 && v4 < v7 )
        {
          v41 = a1;
          if ( v36 > 0xF )
            v41 = (_QWORD *)*a1;
          if ( *((_BYTE *)v41 + v4) == 93 )
            break;
        }
      }
      if ( ++v35 >= v7 )
        return 0;
    }
LABEL_56:
    v2 = 0;
LABEL_57:
    ++v4;
  }
  while ( v4 < a2 );
  return (unsigned int)(v2 - 1) <= 2;
}

