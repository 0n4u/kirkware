// RVA 0x26ef10  size 887 B  kind function
// class -
// symbol sub_1E5DCE6EF10  category unclassified
// body is Hex-Rays output, unmodified: 0026ef10.c
// RVA 0x26EF10  EA 0x1E5DCE6EF10  size 887
// name sub_1E5DCE6EF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6EF10(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  __int128 v15; // [rsp+30h] [rbp-19h] BYREF
  __int64 v16; // [rsp+40h] [rbp-9h]
  __int64 v17; // [rsp+48h] [rbp-1h]
  __int128 v18; // [rsp+50h] [rbp+7h]
  __int64 v19; // [rsp+60h] [rbp+17h]
  __int64 v20; // [rsp+68h] [rbp+1Fh]
  _BYTE v21[48]; // [rsp+70h] [rbp+27h] BYREF

  v3 = *a1;
  if ( a1[20] == *(_QWORD *)(v3 + 360) - *(_QWORD *)(v3 + 352)
    && (v4 = a1[24], a1[23] != v4)
    && *(_QWORD *)(v4 - 8) > a2
    && (*(_DWORD *)(v3 + 40) & 0x1000003) != 0 )
  {
    v18 = 0;
    v5 = operator_new(0x50u);
    *(_QWORD *)&v18 = v5;
    v19 = 64;
    v20 = 79;
    strcpy((char *)v5, "Can't terminate a sub-expression with an alternation operator |.");
    v6 = a1[16] - a1[14];
    v15 = 0;
    v7 = operator_new(0x50u);
    *(_QWORD *)&v15 = v7;
    v16 = 64;
    v17 = 79;
    *(_OWORD *)v7 = *(_OWORD *)v5;
    *(_OWORD *)(v7 + 16) = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(v7 + 32) = *(_OWORD *)(v5 + 32);
    *(_OWORD *)(v7 + 48) = *(_OWORD *)(v5 + 48);
    *(_BYTE *)(v7 + 64) = *(_BYTE *)(v5 + 64);
    if ( !*(_DWORD *)(*a1 + 44LL) )
      *(_DWORD *)(*a1 + 44LL) = 17;
    a1[16] = a1[15];
    if ( (*(_DWORD *)(*a1 + 40LL) & 0x40000) == 0 )
    {
      sub_1E5DCE44DA0((__int64)v21, &v15, 17, v6);
      sub_1E5DCE44E20(v21);
    }
    std::string::_Tidy_deallocate((__int64)&v15);
    operator_delete((LPVOID)v5);
    return 0;
  }
  else
  {
    for ( ; a1[23] != a1[24]; *(_QWORD *)(v11 + v10 + 16) = *(_QWORD *)(*a1 + 360LL) - v11 - v10 )
    {
      v9 = (__int64 *)(a1[24] - 8LL);
      v10 = *v9;
      if ( *v9 <= a2 )
        break;
      a1[24] = v9;
      *(_QWORD *)(*a1 + 360LL) = *(_QWORD *)(*a1 + 352LL)
                               + ((*(_QWORD *)(*a1 + 360LL) - *(_QWORD *)(*a1 + 352LL) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
      v11 = *(_QWORD *)(*a1 + 352LL);
      if ( *(_DWORD *)(v11 + v10) != 16 )
      {
        v18 = 0;
        v12 = operator_new(0x70u);
        *(_QWORD *)&v18 = v12;
        v19 = 110;
        v20 = 111;
        strcpy(
          (char *)v12,
          "Internal logic failed while compiling the expression, probably you added a repeat to something non-repeatable!");
        v13 = a1[16] - a1[14];
        v15 = 0;
        v14 = operator_new(0x70u);
        *(_QWORD *)&v15 = v14;
        v16 = 110;
        v17 = 111;
        *(_OWORD *)v14 = *(_OWORD *)v12;
        *(_OWORD *)(v14 + 16) = *(_OWORD *)(v12 + 16);
        *(_OWORD *)(v14 + 32) = *(_OWORD *)(v12 + 32);
        *(_OWORD *)(v14 + 48) = *(_OWORD *)(v12 + 48);
        *(_OWORD *)(v14 + 64) = *(_OWORD *)(v12 + 64);
        *(_OWORD *)(v14 + 80) = *(_OWORD *)(v12 + 80);
        *(_QWORD *)(v14 + 96) = *(_QWORD *)(v12 + 96);
        *(_DWORD *)(v14 + 104) = *(_DWORD *)(v12 + 104);
        *(_WORD *)(v14 + 108) = *(_WORD *)(v12 + 108);
        *(_BYTE *)(v14 + 110) = *(_BYTE *)(v12 + 110);
        sub_1E5DCE6FF70((_DWORD)a1, 21, v13, (unsigned int)&v15, v13);
        operator_delete((LPVOID)v12);
        return 0;
      }
    }
    return 1;
  }
}

