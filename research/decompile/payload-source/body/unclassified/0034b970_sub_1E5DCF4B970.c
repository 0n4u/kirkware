// RVA 0x34b970  size 760 B  kind function
// class -
// symbol sub_1E5DCF4B970  category unclassified
// body is Hex-Rays output, unmodified: 0034b970.c
// RVA 0x34B970  EA 0x1E5DCF4B970  size 760
// name sub_1E5DCF4B970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4B970(
        _QWORD *a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        _BYTE *a7,
        int a8)
{
  int v8; // esi
  int v10; // r14d
  bool v11; // zf
  unsigned int v12; // r15d
  __int64 (__fastcall *v13)(); // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned int v16; // r9d
  int v17; // eax
  __int64 (__fastcall *v18)(); // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(); // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 (__fastcall *v24)(); // rax
  __int64 v25; // rax
  unsigned int v26; // ebp
  __int64 (__fastcall *v27)(); // rax
  __int64 v28; // rax
  __int64 v29; // rcx

  v8 = a4;
  v10 = 1;
  if ( !a7 || *a7 != 49 || a8 != 88 )
    return 4294967290LL;
  if ( !a1 )
    return 4294967294LL;
  v11 = a1[6] == 0;
  a1[4] = 0;
  if ( v11 )
  {
    a1[6] = sub_1E5DCF4E300;
    a1[8] = 0;
  }
  if ( !a1[7] )
    a1[7] = sub_1E5DCD69F30;
  v12 = 6;
  if ( a2 != -1 )
    v12 = a2;
  if ( a4 >= 0 )
  {
    if ( a4 > 15 )
    {
      v10 = 2;
      v8 = a4 - 16;
    }
  }
  else
  {
    v10 = 0;
    v8 = -a4;
  }
  if ( (unsigned int)(a5 - 1) > 8 || a3 != 8 || (unsigned int)(v8 - 8) > 7 || v12 > 9 || a6 > 4 )
    return 4294967294LL;
  if ( v8 != 8 )
    goto LABEL_23;
  if ( v10 != 1 )
    return 4294967294LL;
  v8 = 9;
LABEL_23:
  v13 = (__int64 (__fastcall *)())a1[6];
  if ( v13 == sub_1E5DCF4E300 )
    v14 = sub_1E5DD0CB000(5920);
  else
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v13)(a1[8], 1, 5920);
  v15 = v14;
  if ( !v14 )
    return 4294967292LL;
  a1[5] = v14;
  *(_DWORD *)(v14 + 44) = v10;
  *(_DWORD *)(v14 + 72) = v8;
  *(_QWORD *)v14 = a1;
  *(_DWORD *)(v14 + 8) = 42;
  *(_QWORD *)(v14 + 48) = 0;
  v16 = 1 << v8;
  *(_DWORD *)(v14 + 68) = 1 << v8;
  *(_DWORD *)(v14 + 120) = a5 + 7;
  *(_DWORD *)(v14 + 76) = (1 << v8) - 1;
  v17 = 1 << (a5 + 7);
  *(_DWORD *)(v15 + 116) = v17;
  *(_DWORD *)(v15 + 124) = v17 - 1;
  *(_DWORD *)(v15 + 128) = (a5 + 9) / 3u;
  v18 = (__int64 (__fastcall *)())a1[6];
  if ( v18 == sub_1E5DCF4E300 )
    v19 = sub_1E5DD0CB000(2 * v16);
  else
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))v18)(a1[8], v16, 2);
  v20 = *(unsigned int *)(v15 + 68);
  *(_QWORD *)(v15 + 80) = v19;
  v21 = (__int64 (__fastcall *)())a1[6];
  if ( v21 == sub_1E5DCF4E300 )
    v22 = sub_1E5DD0CB000((unsigned int)(2 * v20));
  else
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v21)(a1[8], v20, 2);
  v23 = *(unsigned int *)(v15 + 116);
  *(_QWORD *)(v15 + 96) = v22;
  v24 = (__int64 (__fastcall *)())a1[6];
  if ( v24 == sub_1E5DCF4E300 )
    v25 = sub_1E5DD0CB000((unsigned int)(2 * v23));
  else
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v24)(a1[8], v23, 2);
  *(_QWORD *)(v15 + 104) = v25;
  v26 = 1 << (a5 + 6);
  *(_DWORD *)(v15 + 5872) = v26;
  *(_DWORD *)(v15 + 5912) = 0;
  v27 = (__int64 (__fastcall *)())a1[6];
  if ( v27 == sub_1E5DCF4E300 )
    v28 = sub_1E5DD0CB000(4 * v26);
  else
    v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))v27)(a1[8], v26, 4);
  v29 = *(unsigned int *)(v15 + 5872);
  *(_QWORD *)(v15 + 16) = v28;
  *(_DWORD *)(v15 + 24) = 4 * v29;
  if ( !*(_QWORD *)(v15 + 80) || !*(_QWORD *)(v15 + 96) || !*(_QWORD *)(v15 + 104) || !v28 )
  {
    *(_DWORD *)(v15 + 8) = 666;
    a1[4] = "insufficient memory";
    sub_1E5DCF4CA60(a1, v28);
    return 4294967292LL;
  }
  *(_DWORD *)(v15 + 172) = v12;
  *(_DWORD *)(v15 + 176) = a6;
  *(_BYTE *)(v15 + 60) = 8;
  *(_QWORD *)(v15 + 5880) = v28 + 2 * ((unsigned __int64)(unsigned int)v29 >> 1);
  *(_QWORD *)(v15 + 5864) = v28 + 2 * v29 + v29;
  return sub_1E5DCF4BC70(a1);
}

