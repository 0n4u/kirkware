// RVA 0x249e30  size 540 B  kind function
// class -
// symbol sub_1E5DCE49E30  category unknown
// body is Hex-Rays output, unmodified: 00249e30.c
// RVA 0x249E30  EA 0x1E5DCE49E30  size 540
// name sub_1E5DCE49E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE49E30(__int64 *a1, __int64 *a2, __int64 a3)
{
  _QWORD *v6; // r15
  __int64 v7; // rbx
  __int64 i; // rbp
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 j; // rbp
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  int v22; // [rsp+98h] [rbp+20h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v6 = a1 + 3;
  v22 = 0;
  sub_1E5DCE67420(a1 + 3, &v22);
  if ( a1 != a2 )
  {
    v7 = *a1;
    if ( *a1 )
    {
      for ( i = a1[1]; v7 != i; v7 += 32 )
        std::string::_Tidy_deallocate(v7);
      v9 = (_QWORD *)*a1;
      if ( ((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
      {
        if ( (unsigned __int64)v9 - *(v9 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v9 = (_QWORD *)*(v9 - 1);
      }
      operator_delete(v9);
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
  }
  if ( v6 != (_QWORD *)a3 )
  {
    sub_1E5DCE68AA0(v6);
    *(_DWORD *)v6 = *(_DWORD *)a3;
    v10 = v6[1];
    v6[1] = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = v10;
    v11 = v6[2];
    v6[2] = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = v11;
    v12 = v6[3];
    v6[3] = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = v12;
    v13 = v6[4];
    v6[4] = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 32) = v13;
    v14 = v6[5];
    v6[5] = *(_QWORD *)(a3 + 40);
    *(_QWORD *)(a3 + 40) = v14;
    v15 = v6[6];
    v6[6] = *(_QWORD *)(a3 + 48);
    *(_QWORD *)(a3 + 48) = v15;
    v16 = v6[7];
    v6[7] = *(_QWORD *)(a3 + 56);
    *(_QWORD *)(a3 + 56) = v16;
  }
  v17 = *a2;
  if ( *a2 )
  {
    for ( j = a2[1]; v17 != j; v17 += 32 )
      std::string::_Tidy_deallocate(v17);
    v19 = (_QWORD *)*a2;
    if ( ((a2[2] - *a2) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v19 = (_QWORD *)*(v19 - 1);
    }
    operator_delete(v19);
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
  }
  sub_1E5DCC0E9C0(a3 + 24);
  sub_1E5DCE67F50(v20, *(_QWORD *)(a3 + 8));
  operator_delete(*(LPVOID *)(a3 + 8));
  return a1;
}

