// RVA 0x351130  size 753 B  kind function
// class -
// symbol sub_1E5DCF51130  category unclassified
// body is Hex-Rays output, unmodified: 00351130.c
// RVA 0x351130  EA 0x1E5DCF51130  size 753
// name sub_1E5DCF51130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF51130(_QWORD *a1, int a2, int a3, unsigned int a4)
{
  __int64 (__fastcall *v7)(); // rax
  int v8; // ebp
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 (__fastcall *v11)(); // rax
  int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(); // rax
  __int64 v16; // rax
  __int64 (__fastcall *v17)(); // rax
  __int64 v18; // rax
  void *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  _OWORD *v22; // rax
  __int64 (__fastcall *v24)(); // rax
  __int64 (__fastcall *v25)(); // rax
  __int64 (__fastcall *v26)(); // rax
  __int64 (__fastcall *v27)(); // rax

  if ( !a1 || (unsigned int)(a2 - 1) > 8 || a4 > 0xFA )
    return 4294967294LL;
  v7 = (__int64 (__fastcall *)())a1[7];
  v8 = 30;
  if ( a4 )
    v8 = a4;
  if ( !v7 )
  {
    a1[7] = sub_1E5DCF51B30;
    v7 = sub_1E5DCF51B30;
  }
  if ( !a1[8] )
    a1[8] = sub_1E5DCF51B40;
  if ( v7 == sub_1E5DCF51B30 )
    v9 = (_QWORD *)sub_1E5DD0CB000(55768);
  else
    v9 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64, __int64))v7)(a1[9], 55768, 1);
  v10 = v9;
  if ( !v9 )
    return 4294967293LL;
  *v9 = a1;
  v9[3] = 0;
  v9[4] = 0;
  v9[5] = 0;
  v11 = (__int64 (__fastcall *)())a1[7];
  v12 = 400000 * a2;
  if ( v11 == sub_1E5DCF51B30 )
    v13 = sub_1E5DD0CB000(v12);
  else
    v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))v11)(a1[9], (unsigned int)v12, 1);
  v10[3] = v13;
  v14 = (unsigned int)(v12 + 136);
  v15 = (__int64 (__fastcall *)())a1[7];
  if ( v15 == sub_1E5DCF51B30 )
    v16 = sub_1E5DD0CB000((int)v14);
  else
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v15)(a1[9], v14, 1);
  v10[4] = v16;
  v17 = (__int64 (__fastcall *)())a1[7];
  if ( v17 == sub_1E5DCF51B30 )
    v18 = sub_1E5DD0CB000(262148);
  else
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v17)(a1[9], 262148, 1);
  v19 = (void *)v10[3];
  v10[5] = v18;
  if ( !v19 )
  {
LABEL_32:
    if ( v10[4] )
    {
      v25 = (__int64 (__fastcall *)())a1[8];
      if ( v25 == sub_1E5DCF51B40 )
        sub_1E5DD0C58E0((LPVOID)v10[4]);
      else
        ((void (__fastcall *)(_QWORD))v25)(a1[9]);
    }
    if ( v10[5] )
    {
      v26 = (__int64 (__fastcall *)())a1[8];
      if ( v26 == sub_1E5DCF51B40 )
        sub_1E5DD0C58E0((LPVOID)v10[5]);
      else
        ((void (__fastcall *)(_QWORD))v26)(a1[9]);
    }
    v27 = (__int64 (__fastcall *)())a1[8];
    if ( v27 == sub_1E5DCF51B40 )
    {
      sub_1E5DD0C58E0(v10);
      return 4294967293LL;
    }
    ((void (__fastcall *)(_QWORD, _QWORD *))v27)(a1[9], v10);
    return 4294967293LL;
  }
  v20 = v10[4];
  if ( !v20 || !v18 )
  {
    v24 = (__int64 (__fastcall *)())a1[8];
    if ( v24 == sub_1E5DCF51B40 )
      sub_1E5DD0C58E0(v19);
    else
      ((void (__fastcall *)(_QWORD))v24)(a1[9]);
    goto LABEL_32;
  }
  *((_DWORD *)v10 + 165) = 0;
  *((_DWORD *)v10 + 28) = 100000 * a2 - 19;
  v21 = 2;
  *((_DWORD *)v10 + 3) = 2;
  v22 = v10 + 16;
  *((_DWORD *)v10 + 2) = 2;
  *((_DWORD *)v10 + 163) = 0;
  *((_DWORD *)v10 + 166) = a2;
  *((_DWORD *)v10 + 164) = a3;
  *((_DWORD *)v10 + 22) = v8;
  v10[8] = v20;
  v10[9] = v19;
  v10[10] = 0;
  v10[7] = v19;
  a1[6] = v10;
  *(_QWORD *)((char *)a1 + 12) = 0;
  *(_QWORD *)((char *)a1 + 36) = 0;
  *(_QWORD *)((char *)v10 + 92) = 256;
  *((_DWORD *)v10 + 27) = 0;
  *(_QWORD *)((char *)v10 + 116) = 0;
  *((_DWORD *)v10 + 162) = -1;
  do
  {
    *v22 = 0;
    v22[1] = 0;
    v22[2] = 0;
    v22[3] = 0;
    v22[4] = 0;
    v22[5] = 0;
    v22[6] = 0;
    v22 += 8;
    *(v22 - 1) = 0;
    --v21;
  }
  while ( v21 );
  ++*((_DWORD *)v10 + 165);
  return 0;
}

