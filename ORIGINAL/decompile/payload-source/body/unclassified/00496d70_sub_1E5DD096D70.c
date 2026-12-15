// RVA 0x496d70  size 544 B  kind function
// class -
// symbol sub_1E5DD096D70  category unclassified
// body is Hex-Rays output, unmodified: 00496d70.c
// RVA 0x496D70  EA 0x1E5DD096D70  size 544
// name sub_1E5DD096D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD096D70(int *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned __int64 v4; // r11
  unsigned int v8; // r9d
  bool v9; // zf
  int v10; // eax
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  _QWORD *v15; // rdx
  int v16; // eax
  unsigned int v18; // r9d
  int v19; // r8d
  unsigned int v20; // edx
  int v21; // r8d

  v4 = *((_QWORD *)a1 + 5);
  if ( v4 >= *((_QWORD *)a1 + 4) )
  {
LABEL_27:
    *((_QWORD *)a1 + 5) = 0;
    *((_QWORD *)a1 + 4) = 0;
    return 0;
  }
  while ( 1 )
  {
    v8 = a1[4];
    if ( v8 >= 0x1000000 )
      goto LABEL_9;
    if ( (unsigned int)*a1 < 0xFF000000 || HIDWORD(*(_QWORD *)a1) )
      break;
LABEL_8:
    v10 = *a1;
    ++*((_QWORD *)a1 + 1);
    a1[4] <<= 8;
    v8 = a1[4];
    *(_QWORD *)a1 = (unsigned __int64)(v10 & 0xFFFFFF) << 8;
LABEL_9:
    v11 = a1[v4 + 12];
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              a1[4] = -1;
              v15 = a1 + 2;
              while ( (unsigned int)*a1 >= 0xFF000000 && !HIDWORD(*(_QWORD *)a1) )
              {
LABEL_20:
                v16 = *a1;
                ++*((_QWORD *)a1 + 5);
                ++*v15;
                *(_QWORD *)a1 = (unsigned __int64)(v16 & 0xFFFFFF) << 8;
                if ( *((_QWORD *)a1 + 5) >= *((_QWORD *)a1 + 4) )
                {
                  *v15 = 1;
                  *(_QWORD *)a1 = 0;
                  *((_BYTE *)a1 + 20) = 0;
                  *((_QWORD *)a1 + 3) = 0;
                  *((_QWORD *)a1 + 5) = 0;
                  *((_QWORD *)a1 + 4) = 0;
                  a1[4] = -1;
                  return 0;
                }
              }
              while ( *a3 != a4 )
              {
                *(_BYTE *)(*a3 + a2) = *((_BYTE *)a1 + 20) + HIDWORD(*(_QWORD *)a1);
                v15 = a1 + 2;
                ++*a3;
                ++*((_QWORD *)a1 + 3);
                v9 = (*((_QWORD *)a1 + 1))-- == 1;
                *((_BYTE *)a1 + 20) = -1;
                if ( v9 )
                {
                  *((_BYTE *)a1 + 20) = *((_BYTE *)a1 + 3);
                  goto LABEL_20;
                }
              }
              return 1;
            }
          }
          else
          {
            v18 = v8 >> 1;
            *(_QWORD *)a1 += v18;
            a1[4] = v18;
          }
        }
        else
        {
          a1[4] = v8 >> 1;
        }
      }
      else
      {
        v19 = **(unsigned __int16 **)&a1[2 * v4 + 66];
        v20 = v19 * (v8 >> 11);
        *(_QWORD *)a1 += v20;
        a1[4] = v8 - v20;
        **(_WORD **)&a1[2 * v4 + 66] = v19 - ((unsigned __int16)v19 >> 5);
      }
    }
    else
    {
      v21 = **(unsigned __int16 **)&a1[2 * v4 + 66];
      a1[4] = v21 * (v8 >> 11);
      **(_WORD **)&a1[2 * v4 + 66] = v21 + ((unsigned int)(2048 - v21) >> 5);
    }
    v4 = *((_QWORD *)a1 + 5) + 1LL;
    *((_QWORD *)a1 + 5) = v4;
    if ( v4 >= *((_QWORD *)a1 + 4) )
      goto LABEL_27;
  }
  while ( *a3 != a4 )
  {
    *(_BYTE *)(*a3 + a2) = *((_BYTE *)a1 + 20) + HIDWORD(*(_QWORD *)a1);
    ++*a3;
    ++*((_QWORD *)a1 + 3);
    v9 = (*((_QWORD *)a1 + 1))-- == 1;
    *((_BYTE *)a1 + 20) = -1;
    if ( v9 )
    {
      v4 = *((_QWORD *)a1 + 5);
      *((_BYTE *)a1 + 20) = *((_BYTE *)a1 + 3);
      goto LABEL_8;
    }
  }
  return 1;
}

