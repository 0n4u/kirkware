// RVA 0x267830  EA 0x1E5DCE67830  size 332
// name sub_1E5DCE67830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE67830(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8

  v6 = (a2 - *a1) / 12;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 2);
  if ( v7 == 0x1555555555555555LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 2);
  v10 = v9 >> 1;
  if ( v9 <= 0x1555555555555555LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x1555555555555555LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x1555555555555555LL;
  }
  v12 = sub_1E5DCC108E0(12 * v11);
  *(_QWORD *)(v12 + 12 * v6) = *(_QWORD *)a3;
  v13 = v12;
  v14 = v12 + 12 * v6;
  *(_DWORD *)(v14 + 8) = *(_DWORD *)(a3 + 8);
  v15 = v12;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    v18 = v16 - v17;
  }
  else
  {
    sub_1E5DD16B4D0(v12, v17, a2 - v17);
    v15 = v14 + 12;
    v18 = a1[1] - a2;
    v17 = a2;
  }
  sub_1E5DD16B4D0(v15, v17, v18);
  sub_1E5DCD4AD20((__int64)a1, v13, v8, v11);
  return v14;
}

