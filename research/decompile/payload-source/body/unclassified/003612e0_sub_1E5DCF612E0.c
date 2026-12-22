// RVA 0x3612e0  size 703 B  kind function
// class -
// symbol sub_1E5DCF612E0  category unclassified
// body is Hex-Rays output, unmodified: 003612e0.c
// RVA 0x3612E0  EA 0x1E5DCF612E0  size 703
// name sub_1E5DCF612E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF612E0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  __int64 v17; // r14
  unsigned __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 i; // r12
  _QWORD *v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]

  v6 = (a2 - *a1) / 152;
  v7 = (a1[1] - *a1) / 152;
  if ( v7 == 0x1AF286BCA1AF286LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v27 = v7 + 1;
  v9 = (a1[2] - *a1) / 152;
  v10 = v9 >> 1;
  if ( v9 > 0x1AF286BCA1AF286LL - (v9 >> 1) )
  {
    v11 = -112;
    v10 = -73;
LABEL_9:
    v13 = sub_1E5DD09BEE4(v10);
    if ( !v13 )
      goto LABEL_28;
    v16 = (v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(v16 - 8) = v13;
    goto LABEL_14;
  }
  v12 = v8;
  if ( v10 + v9 >= v8 )
    v12 = v10 + v9;
  if ( v12 > 0x1AF286BCA1AF286LL )
LABEL_26:
    sub_1E5DCC05B10(v10, v9);
  v11 = 152 * v12;
  if ( 152 * v12 >= 0x1000 )
  {
    v10 = v11 + 39;
    if ( v11 + 39 >= v11 )
      goto LABEL_9;
    goto LABEL_26;
  }
  if ( v11 )
  {
    v16 = sub_1E5DD09BEE4(152 * v12);
    v26 = v16;
    goto LABEL_15;
  }
  v16 = 0;
LABEL_14:
  v26 = v16;
LABEL_15:
  v17 = v16 + 152 * v6;
  v18 = v17 + 152;
  sub_1E5DCC0F400(v17, a3);
  sub_1E5DCC0F400(v17 + 32, a3 + 32);
  sub_1E5DCC0F400(v17 + 64, a3 + 64);
  *(_BYTE *)(v17 + 96) = *(_BYTE *)(a3 + 96);
  sub_1E5DCC0F400(v17 + 104, a3 + 104);
  *(_BYTE *)(v17 + 136) = *(_BYTE *)(a3 + 136);
  *(_QWORD *)(v17 + 144) = *(_QWORD *)(a3 + 144);
  v19 = a1[1];
  v20 = *a1;
  if ( a2 == v19 )
  {
    v18 = v16;
  }
  else
  {
    sub_1E5DCF615A0(v20, a2, v16, a1, v26);
    v20 = a2;
    v19 = a1[1];
  }
  sub_1E5DCF615A0(v20, v19, v18, a1, v26);
  v21 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v21 != i; v21 += 152 )
      sub_1E5DCCE6B20(v21);
    v23 = (_QWORD *)*a1;
    v24 = 152 * ((a1[2] - *a1) / 152);
    if ( v24 < 0x1000 )
      goto LABEL_24;
    v14 = v24 + 39;
    v15 = *(v23 - 1);
    if ( (unsigned __int64)v23 - v15 - 8 <= 0x1F )
    {
      v23 = (_QWORD *)*(v23 - 1);
LABEL_24:
      operator_delete(v23);
      goto LABEL_25;
    }
LABEL_28:
    sub_1E5DD0C1FF4(v15, v14);
  }
LABEL_25:
  *a1 = v16;
  a1[1] = v16 + 152 * v27;
  a1[2] = v11 + v16;
  return v17;
}

