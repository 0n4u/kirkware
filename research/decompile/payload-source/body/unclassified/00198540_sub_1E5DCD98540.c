// RVA 0x198540  size 714 B  kind function
// class -
// symbol sub_1E5DCD98540  category unclassified
// body is Hex-Rays output, unmodified: 00198540.c
// RVA 0x198540  EA 0x1E5DCD98540  size 714
// name sub_1E5DCD98540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD98540(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rax
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r10
  _QWORD *v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // edx
  _QWORD *v16; // rax
  unsigned __int64 v17; // r8
  _QWORD *v18; // rax
  int v19; // r11d
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  int v22; // ecx
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  int v25; // eax
  _QWORD *v26; // rax
  int v27; // edx
  __int128 *v28; // rcx
  __int128 *v29; // rcx
  __int128 *v30; // rax
  void *v32; // rcx
  __int128 v33; // [rsp+38h] [rbp-28h] BYREF
  __int128 v34; // [rsp+48h] [rbp-18h]

  v33 = 0;
  *(_QWORD *)&v34 = 0;
  *((_QWORD *)&v34 + 1) = 15;
  LOBYTE(v33) = 0;
  v4 = a2[2];
  if ( (v4 & 3) != 0 )
  {
    *(_OWORD *)a1 = v33;
    *(_OWORD *)(a1 + 16) = v34;
  }
  else
  {
    if ( !v4 )
      goto LABEL_13;
    v5 = a2;
    v6 = a2[3];
    if ( v6 > 0xF )
      v5 = (_QWORD *)*a2;
    if ( *((_BYTE *)v5 + v4 - 1) == 61 )
    {
      if ( v4 < 2 )
        goto LABEL_12;
      v7 = a2;
      if ( v6 > 0xF )
        v7 = (_QWORD *)*a2;
      if ( *((_BYTE *)v7 + v4 - 2) == 61 )
        v8 = 2;
      else
LABEL_12:
        v8 = 1;
    }
    else
    {
LABEL_13:
      v8 = 0;
    }
    v9 = v4 >> 2;
    v10 = 3 * v9 - v8;
    if ( 3 * v9 == v8 )
    {
      *(_QWORD *)&v34 = 3 * v9 - v8;
      *((_BYTE *)&v33 + v10) = v10;
    }
    else
    {
      sub_1E5DCC36B40((void **)&v33, v10, 0);
    }
    v11 = 0;
    v12 = 0;
    if ( a2[2] )
    {
      while ( 1 )
      {
        v13 = a2;
        v14 = a2[3];
        if ( v14 > 0xF )
          v13 = (_QWORD *)*a2;
        if ( *((_BYTE *)v13 + v11) == 61 )
        {
          v15 = 0;
        }
        else
        {
          v16 = a2;
          if ( v14 > 0xF )
            v16 = (_QWORD *)*a2;
          v15 = dword_1E5DD269C60[*((unsigned __int8 *)v16 + v11)];
        }
        v17 = a2[3];
        v18 = a2;
        if ( v14 > 0xF )
          v18 = (_QWORD *)*a2;
        if ( *((_BYTE *)v18 + v11 + 1) == 61 )
        {
          v19 = 0;
        }
        else
        {
          v20 = a2;
          v17 = a2[3];
          if ( v14 > 0xF )
            v20 = (_QWORD *)*a2;
          v19 = dword_1E5DD269C60[*((unsigned __int8 *)v20 + v11 + 1)];
        }
        v21 = a2;
        if ( v17 > 0xF )
          v21 = (_QWORD *)*a2;
        if ( *((_BYTE *)v21 + v11 + 2) == 61 )
        {
          v22 = 0;
        }
        else
        {
          v23 = a2;
          if ( v17 > 0xF )
            v23 = (_QWORD *)*a2;
          v22 = dword_1E5DD269C60[*((unsigned __int8 *)v23 + v11 + 2)];
        }
        v24 = a2;
        if ( v17 > 0xF )
          v24 = (_QWORD *)*a2;
        if ( *((_BYTE *)v24 + v11 + 3) == 61 )
        {
          v25 = 0;
        }
        else
        {
          v26 = a2;
          if ( v17 > 0xF )
            v26 = (_QWORD *)*a2;
          v25 = dword_1E5DD269C60[*((unsigned __int8 *)v26 + v11 + 3)];
        }
        v11 += 4LL;
        if ( v15 < 0 || v19 < 0 || v22 < 0 || v25 < 0 )
          break;
        v27 = v25 | ((v22 | ((v19 | (v15 << 6)) << 6)) << 6);
        if ( v12 < (unsigned __int64)v34 )
        {
          v28 = &v33;
          if ( *((_QWORD *)&v34 + 1) > 0xFu )
            v28 = (__int128 *)v33;
          *((_BYTE *)v28 + v12++) = BYTE2(v27);
          if ( v12 < (unsigned __int64)v34 )
          {
            v29 = &v33;
            if ( *((_QWORD *)&v34 + 1) > 0xFu )
              v29 = (__int128 *)v33;
            *((_BYTE *)v29 + v12++) = BYTE1(v27);
            if ( v12 < (unsigned __int64)v34 )
            {
              v30 = &v33;
              if ( *((_QWORD *)&v34 + 1) > 0xFu )
                v30 = (__int128 *)v33;
              *((_BYTE *)v30 + v12++) = v27;
            }
          }
        }
        if ( v11 >= a2[2] )
          goto LABEL_61;
      }
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 24) = 15;
      *(_BYTE *)a1 = 0;
      if ( *((_QWORD *)&v34 + 1) > 0xFu )
      {
        v32 = (void *)v33;
        if ( (unsigned __int64)(*((_QWORD *)&v34 + 1) + 1LL) >= 0x1000 )
        {
          v32 = *(void **)(v33 - 8);
          if ( (unsigned __int64)(v33 - (_QWORD)v32 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v32);
      }
    }
    else
    {
LABEL_61:
      *(_OWORD *)a1 = v33;
      *(_OWORD *)(a1 + 16) = v34;
    }
  }
  return a1;
}

