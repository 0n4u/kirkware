// RVA 0x4da4d4  size 1119 B  kind function
// class -
// symbol sub_1E5DD0DA4D4  category crt-stl
// body is Hex-Rays output, unmodified: 004da4d4.c
// RVA 0x4DA4D4  EA 0x1E5DD0DA4D4  size 1119
// name sub_1E5DD0DA4D4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DA4D4(int a1, __int16 *a2, DWORD a3)
{
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int16 *v8; // rbx
  int v9; // r10d
  __int64 v10; // rcx
  DWORD v11; // ebp
  __int16 *v12; // r15
  LARGE_INTEGER v13; // rax
  __int64 v14; // rax
  int v15; // edi
  char v16; // al
  char v17; // cl
  char v18; // cl
  DWORD LastError; // eax
  int v20; // edi
  unsigned __int64 v22; // rdx
  int v23; // eax
  unsigned __int64 v24; // r8
  __int16 *v25; // r10
  __int16 *v26; // rax
  __int16 *v27; // rdi
  __int16 *v28; // r9
  __int16 v29; // cx
  __int64 v30; // r11
  DWORD Mode; // [rsp+30h] [rbp-68h] BYREF
  HANDLE hConsoleHandle; // [rsp+38h] [rbp-60h]
  unsigned __int64 v33; // [rsp+40h] [rbp-58h]
  __int64 v34; // [rsp+48h] [rbp-50h]
  __int16 *v35; // [rsp+50h] [rbp-48h]
  char v36; // [rsp+A0h] [rbp+8h]
  DWORD NumberOfCharsRead; // [rsp+B8h] [rbp+20h] BYREF

  if ( a1 != -2 )
  {
    if ( a1 >= 0
      && a1 < (unsigned int)dword_1E5DD3E60D0
      && (v34 = 1,
          v5 = (unsigned __int64)a1 >> 6,
          v33 = v5,
          v6 = qword_1E5DD3E5CD0[v5],
          (*(_BYTE *)(v6 + 72LL * (a1 & 0x3F) + 56) & 1) != 0) )
    {
      if ( a3 <= 0x7FFFFFFF )
      {
        if ( !a3 || (*(_BYTE *)(v6 + 72LL * (a1 & 0x3F) + 56) & 2) != 0 )
          return 0;
        if ( a2 )
        {
          v8 = nullptr;
          v9 = *(char *)(v6 + 72LL * (a1 & 0x3F) + 57);
          hConsoleHandle = *(HANDLE *)(v6 + 72LL * (a1 & 0x3F) + 40);
          v36 = v9;
          if ( v9 == 1 )
          {
            if ( (a3 & 1) != 0 )
            {
LABEL_14:
              *(_DWORD *)sub_1E5DD0C5C4C() = 0;
              *(_DWORD *)sub_1E5DD0C5C70() = 22;
              sub_1E5DD0C1FD4(v10);
LABEL_39:
              v20 = -1;
              goto LABEL_40;
            }
            v11 = a3 >> 1;
            if ( a3 >> 1 < 4 )
              v11 = 4;
            v8 = (__int16 *)sub_1E5DD0E0740(v11);
            sub_1E5DD0E06E0(nullptr);
            sub_1E5DD0E06E0(nullptr);
            v12 = v8;
            if ( !v8 )
            {
              *(_DWORD *)sub_1E5DD0C5C70() = 12;
              *(_DWORD *)sub_1E5DD0C5C4C() = 8;
              goto LABEL_39;
            }
            v13 = sub_1E5DD0D7A2C(a1, 0, 1u);
            v5 = v33;
            LOBYTE(v9) = v36;
            *(LARGE_INTEGER *)(qword_1E5DD3E5CD0[v33] + 72LL * (a1 & 0x3F) + 48) = v13;
          }
          else
          {
            if ( v9 == 2 && (a3 & 1) != 0 )
              goto LABEL_14;
            v11 = a3;
            v12 = a2;
          }
          v14 = qword_1E5DD3E5CD0[v5];
          v15 = 0;
          v35 = v12;
          if ( (*(_BYTE *)(v14 + 72LL * (a1 & 0x3F) + 56) & 0x48) != 0 )
          {
            v16 = *(_BYTE *)(v14 + 72LL * (a1 & 0x3F) + 58);
            if ( v16 != 10 )
            {
              if ( v11 )
              {
                *(_BYTE *)v12 = v16;
                --v11;
                v12 = (__int16 *)((char *)v12 + 1);
                v15 = 1;
                *(_BYTE *)(qword_1E5DD3E5CD0[v5] + 72LL * (a1 & 0x3F) + 58) = 10;
                if ( (_BYTE)v9 )
                {
                  v17 = *(_BYTE *)(qword_1E5DD3E5CD0[v5] + 72LL * (a1 & 0x3F) + 59);
                  if ( v17 != 10 )
                  {
                    if ( v11 )
                    {
                      *(_BYTE *)v12 = v17;
                      v15 = 2;
                      v12 = (__int16 *)((char *)v12 + 1);
                      --v11;
                      *(_BYTE *)(qword_1E5DD3E5CD0[v5] + 72LL * (a1 & 0x3F) + 59) = 10;
                      if ( (_BYTE)v9 == 1 )
                      {
                        v18 = *(_BYTE *)(qword_1E5DD3E5CD0[v5] + 72LL * (a1 & 0x3F) + 60);
                        if ( v18 != 10 )
                        {
                          if ( v11 )
                          {
                            *(_BYTE *)v12 = v18;
                            v15 = 3;
                            v12 = (__int16 *)((char *)v12 + 1);
                            --v11;
                            *(_BYTE *)(qword_1E5DD3E5CD0[v5] + 72LL * (a1 & 0x3F) + 60) = 10;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          Mode = 0;
          if ( (unsigned int)sub_1E5DD0D4150(a1)
            && *(char *)(qword_1E5DD3E5CD0[v33] + 72LL * (a1 & 0x3F) + 56) < 0
            && GetConsoleMode(hConsoleHandle, &Mode) )
          {
            if ( v36 == 2 )
            {
              NumberOfCharsRead = 0;
              if ( !ReadConsoleW(hConsoleHandle, v12, v11 >> 1, &NumberOfCharsRead, nullptr) )
              {
                LastError = GetLastError();
LABEL_38:
                sub_1E5DD0C5C00(LastError);
                goto LABEL_39;
              }
              v20 = v15 + 2 * NumberOfCharsRead;
              goto LABEL_46;
            }
          }
          else
          {
            LOBYTE(v34) = 0;
          }
          NumberOfCharsRead = 0;
          if ( !ReadFile(hConsoleHandle, v12, v11, &NumberOfCharsRead, nullptr) || NumberOfCharsRead > a3 )
          {
            LastError = GetLastError();
            if ( LastError == 5 )
            {
              *(_DWORD *)sub_1E5DD0C5C70() = 9;
              *(_DWORD *)sub_1E5DD0C5C4C() = 5;
              goto LABEL_39;
            }
            if ( LastError == 109 )
            {
              v20 = 0;
              goto LABEL_40;
            }
            goto LABEL_38;
          }
          v20 = NumberOfCharsRead + v15;
LABEL_46:
          v22 = v33;
          if ( *(char *)(qword_1E5DD3E5CD0[v33] + 72LL * (a1 & 0x3F) + 56) < 0 )
          {
            if ( v36 == 2 )
            {
              v24 = (unsigned __int64)v20 >> 1;
              if ( (_BYTE)v34 )
              {
                v25 = v35;
                v26 = v35;
                v27 = v35;
                v28 = &v35[v24];
                if ( v35 < v28 )
                {
                  while ( 1 )
                  {
                    v29 = *v26;
                    if ( *v26 == 26 )
                      break;
                    if ( v29 == 13 && v26 + 1 < v28 && v26[1] == 10 )
                    {
                      v29 = 10;
                      v30 = 4;
                    }
                    else
                    {
                      v30 = 2;
                    }
                    v26 = (__int16 *)((char *)v26 + v30);
                    *v27++ = v29;
                    if ( v26 >= v28 )
                      goto LABEL_61;
                  }
                  *(_BYTE *)(qword_1E5DD3E5CD0[v22] + 72LL * (a1 & 0x3F) + 56) |= 2u;
                }
LABEL_61:
                v20 = 2 * (v27 - v25);
                goto LABEL_40;
              }
              v23 = sub_1E5DD0D9E88(a1, v35, v24);
            }
            else
            {
              v23 = sub_1E5DD0DA084(a1, (unsigned __int8 *)v12, v20);
            }
            v20 = v23;
          }
LABEL_40:
          sub_1E5DD0E06E0(v8);
          return (unsigned int)v20;
        }
      }
      *(_DWORD *)sub_1E5DD0C5C4C() = 0;
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C4C() = 0;
      *(_DWORD *)sub_1E5DD0C5C70() = 9;
    }
    sub_1E5DD0C1FD4(v7);
    return 0xFFFFFFFFLL;
  }
  *(_DWORD *)sub_1E5DD0C5C4C() = 0;
  *(_DWORD *)sub_1E5DD0C5C70() = 9;
  return 0xFFFFFFFFLL;
}

