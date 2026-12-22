// RVA 0x2721a0  size 817 B  kind function
// class -
// symbol sub_1E5DCE721A0  category unclassified
// body is Hex-Rays output, unmodified: 002721a0.c
// RVA 0x2721A0  EA 0x1E5DCE721A0  size 817
// name sub_1E5DCE721A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE721A0(__int64 *a1)
{
  _DWORD *v2; // rax
  unsigned int v3; // eax
  int v4; // eax
  __int64 v5; // rbp
  __int64 v6; // rax
  __int128 *v7; // rbp
  __int64 v8; // rdx
  char v9; // si
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE *v14; // rdx
  unsigned __int64 v16; // rbx
  __int64 v17; // rsi
  unsigned __int64 v18; // rax
  __int128 v19; // [rsp+20h] [rbp-78h] BYREF
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  __int128 v22; // [rsp+40h] [rbp-58h]
  __int64 v23; // [rsp+50h] [rbp-48h]
  __int64 v24; // [rsp+58h] [rbp-40h]
  _BYTE v25[48]; // [rsp+60h] [rbp-38h] BYREF
  __int128 *v26; // [rsp+A0h] [rbp+8h] BYREF

  v2 = (_DWORD *)a1[2];
  if ( v2 && *v2 || (*(_DWORD *)(*a1 + 40) & 0x1000003) == 0 )
  {
    v3 = *((_DWORD *)a1 + 34);
    if ( *((_DWORD *)a1 + 36) < v3 )
      *((_DWORD *)a1 + 36) = v3;
    v4 = *((_DWORD *)a1 + 35);
    if ( v4 >= 0 )
      *((_DWORD *)a1 + 34) = v4;
    ++a1[16];
    v5 = sub_1E5DCE6F290(a1, 16, 0x18u) - *(_QWORD *)(*a1 + 352);
    v6 = sub_1E5DCE785E0(a1, a1[20], 17, 288);
    v7 = (__int128 *)(v5 + 288);
    v26 = v7;
    *(_QWORD *)(*a1 + 360) = *(_QWORD *)(*a1 + 352)
                           + ((*(_QWORD *)(*a1 + 360) - *(_QWORD *)(*a1 + 352) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(*a1 + 360) - v6;
    v8 = *a1;
    a1[20] = *(_QWORD *)(*a1 + 360) - *(_QWORD *)(*a1 + 352);
    if ( *((_BYTE *)a1 + 168) )
    {
      v9 = *((_BYTE *)a1 + 24);
      *(_QWORD *)(v8 + 360) = *(_QWORD *)(v8 + 352)
                            + ((*(_QWORD *)(v8 + 360) - *(_QWORD *)(v8 + 352) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
      v10 = a1[2];
      if ( v10 )
        *(_QWORD *)(v10 + 8) = *(_QWORD *)(*a1 + 360) - v10;
      v11 = (_QWORD *)(*a1 + 344);
      v12 = *(_QWORD *)(*a1 + 360);
      if ( (unsigned __int64)(*v11 - v12) < 0x18 )
        sub_1E5DCE45040(*a1 + 344, v12 - *(_QWORD *)(*a1 + 352) + 24);
      v13 = v11[2];
      v11[2] = v13 + 24;
      a1[2] = v13;
      *(_QWORD *)(v13 + 8) = 0;
      *(_DWORD *)a1[2] = 28;
      *(_BYTE *)(a1[2] + 16) = v9;
    }
    v14 = (_BYTE *)a1[24];
    if ( v14 == (_BYTE *)a1[25] )
    {
      sub_1E5DCC20BC0(a1 + 23, v14, &v26);
    }
    else
    {
      *(_QWORD *)v14 = v7;
      a1[24] += 8;
    }
    return 1;
  }
  else
  {
    v22 = 0;
    v16 = operator_new(0x50u);
    *(_QWORD *)&v22 = v16;
    v23 = 66;
    v24 = 79;
    strcpy((char *)v16, "A regular expression cannot start with the alternation operator |.");
    v17 = a1[16] - a1[14];
    v19 = 0;
    v18 = operator_new(0x50u);
    *(_QWORD *)&v19 = v18;
    v20 = 66;
    v21 = 79;
    *(_OWORD *)v18 = *(_OWORD *)v16;
    *(_OWORD *)(v18 + 16) = *(_OWORD *)(v16 + 16);
    *(_OWORD *)(v18 + 32) = *(_OWORD *)(v16 + 32);
    *(_OWORD *)(v18 + 48) = *(_OWORD *)(v16 + 48);
    *(_WORD *)(v18 + 64) = *(_WORD *)(v16 + 64);
    *(_BYTE *)(v18 + 66) = *(_BYTE *)(v16 + 66);
    v26 = &v19;
    if ( !*(_DWORD *)(*a1 + 44) )
      *(_DWORD *)(*a1 + 44) = 17;
    a1[16] = a1[15];
    if ( (*(_DWORD *)(*a1 + 40) & 0x40000) == 0 )
    {
      sub_1E5DCE44DA0((__int64)v25, &v19, 17, v17);
      sub_1E5DCE44E20(v25);
    }
    std::string::_Tidy_deallocate((__int64)&v19);
    operator_delete((LPVOID)v16);
    return 0;
  }
}

