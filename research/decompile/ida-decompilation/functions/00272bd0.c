// RVA 0x272BD0  EA 0x1E5DCE72BD0  size 1256
// name sub_1E5DCE72BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE72BD0(_BYTE *a1, __int64 a2)
{
  __int64 v2; // rbx
  char *v4; // rdx
  int v5; // eax
  char *v6; // rcx
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r15
  unsigned __int64 v15; // rsi
  _QWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  char *v21; // rax
  int v22; // edx
  __int64 v23; // r8
  unsigned __int64 v24; // r15
  __int64 v25; // r14
  __int64 v26; // rbx
  unsigned __int64 v27; // r14
  __int64 v28; // rsi
  __int64 v29; // rbx
  __int64 result; // rax
  char *v31; // rax
  _OWORD v32[2]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v33; // [rsp+50h] [rbp-9h] BYREF
  char *v34; // [rsp+60h] [rbp+7h]
  _BYTE v35[40]; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int8 v36; // [rsp+C0h] [rbp+67h]

  v2 = a2;
  v36 = a1[24];
  v33 = 0;
  v34 = nullptr;
  if ( a2 )
  {
    v4 = *((char **)&v33 + 1);
    while ( 2 )
    {
      switch ( *(_DWORD *)v2 )
      {
        case 0x11:
        case 0x12:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
          LOBYTE(v32[0]) = a1[24];
          *((_QWORD *)&v32[0] + 1) = v2;
          if ( v4 == v34 )
          {
            sub_1E5DCD0AC80((unsigned __int64 *)&v33, v4, v32);
LABEL_12:
            v4 = *((char **)&v33 + 1);
          }
          else
          {
            *(_OWORD *)v4 = v32[0];
            v4 = (char *)(*((_QWORD *)&v33 + 1) + 16LL);
            *((_QWORD *)&v33 + 1) += 16LL;
          }
LABEL_13:
          v2 = *(_QWORD *)(v2 + 8);
          if ( v2 )
            continue;
          break;
        case 0x1A:
          v5 = sub_1E5DCE786E0(a1, *(_QWORD *)(v2 + 8));
          *(_DWORD *)(v2 + 16) = v5;
          if ( v5 >= 0 )
            goto LABEL_12;
          if ( !*(_DWORD *)(*(_QWORD *)a1 + 44LL) )
            *(_DWORD *)(*(_QWORD *)a1 + 44LL) = 2;
          *(_QWORD *)(*(_QWORD *)a1 + 48LL) = 0;
          *(_QWORD *)(*(_QWORD *)a1 + 56LL) = 0;
          if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x40000) != 0 )
            goto LABEL_12;
          goto LABEL_64;
        case 0x1C:
          a1[24] = *(_BYTE *)(v2 + 16);
          goto LABEL_13;
        default:
          goto LABEL_13;
      }
      break;
    }
    while ( 1 )
    {
      v6 = (char *)v33;
      if ( (char *)v33 == v4 )
        goto LABEL_58;
      if ( a1[48] )
        break;
LABEL_27:
      a1[24] = *(v4 - 16);
      v14 = *((_QWORD *)v4 - 1);
      *((_QWORD *)&v33 + 1) = v4 - 16;
      *((_QWORD *)a1 + 5) = 0;
      sub_1E5DCE730C0((_DWORD)a1, *(_QWORD *)(v14 + 8), v14 + 24, v14 + 280, 1);
      *((_QWORD *)a1 + 5) = 0;
      if ( !a1[48] )
        goto LABEL_41;
      v15 = *(_QWORD *)(*(_QWORD *)a1 + 64LL) + 1LL;
      v16 = *((_QWORD **)a1 + 7);
      v17 = *((_QWORD *)a1 + 9) - (_QWORD)v16;
      if ( v15 <= v17 )
      {
        v27 = *((_QWORD *)a1 + 8) - (_QWORD)v16;
        if ( v15 > v27 )
        {
          sub_1E5DD16B110(*((_QWORD *)a1 + 7), 0, *((_QWORD *)a1 + 8) - (_QWORD)v16);
          v28 = v15 - v27;
          v29 = *((_QWORD *)a1 + 8);
          sub_1E5DD16B110(v29, 0, v28);
          v21 = (char *)(v28 + v29);
          goto LABEL_40;
        }
      }
      else
      {
        v18 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_66:
          sub_1E5DCC21F50();
        v19 = v17 >> 1;
        if ( v17 <= 0x7FFFFFFFFFFFFFFFLL - (v17 >> 1) )
        {
          v18 = v19 + v17;
          if ( v19 + v17 < v15 )
            v18 = *(_QWORD *)(*(_QWORD *)a1 + 64LL) + 1LL;
        }
        if ( v16 )
        {
          if ( v17 >= 0x1000 )
          {
            if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
            v16 = (_QWORD *)*(v16 - 1);
          }
          sub_1E5DD09C290(v16);
          *((_QWORD *)a1 + 7) = 0;
          *((_QWORD *)a1 + 8) = 0;
          *((_QWORD *)a1 + 9) = 0;
        }
        v20 = sub_1E5DCC108E0(v18);
        *((_QWORD *)a1 + 7) = v20;
        *((_QWORD *)a1 + 8) = v20;
        *((_QWORD *)a1 + 9) = v18 + v20;
        v16 = *((_QWORD **)a1 + 7);
      }
      sub_1E5DD16B110(v16, 0, v15);
      v21 = (char *)v16 + v15;
LABEL_40:
      *((_QWORD *)a1 + 8) = v21;
LABEL_41:
      sub_1E5DCE730C0((_DWORD)a1, *(_QWORD *)(v14 + 16), v14 + 24, v14 + 280, 2);
      v22 = *(_DWORD *)v14;
      if ( *(_DWORD *)v14 == 18
        && (v23 = *(_QWORD *)(v14 + 8), *(_QWORD *)(*(_QWORD *)(v23 + 8) + 8LL) == *(_QWORD *)(v14 + 16)) )
      {
        switch ( *(_DWORD *)v23 )
        {
          case 2:
            v22 = 23;
            goto LABEL_56;
          case 5:
            *(_DWORD *)v14 = 22;
            v4 = *((char **)&v33 + 1);
            break;
          case 0xE:
            if ( !*(_BYTE *)(v23 + 37) )
              goto LABEL_56;
            *(_DWORD *)v14 = 25;
            v4 = *((char **)&v33 + 1);
            break;
          case 0xF:
            *(_DWORD *)v14 = 24;
            v4 = *((char **)&v33 + 1);
            break;
          default:
            goto LABEL_56;
        }
      }
      else
      {
LABEL_56:
        *(_DWORD *)v14 = v22;
        v4 = *((char **)&v33 + 1);
      }
    }
    v7 = *(_QWORD *)(*(_QWORD *)a1 + 64LL) + 1LL;
    v8 = *((_QWORD *)a1 + 7);
    v9 = *((_QWORD *)a1 + 9) - v8;
    if ( v7 <= v9 )
    {
      v24 = *((_QWORD *)a1 + 8) - v8;
      if ( v7 > v24 )
      {
        sub_1E5DD16B110(*((_QWORD *)a1 + 7), 0, *((_QWORD *)a1 + 8) - v8);
        v25 = v7 - v24;
        v26 = *((_QWORD *)a1 + 8);
        sub_1E5DD16B110(v26, 0, v25);
        v13 = v25 + v26;
        goto LABEL_26;
      }
    }
    else
    {
      if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_66;
      v10 = v9 >> 1;
      if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
      {
        v11 = v9 + v10;
        if ( v9 + v10 < v7 )
          v11 = *(_QWORD *)(*(_QWORD *)a1 + 64LL) + 1LL;
      }
      else
      {
        v11 = 0x7FFFFFFFFFFFFFFFLL;
      }
      if ( v8 )
      {
        sub_1E5DCC10E30((__int64)(a1 + 56), *((void **)a1 + 7), v9);
        *((_QWORD *)a1 + 7) = 0;
        *((_QWORD *)a1 + 8) = 0;
        *((_QWORD *)a1 + 9) = 0;
      }
      v12 = sub_1E5DCC108E0(v11);
      *((_QWORD *)a1 + 7) = v12;
      *((_QWORD *)a1 + 8) = v12;
      *((_QWORD *)a1 + 9) = v11 + v12;
      v8 = *((_QWORD *)a1 + 7);
    }
    sub_1E5DD16B110(v8, 0, v7);
    v13 = v8 + v7;
LABEL_26:
    *((_QWORD *)a1 + 8) = v13;
    v4 = *((char **)&v33 + 1);
    goto LABEL_27;
  }
  v6 = (char *)v33;
LABEL_58:
  result = v36;
  a1[24] = v36;
  if ( v6 )
  {
    v31 = v6;
    if ( ((v34 - v6) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      v6 = *((char **)v6 - 1);
      if ( (unsigned __int64)(v31 - v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_64:
        sub_1E5DCC0CA20((__int64)v32, (__int64)"Invalid lookbehind assertion encountered in the regular expression.");
        sub_1E5DCE44DA0((__int64)v35, v32, 2, 0);
        sub_1E5DCE44E20(v35);
      }
    }
    return sub_1E5DD09C290(v6);
  }
  return result;
}

