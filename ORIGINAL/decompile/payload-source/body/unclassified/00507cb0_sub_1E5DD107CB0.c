// RVA 0x507cb0  size 1174 B  kind function
// class -
// symbol sub_1E5DD107CB0  category unclassified
// body is Hex-Rays output, unmodified: 00507cb0.c
// RVA 0x507CB0  EA 0x1E5DD107CB0  size 1174
// name sub_1E5DD107CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD107CB0(const void **a1, unsigned __int64 a2, char a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned int v10; // r14d
  int v11; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // r9
  unsigned __int64 *v16; // r10
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rbx
  _QWORD *v22; // rcx
  unsigned __int64 v23; // rbx
  void *v24; // rax
  void *v25; // rsi
  LPVOID lpMem; // [rsp+20h] [rbp-28h] BYREF
  int v28; // [rsp+28h] [rbp-20h]
  unsigned __int64 v29; // [rsp+78h] [rbp+30h]

  if ( a2 - 3 > 0x1FFD )
    return 4294967292LL;
  v8 = 0;
  v28 = 1;
  lpMem = nullptr;
  v9 = (a2 >> 6) + ((a2 & 0x3F) != 0);
  v29 = v9;
  if ( (a3 & 2) != 0 )
  {
    if ( a2 >= 0x5AA )
    {
      v10 = 4;
      goto LABEL_31;
    }
    if ( a2 >= 0x47E )
    {
      v10 = 5;
      goto LABEL_31;
    }
    if ( a2 >= 0x3E8 )
    {
      v10 = 6;
      goto LABEL_31;
    }
    if ( a2 >= 0x352 )
    {
      v10 = 7;
      goto LABEL_31;
    }
    if ( a2 >= 0x2EE )
    {
      v10 = 8;
      goto LABEL_31;
    }
    if ( a2 >= 0x1F4 )
    {
      v10 = 13;
      goto LABEL_31;
    }
    if ( a2 >= 0xFA )
    {
      v10 = 28;
      goto LABEL_31;
    }
    v11 = 40;
    v10 = 51;
  }
  else
  {
    if ( a2 >= 0x514 )
    {
      v10 = 2;
      goto LABEL_31;
    }
    if ( a2 >= 0x352 )
    {
      v10 = 3;
      goto LABEL_31;
    }
    if ( a2 >= 0x28A )
    {
      v10 = 4;
      goto LABEL_31;
    }
    if ( a2 >= 0x15E )
    {
      v10 = 8;
      goto LABEL_31;
    }
    if ( a2 >= 0xFA )
    {
      v10 = 12;
      goto LABEL_31;
    }
    v11 = 18;
    v10 = 27;
  }
  if ( a2 >= 0x96 )
    v10 = v11;
LABEL_31:
  while ( 1 )
  {
    v12 = sub_1E5DD1075A0((__int64)a1, 8 * v9, a4, a5);
    if ( v12 )
      break;
    v13 = *a1;
    v9 = v29;
    if ( *((_QWORD *)*a1 + v29 - 1) >= 0xB504F333F9DE6485uLL )
    {
      if ( v29 << 6 > a2 && *((_WORD *)a1 + 5) )
      {
        sub_1E5DD12A4A0(*a1, *((unsigned __int16 *)a1 + 5), (v29 << 6) - a2);
        v13 = *a1;
      }
      *v13 |= 1uLL;
      if ( (a3 & 1) != 0 )
      {
        *(_QWORD *)*a1 |= 2uLL;
        v14 = *((unsigned __int16 *)a1 + 5);
        if ( !(_WORD)v14 )
          goto LABEL_48;
        v15 = *((unsigned __int16 *)a1 + 5);
        v16 = (unsigned __int64 *)((char *)*a1 + 8 * v14 - 8);
        do
        {
          v17 = *v16--;
          v8 = ((unsigned int)v17 | ((((v8 << 32) | HIDWORD(v17)) % 3) << 32)) % 3;
          --v15;
        }
        while ( v15 );
        v18 = v8;
        if ( *((__int16 *)a1 + 4) < 0 && v8 )
          v18 = 3 - v8;
        if ( !v18 )
        {
LABEL_48:
          v19 = 8;
          goto LABEL_49;
        }
        if ( v18 == 1 )
        {
          v19 = 4;
LABEL_49:
          v12 = sub_1E5DD105180((__int64)a1, (__int64)a1, v19);
          if ( v12 )
            break;
        }
        if ( &lpMem != (LPVOID *)a1 )
        {
          v20 = *((unsigned __int16 *)a1 + 5);
          if ( !(_WORD)v20 )
          {
            if ( HIWORD(v28) )
            {
              memset(lpMem, 0, 8LL * HIWORD(v28));
              goto LABEL_68;
            }
            do
            {
LABEL_70:
              v12 = sub_1E5DD10B570(a1);
              if ( !v12 )
              {
                v12 = sub_1E5DD10B570(&lpMem);
                if ( !v12 )
                {
                  v12 = sub_1E5DD10B6C0(a1, v10, a4, a5);
                  if ( !v12 )
                  {
                    v12 = sub_1E5DD10B6C0(&lpMem, v10, a4, a5);
                    if ( !v12 )
                      break;
                  }
                }
              }
              if ( v12 != -14 )
                break;
              v12 = sub_1E5DD105180((__int64)a1, (__int64)a1, 12);
              if ( v12 )
                break;
              v12 = sub_1E5DD105180((__int64)&lpMem, (__int64)&lpMem, 6);
            }
            while ( !v12 );
            break;
          }
          v21 = v20 - 1;
          if ( v20 != 1 )
          {
            v22 = (char *)*a1 + 8 * v21;
            do
            {
              if ( *v22 )
                break;
              --v22;
              --v21;
            }
            while ( v21 );
          }
          v23 = v21 + 1;
          LOWORD(v28) = *((_WORD *)a1 + 4);
          if ( HIWORD(v28) >= v23 )
          {
            memset((char *)lpMem + 8 * v23, 0, 8 * (HIWORD(v28) - v23));
            v25 = lpMem;
          }
          else
          {
            if ( v23 > 0x2710 )
            {
              v12 = -16;
              break;
            }
            v24 = (void *)sub_1E5DD0C5850(v23);
            v25 = v24;
            if ( !v24 )
            {
              v12 = -16;
              break;
            }
            if ( lpMem )
            {
              memmove(v24, lpMem, 8LL * HIWORD(v28));
              sub_1E5DD1016D0(lpMem, 8LL * HIWORD(v28));
            }
            HIWORD(v28) = v23;
            lpMem = v25;
          }
          memmove(v25, *a1, 8 * v23);
        }
LABEL_68:
        if ( HIWORD(v28) )
          sub_1E5DD12A4A0(lpMem, HIWORD(v28), 1);
        goto LABEL_70;
      }
      v12 = sub_1E5DD109FC0(a1, v10, a4, a5);
      if ( v12 != -14 )
        break;
      v9 = v29;
    }
  }
  if ( lpMem )
    sub_1E5DD1016D0(lpMem, 8LL * HIWORD(v28));
  return v12;
}

