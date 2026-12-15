// RVA 0x50E2F0  EA 0x1E5DD10E2F0  size 2238
// name sub_1E5DD10E2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10E2F0(__int64 a1, __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r13
  __int64 *v4; // rsi
  _QWORD *v7; // r12
  unsigned __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  unsigned __int64 v11; // r14
  __int64 v12; // rdi
  unsigned __int64 i; // r14
  __int64 v14; // r8
  LPVOID *v15; // rsi
  __int64 v16; // rsi
  __int64 v17; // rsi
  __int64 v18; // rsi
  unsigned __int64 v19; // rdx
  __int64 v20; // rdi
  LPVOID v21; // [rsp+20h] [rbp-18h] BYREF
  __int16 v22; // [rsp+28h] [rbp-10h]

  v3 = a3;
  v4 = a2;
  if ( a3 < 2 )
    return sub_1E5DD10E020(a1, *a2);
  v7 = (_QWORD *)sub_1E5DD0C5850(a3, 16);
  if ( !v7 )
    return 4294947456LL;
  sub_1E5DD108220((__int64)&v21);
  v8 = v3;
  v9 = (__int64)v7;
  do
  {
    sub_1E5DD108220(v9);
    v9 += 16;
    --v8;
  }
  while ( v8 );
  v10 = sub_1E5DD1054C0(v7, (_QWORD *)(*v4 + 32));
  if ( !v10 )
  {
    v11 = 1;
    v12 = (__int64)(v7 + 2);
    while ( 1 )
    {
      v10 = sub_1E5DD10A4D0((LPVOID *)v12, v12 - 16, (LPVOID *)(v4[v11] + 32));
      if ( v10 )
        break;
      if ( *(_QWORD *)(a1 + 144) )
      {
        if ( *(__int16 *)(v12 + 8) < 0 && (unsigned int)sub_1E5DD105390(v12, 0)
          || sub_1E5DD1052E0(v12) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
        {
LABEL_126:
          v10 = -20352;
          break;
        }
        v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(v12);
        if ( !v10 )
        {
          while ( *(__int16 *)(v12 + 8) < 0 )
          {
            if ( !(unsigned int)sub_1E5DD105390(v12, 0) )
              break;
            v10 = sub_1E5DD1052D0(v12, v12, a1 + 8);
            if ( v10 )
              goto LABEL_24;
          }
          if ( (int)sub_1E5DD1053E0(v12, a1 + 8) >= 0 )
          {
            do
              v10 = sub_1E5DD10B210((__int64 *)v12, (__int64 *)v12, a1 + 8);
            while ( !v10 && (int)sub_1E5DD1053E0(v12, a1 + 8) >= 0 );
          }
          v4 = a2;
        }
      }
      else
      {
        v10 = sub_1E5DD10A300((_QWORD *)v12, (_QWORD *)v12, (_QWORD *)(a1 + 8));
      }
LABEL_24:
      if ( v10 )
        break;
      ++dword_1E5DD3E8A78;
      ++v11;
      v12 += 16;
      if ( v11 >= v3 )
      {
        v10 = sub_1E5DD108230(&v7[2 * v3 - 2], &v7[2 * v3 - 2], (LPVOID *)(a1 + 8));
        if ( !v10 )
        {
          for ( i = v3 - 1; ; --i )
          {
            if ( i )
            {
              v10 = sub_1E5DD10A4D0(&v21, (__int64)&v7[2 * i], (LPVOID *)&v7[2 * i - 2]);
              if ( v10 )
                goto LABEL_127;
              if ( *(_QWORD *)(a1 + 144) )
              {
                if ( v22 < 0 && (unsigned int)sub_1E5DD105390((__int64)&v21, 0)
                  || sub_1E5DD1052E0((__int64)&v21) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
                {
                  goto LABEL_126;
                }
                v10 = (*(__int64 (__fastcall **)(LPVOID *))(a1 + 144))(&v21);
                if ( !v10 )
                {
                  while ( v22 < 0 )
                  {
                    if ( !(unsigned int)sub_1E5DD105390((__int64)&v21, 0) )
                      break;
                    v10 = sub_1E5DD1052D0((__int64)&v21, (__int64)&v21, a1 + 8);
                    if ( v10 )
                      goto LABEL_43;
                  }
                  if ( (int)sub_1E5DD1053E0((__int64)&v21, a1 + 8) >= 0 )
                  {
                    do
                      v10 = sub_1E5DD10B210((__int64 *)&v21, (__int64 *)&v21, a1 + 8);
                    while ( !v10 && (int)sub_1E5DD1053E0((__int64)&v21, a1 + 8) >= 0 );
                  }
                }
              }
              else
              {
                v10 = sub_1E5DD10A300(&v21, &v21, (_QWORD *)(a1 + 8));
              }
LABEL_43:
              if ( v10 )
                goto LABEL_127;
              v14 = v4[i];
              ++dword_1E5DD3E8A78;
              v15 = (LPVOID *)&v7[2 * i - 2];
              v10 = sub_1E5DD10A4D0(v15, (__int64)&v7[2 * i], (LPVOID *)(v14 + 32));
              if ( v10 )
                goto LABEL_127;
              if ( *(_QWORD *)(a1 + 144) )
              {
                if ( *((__int16 *)v15 + 4) < 0 && (unsigned int)sub_1E5DD105390((__int64)&v7[2 * i - 2], 0)
                  || sub_1E5DD1052E0((__int64)&v7[2 * i - 2]) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
                {
                  goto LABEL_126;
                }
                v10 = (*(__int64 (__fastcall **)(_QWORD *))(a1 + 144))(&v7[2 * i - 2]);
                if ( !v10 )
                {
                  while ( *((__int16 *)v15 + 4) < 0 )
                  {
                    if ( !(unsigned int)sub_1E5DD105390((__int64)&v7[2 * i - 2], 0) )
                      break;
                    v10 = sub_1E5DD1052D0((__int64)&v7[2 * i - 2], (__int64)&v7[2 * i - 2], a1 + 8);
                    if ( v10 )
                      goto LABEL_58;
                  }
                  if ( (int)sub_1E5DD1053E0((__int64)&v7[2 * i - 2], a1 + 8) >= 0 )
                  {
                    do
                      v10 = sub_1E5DD10B210(&v7[2 * i - 2], &v7[2 * i - 2], a1 + 8);
                    while ( !v10 && (int)sub_1E5DD1053E0((__int64)&v7[2 * i - 2], a1 + 8) >= 0 );
                  }
                }
              }
              else
              {
                v10 = sub_1E5DD10A300(&v7[2 * i - 2], &v7[2 * i - 2], (_QWORD *)(a1 + 8));
              }
LABEL_58:
              if ( v10 )
                goto LABEL_127;
              ++dword_1E5DD3E8A78;
            }
            else
            {
              v10 = sub_1E5DD1054C0(&v21, v7);
              if ( v10 )
                goto LABEL_127;
            }
            v16 = a2[i] + 16;
            v10 = sub_1E5DD10A4D0((LPVOID *)v16, v16, &v21);
            if ( v10 )
              goto LABEL_127;
            if ( *(_QWORD *)(a1 + 144) )
            {
              if ( *(__int16 *)(v16 + 8) < 0 && (unsigned int)sub_1E5DD105390(v16, 0)
                || sub_1E5DD1052E0(v16) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
              {
                goto LABEL_126;
              }
              v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(v16);
              if ( !v10 )
              {
                while ( *(__int16 *)(v16 + 8) < 0 )
                {
                  if ( !(unsigned int)sub_1E5DD105390(v16, 0) )
                    break;
                  v10 = sub_1E5DD1052D0(v16, v16, a1 + 8);
                  if ( v10 )
                    goto LABEL_75;
                }
                if ( (int)sub_1E5DD1053E0(v16, a1 + 8) >= 0 )
                {
                  do
                    v10 = sub_1E5DD10B210((__int64 *)v16, (__int64 *)v16, a1 + 8);
                  while ( !v10 && (int)sub_1E5DD1053E0(v16, a1 + 8) >= 0 );
                }
              }
            }
            else
            {
              v10 = sub_1E5DD10A300((_QWORD *)v16, (_QWORD *)v16, (_QWORD *)(a1 + 8));
            }
LABEL_75:
            if ( v10 )
              goto LABEL_127;
            ++dword_1E5DD3E8A78;
            v10 = sub_1E5DD10A4D0(&v21, (__int64)&v21, &v21);
            if ( v10 )
              goto LABEL_127;
            if ( *(_QWORD *)(a1 + 144) )
            {
              if ( v22 < 0 && (unsigned int)sub_1E5DD105390((__int64)&v21, 0)
                || sub_1E5DD1052E0((__int64)&v21) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
              {
                goto LABEL_126;
              }
              v10 = (*(__int64 (__fastcall **)(LPVOID *))(a1 + 144))(&v21);
              if ( !v10 )
              {
                while ( v22 < 0 )
                {
                  if ( !(unsigned int)sub_1E5DD105390((__int64)&v21, 0) )
                    break;
                  v10 = sub_1E5DD1052D0((__int64)&v21, (__int64)&v21, a1 + 8);
                  if ( v10 )
                    goto LABEL_90;
                }
                if ( (int)sub_1E5DD1053E0((__int64)&v21, a1 + 8) >= 0 )
                {
                  do
                    v10 = sub_1E5DD10B210((__int64 *)&v21, (__int64 *)&v21, a1 + 8);
                  while ( !v10 && (int)sub_1E5DD1053E0((__int64)&v21, a1 + 8) >= 0 );
                }
              }
            }
            else
            {
              v10 = sub_1E5DD10A300(&v21, &v21, (_QWORD *)(a1 + 8));
            }
LABEL_90:
            if ( v10 )
              goto LABEL_127;
            ++dword_1E5DD3E8A78;
            v17 = a2[i];
            v10 = sub_1E5DD10A4D0((LPVOID *)v17, v17, &v21);
            if ( v10 )
              goto LABEL_127;
            if ( *(_QWORD *)(a1 + 144) )
            {
              if ( *(__int16 *)(v17 + 8) < 0 && (unsigned int)sub_1E5DD105390(v17, 0)
                || sub_1E5DD1052E0(v17) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
              {
                goto LABEL_126;
              }
              v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(v17);
              if ( !v10 )
              {
                while ( *(__int16 *)(v17 + 8) < 0 )
                {
                  if ( !(unsigned int)sub_1E5DD105390(v17, 0) )
                    break;
                  v10 = sub_1E5DD1052D0(v17, v17, a1 + 8);
                  if ( v10 )
                    goto LABEL_105;
                }
                if ( (int)sub_1E5DD1053E0(v17, a1 + 8) >= 0 )
                {
                  do
                    v10 = sub_1E5DD10B210((__int64 *)v17, (__int64 *)v17, a1 + 8);
                  while ( !v10 && (int)sub_1E5DD1053E0(v17, a1 + 8) >= 0 );
                }
              }
            }
            else
            {
              v10 = sub_1E5DD10A300((_QWORD *)v17, (_QWORD *)v17, (_QWORD *)(a1 + 8));
            }
LABEL_105:
            if ( v10 )
              goto LABEL_127;
            ++dword_1E5DD3E8A78;
            v18 = a2[i] + 16;
            v10 = sub_1E5DD10A4D0((LPVOID *)v18, v18, &v21);
            if ( v10 )
              goto LABEL_127;
            if ( *(_QWORD *)(a1 + 144) )
            {
              if ( *(__int16 *)(v18 + 8) < 0 && (unsigned int)sub_1E5DD105390(v18, 0)
                || sub_1E5DD1052E0(v18) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
              {
                goto LABEL_126;
              }
              v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(v18);
              if ( !v10 )
              {
                while ( *(__int16 *)(v18 + 8) < 0 )
                {
                  if ( !(unsigned int)sub_1E5DD105390(v18, 0) )
                    break;
                  v10 = sub_1E5DD1052D0(v18, v18, a1 + 8);
                  if ( v10 )
                    goto LABEL_120;
                }
                if ( (int)sub_1E5DD1053E0(v18, a1 + 8) >= 0 )
                {
                  do
                    v10 = sub_1E5DD10B210((__int64 *)v18, (__int64 *)v18, a1 + 8);
                  while ( !v10 && (int)sub_1E5DD1053E0(v18, a1 + 8) >= 0 );
                }
              }
            }
            else
            {
              v10 = sub_1E5DD10A300((_QWORD *)v18, (_QWORD *)v18, (_QWORD *)(a1 + 8));
            }
LABEL_120:
            if ( !v10 )
            {
              v4 = a2;
              v19 = *(unsigned __int16 *)(a1 + 18);
              ++dword_1E5DD3E8A78;
              v10 = sub_1E5DD10B110(a2[i], v19);
              if ( !v10 )
              {
                v10 = sub_1E5DD10B110(a2[i] + 16, *(unsigned __int16 *)(a1 + 18));
                if ( !v10 )
                {
                  v10 = sub_1E5DD10A240((__int64 *)(a2[i] + 32), 1);
                  if ( !v10 )
                  {
                    if ( i )
                      continue;
                  }
                }
              }
            }
            goto LABEL_127;
          }
        }
        break;
      }
    }
  }
LABEL_127:
  v20 = (__int64)v7;
  sub_1E5DD107710((__int64)&v21);
  do
  {
    sub_1E5DD107710(v20);
    v20 += 16;
    --v3;
  }
  while ( v3 );
  sub_1E5DD0C58E0(v7);
  return v10;
}

