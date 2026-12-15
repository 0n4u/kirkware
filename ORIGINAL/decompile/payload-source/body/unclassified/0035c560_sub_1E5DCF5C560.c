// RVA 0x35c560  size 441 B  kind function
// class -
// symbol sub_1E5DCF5C560  category unclassified
// body is Hex-Rays output, unmodified: 0035c560.c
// RVA 0x35C560  EA 0x1E5DCF5C560  size 441
// name sub_1E5DCF5C560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5C560(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  __int64 v15; // r14
  unsigned __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  v8 = 0x3FFFFFFFFFFFFFFLL;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v21 = v7 + 1;
  v9 = (a1[2] - *a1) >> 6;
  v10 = v9 >> 1;
  if ( v9 > 0x3FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = -25;
LABEL_9:
    v13 = sub_1E5DD09BEE4(v11);
    if ( !v13 )
      sub_1E5DD0C1FF4();
    v14 = (v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(v14 - 8) = v13;
    goto LABEL_14;
  }
  v12 = v7 + 1;
  if ( v10 + v9 >= v7 + 1 )
    v12 = v10 + v9;
  if ( v12 > 0x3FFFFFFFFFFFFFFLL )
LABEL_19:
    sub_1E5DCC05B10(v9, v10);
  v9 = v12 << 6;
  v8 = v12;
  if ( v12 << 6 >= 0x1000 )
  {
    v11 = v9 + 39;
    if ( v9 + 39 >= v9 )
      goto LABEL_9;
    goto LABEL_19;
  }
  if ( v9 )
  {
    v14 = sub_1E5DD09BEE4(v9);
    v20 = v14;
    goto LABEL_15;
  }
  v14 = 0;
LABEL_14:
  v20 = v14;
LABEL_15:
  v15 = (v6 & 0xFFFFFFFFFFFFFFC0uLL) + v14;
  v16 = v15 + 64;
  sub_1E5DCC0F400(v15, a3);
  sub_1E5DCC0F400(v15 + 32, a3 + 32);
  v17 = a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v16 = v14;
  }
  else
  {
    sub_1E5DCF5C8B0(v18, a2, v14, a1, v20);
    v18 = a2;
    v17 = a1[1];
  }
  sub_1E5DCF5C8B0(v18, v17, v16, a1, v20);
  sub_1E5DCF5D6B0(a1, v14, v21, v8);
  return v15;
}

