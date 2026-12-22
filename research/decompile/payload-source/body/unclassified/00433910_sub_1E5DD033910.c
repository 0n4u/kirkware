// RVA 0x433910  size 634 B  kind function
// class -
// symbol sub_1E5DD033910  category unclassified
// body is Hex-Rays output, unmodified: 00433910.c
// RVA 0x433910  EA 0x1E5DD033910  size 634
// name sub_1E5DD033910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD033910(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r14
  __int64 v4; // rbp
  __int64 v6; // rdi
  unsigned __int8 v8; // r15
  int v9; // r12d
  unsigned int v10; // esi
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  _BYTE *v15; // rbp
  unsigned __int8 v16; // r14
  int v17; // eax
  int v19; // eax
  int v20; // edx
  __int64 v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h] BYREF
  __int64 v24; // [rsp+40h] [rbp-48h] BYREF
  __int64 v25; // [rsp+48h] [rbp-40h]
  unsigned int v26; // [rsp+90h] [rbp+8h] BYREF
  __int64 v27; // [rsp+98h] [rbp+10h]
  __int64 v28; // [rsp+A8h] [rbp+20h]

  v27 = a2;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v28 = v3;
  v6 = a2;
  v22 = 0;
  v8 = 0;
  v9 = 10;
  v26 = sub_1E5DCFFA400(a1, &v23, &v24);
  v10 = v26;
  if ( v26 )
    goto LABEL_42;
  while ( 1 )
  {
    if ( !v8 )
      v8 = sub_1E5DD002D70(v3, 0);
    LODWORD(v11) = v24;
    v25 = v23;
    if ( v24 )
    {
      v12 = *(_QWORD *)(a1 + 808);
      if ( v12 > 0 )
      {
        if ( v4 )
          goto LABEL_30;
        if ( v12 < v24 )
          v11 = *(_QWORD *)(a1 + 808);
      }
    }
    v13 = sub_1E5DD033B90(a1, v23, v11, v8, (__int64)&v26);
    v14 = v13;
    if ( v13 < 0 )
      break;
    v15 = (_BYTE *)(a1 + 476);
    v16 = v13 == 0;
    *a3 |= 1u;
    if ( !v13 )
      goto LABEL_16;
LABEL_18:
    v22 += v14;
    v26 = sub_1E5DD033860(a1, v25, v14, v16);
    v10 = v26;
    if ( v26 || *(_BYTE *)(a1 + 474) )
      goto LABEL_42;
    if ( !v8 && *v15 || !v14 )
      *(_DWORD *)(a1 + 332) &= ~1u;
    v6 = v27;
    v3 = v28;
    v17 = *(_DWORD *)(v27 + 76);
    if ( (v17 & 0x10) == 0 && (v17 & 1) != 0 )
    {
      v4 = v22;
      if ( v9-- )
        continue;
    }
    goto LABEL_30;
  }
  v10 = v26;
  if ( v26 != 81 )
    goto LABEL_42;
  v10 = 0;
  v15 = (_BYTE *)(a1 + 476);
  if ( !*(_BYTE *)(a1 + 476) || !*(_BYTE *)(a1 + 490) || *(_BYTE *)(a1 + 486) )
    goto LABEL_29;
  v14 = 0;
  v16 = 1;
  *a3 |= 1u;
LABEL_16:
  v10 = sub_1E5DCFFEDC0(a1);
  if ( v10 )
    goto LABEL_42;
  if ( !*(_BYTE *)(v27 + 221) )
    goto LABEL_18;
  v3 = v28;
LABEL_29:
  v6 = v27;
LABEL_30:
  if ( v9 <= 0 )
    goto LABEL_36;
  v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 992LL) + 148LL);
  if ( (v19 & 0xC) != 0 )
  {
    v20 = 1;
    goto LABEL_35;
  }
  if ( (v19 & 0x30) != 0 )
    goto LABEL_36;
  v20 = 0;
LABEL_35:
  if ( sub_1E5DD0027B0(a1, v20) )
  {
LABEL_36:
    *(_BYTE *)(a1 + 4947) = 1;
    if ( (*(_DWORD *)(v6 + 76) & 0x2A) == 2 )
      *(_BYTE *)(a1 + 4947) = 3;
  }
  if ( (*(_DWORD *)(v6 + 76) & 3) == 2 && (*(_BYTE *)(v3 + 957) || v8) )
  {
    sub_1E5DCFE9190(a1, "we are done reading and this is set to close, stop send");
    sub_1E5DCFFE750(a1);
  }
LABEL_42:
  sub_1E5DCFFA570(a1);
  return v10;
}

