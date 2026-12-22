// RVA 0x89130  size 597 B  kind function
// class -
// symbol sub_1E5DCC89130  category unknown
// body is Hex-Rays output, unmodified: 00089130.c
// RVA 0x89130  EA 0x1E5DCC89130  size 597
// name sub_1E5DCC89130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC89130(__int64 a1)
{
  __int64 v1; // r13
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  char *v11; // rax
  char *v12; // rdx
  _BYTE *v13; // r8
  char *v14; // rcx
  int v15; // r9d
  char *v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rbp
  __int64 v22; // rax
  __int64 i; // rax
  _QWORD *v24; // rax

  v1 = *(_QWORD *)(a1 + 72);
  result = ((__int64 (*)(void))sub_1E5DCC89CE0)();
  if ( (_BYTE)result )
  {
    v5 = a1 + 64;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 124) != 124 )
      return result;
    v4 = (_QWORD *)sub_1E5DD09BEE4(32);
    v5 = a1 + 64;
    *v4 = &std::_Node_base::vtable;
    v4[1] = 8;
    v4[2] = 0;
    v4[3] = 0;
    v6 = sub_1E5DCC8A290(a1 + 64, v4);
    sub_1E5DCC89390(v7, v6);
  }
  v8 = (_QWORD *)sub_1E5DD09BEE4(32);
  v8[1] = 17;
  v8[2] = 0;
  v8[3] = 0;
  *v8 = &std::_Node_endif::vtable;
  sub_1E5DCC8A290(v5, v8);
  v9 = (_QWORD *)sub_1E5DD09BEE4(48);
  v9[1] = 16;
  v9[2] = 0;
  v9[3] = 0;
  *v9 = &std::_Node_if::vtable;
  v9[4] = v8;
  v9[5] = 0;
  v10 = *(_QWORD *)(v1 + 16);
  *(_QWORD *)(*(_QWORD *)(v10 + 24) + 16LL) = v9;
  result = *(_QWORD *)(v10 + 24);
  v9[3] = result;
  *(_QWORD *)(v10 + 24) = v9;
  v9[2] = v10;
  if ( *(_DWORD *)(a1 + 124) == 124 )
  {
    while ( 1 )
    {
      v11 = *(char **)a1;
      v12 = *(char **)(a1 + 16);
      if ( *(char **)a1 != v12 )
        break;
LABEL_19:
      sub_1E5DCC88F20((char **)a1);
      if ( !(unsigned __int8)sub_1E5DCC89CE0(a1) )
      {
        v17 = (_QWORD *)sub_1E5DD09BEE4(32);
        *v17 = &std::_Node_base::vtable;
        v17[1] = 8;
        v17[2] = 0;
        v17[3] = 0;
        v18 = sub_1E5DCC8A290(v5, v17);
        sub_1E5DCC89390(v19, v18);
      }
      v20 = *(_QWORD *)(v1 + 16);
      v21 = v8[2];
      v8[2] = 0;
      v22 = *(_QWORD *)(v5 + 8);
      *(_QWORD *)(v5 + 8) = v8;
      v8[2] = 0;
      *(_QWORD *)(v22 + 16) = v8;
      for ( i = *(_QWORD *)(v20 + 40); i; i = *(_QWORD *)(i + 40) )
        v20 = i;
      v24 = (_QWORD *)sub_1E5DD09BEE4(48);
      v24[1] = 16;
      v24[3] = 0;
      *v24 = &std::_Node_if::vtable;
      v24[4] = v8;
      v24[5] = 0;
      *(_QWORD *)(v20 + 40) = v24;
      v24[2] = v21;
      result = *(_QWORD *)(v20 + 40);
      *(_QWORD *)(v21 + 24) = result;
      if ( *(_DWORD *)(a1 + 124) != 124 )
        return result;
    }
    if ( *v11 != 92 )
    {
LABEL_18:
      *(_QWORD *)a1 = v11 + 1;
      goto LABEL_19;
    }
    v13 = v11 + 1;
    v14 = *(char **)a1;
    if ( v11 + 1 != v12 )
    {
      v15 = *(_DWORD *)(a1 + 128);
      if ( (v15 & 8) == 0 )
      {
        v16 = *(char **)a1;
        if ( *v13 == 40 || *v13 == 41 )
          goto LABEL_16;
        v14 = *(char **)a1;
      }
      if ( (v15 & 0x10) == 0 )
      {
        v16 = *(char **)a1;
        if ( *v13 == 123 || (v16 = v14, *v13 == 125) )
        {
LABEL_16:
          v11 = v16 + 1;
          goto LABEL_18;
        }
      }
    }
    v11 = v14;
    goto LABEL_18;
  }
  return result;
}

