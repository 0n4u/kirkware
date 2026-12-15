// RVA 0x14A740  EA 0x1E5DCD4A740  size 355
// name sub_1E5DCD4A740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD4A740(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rdi
  unsigned __int64 result; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8

  v2 = a1[2];
  v4 = a1[1];
  if ( v4 == v2 )
  {
    v7 = (v4 - *a1) / 12;
    if ( v7 == 0x1555555555555555LL )
      sub_1E5DCC21F50();
    v8 = 0xAAAAAAAAAAAAAAABuLL * ((v2 - *a1) >> 2);
    v9 = v7 + 1;
    v10 = v8 >> 1;
    if ( v8 <= 0x1555555555555555LL - (v8 >> 1) )
    {
      v11 = v7 + 1;
      if ( v10 + v8 >= v9 )
        v11 = v10 + v8;
      if ( v11 > 0x1555555555555555LL )
        sub_1E5DCC05B10(v10, 0x1555555555555555LL);
    }
    else
    {
      v11 = 0x1555555555555555LL;
    }
    v12 = sub_1E5DCC108E0(12 * v11);
    *(_QWORD *)(v12 + 12 * v7) = *(_QWORD *)a2;
    v13 = v12;
    v14 = v12 + 12 * v7;
    *(_DWORD *)(v14 + 8) = *(_DWORD *)(a2 + 8);
    v15 = v12;
    v16 = a1[1];
    v17 = *a1;
    if ( v4 == v16 )
    {
      v18 = v16 - v17;
    }
    else
    {
      sub_1E5DD16B4D0(v12, v17, v4 - v17);
      v15 = v14 + 12;
      v18 = a1[1] - v4;
      v17 = v4;
    }
    sub_1E5DD16B4D0(v15, v17, v18);
    sub_1E5DCD4AD20(a1, v13, v9, v11);
    return v14;
  }
  else
  {
    *(_QWORD *)v4 = *(_QWORD *)a2;
    *(_DWORD *)(v4 + 8) = *(_DWORD *)(a2 + 8);
    result = a1[1];
    a1[1] = result + 12;
  }
  return result;
}

