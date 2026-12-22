// RVA 0x444560  size 1128 B  kind function
// class -
// symbol sub_1E5DD044560  category unclassified
// body is Hex-Rays output, unmodified: 00444560.c
// RVA 0x444560  EA 0x1E5DD044560  size 1128
// name sub_1E5DD044560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD044560(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  bool v8; // cf
  int v9; // ecx
  bool v10; // zf
  int v11; // ecx
  _BYTE *v12; // rdx
  _BYTE *v13; // r8
  char *v14; // rbp
  __int64 v15; // r8
  char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // r10
  __int64 v21; // r11
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // cx
  __int16 v24; // cx
  char v25; // al
  unsigned __int8 v26; // al
  __int64 v27; // r8
  __int64 v28; // rdx
  void (__fastcall *v29)(__int64, _QWORD, _QWORD); // rax
  unsigned int v30; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-30h]
  char v32; // [rsp+40h] [rbp-28h]
  char v33; // [rsp+41h] [rbp-27h]
  char v34; // [rsp+42h] [rbp-26h]
  unsigned __int8 v35; // [rsp+43h] [rbp-25h]

  if ( !a1 )
    return;
  if ( (*(_BYTE *)(a1 + 360) & 0x40) == 0 )
    sub_1E5DD054470(a1);
  v6 = *(unsigned int *)(a1 + 560);
  v32 = *(_BYTE *)(a1 + 647);
  v33 = *(_BYTE *)(a1 + 648);
  v34 = *(_BYTE *)(a1 + 651);
  v7 = *(unsigned __int8 *)(a1 + 650);
  v30 = v6;
  v35 = v7;
  if ( (unsigned __int8)v7 < 8u )
    v31 = (v7 * v6 + 7) >> 3;
  else
    v31 = v6 * (v7 >> 3);
  if ( !*(_BYTE *)(a1 + 644) || (*(_BYTE *)(a1 + 364) & 2) == 0 )
  {
LABEL_11:
    if ( (*(_BYTE *)(a1 + 356) & 4) == 0 )
      sub_1E5DD044CD0(a1, "Invalid attempt to read row data");
    v12 = *(_BYTE **)(a1 + 584);
    *v12 = -1;
    sub_1E5DD0537D0(a1, v12, v31 + 1);
    v13 = *(_BYTE **)(a1 + 584);
    if ( *v13 )
    {
      if ( *v13 >= 5u )
        sub_1E5DD044CD0(a1, "bad adaptive filter value");
      sub_1E5DD053D60(a1, (unsigned int)&v30, (_DWORD)v13 + 1, *(_DWORD *)(a1 + 576) + 1, (unsigned __int8)*v13);
    }
    v14 = *(char **)(a1 + 584);
    memmove(*(void **)(a1 + 576), v14, v31 + 1);
    if ( (*(_BYTE *)(a1 + 1024) & 4) != 0 && *(_BYTE *)(a1 + 1028) == 64 )
    {
      v16 = v14 + 1;
      if ( (v32 & 2) != 0 )
      {
        if ( v33 == 8 )
        {
          if ( v32 == 2 )
          {
            v17 = 3;
          }
          else
          {
            if ( v32 != 6 )
              goto LABEL_54;
            v17 = 4;
          }
          if ( v30 )
          {
            v18 = v30;
            do
            {
              v19 = v16[1];
              *v16 += v19;
              v16[2] += v19;
              v16 += v17;
              --v18;
            }
            while ( v18 );
          }
        }
        else if ( v33 == 16 )
        {
          if ( v32 == 2 )
          {
            v20 = 6;
          }
          else
          {
            if ( v32 != 6 )
              goto LABEL_54;
            v20 = 8;
          }
          if ( v30 )
          {
            v21 = v30;
            do
            {
              v22 = _byteswap_ushort(*((_WORD *)v16 + 1));
              v15 = (unsigned __int16)(v22 + _byteswap_ushort(*(_WORD *)v16));
              v23 = _byteswap_ushort(*((_WORD *)v16 + 2));
              v16[1] = v15;
              v24 = v22 + v23;
              *v16 = BYTE1(v15);
              v16[5] = v24;
              v16[4] = HIBYTE(v24);
              v16 += v20;
              --v21;
            }
            while ( v21 );
          }
        }
      }
    }
LABEL_54:
    if ( *(_DWORD *)(a1 + 364) || *(int *)(a1 + 636) >= 0 )
      sub_1E5DD04B210(a1, &v30, v15, v16);
    v25 = *(_BYTE *)(a1 + 655);
    if ( v25 )
    {
      if ( v25 != v35 )
        sub_1E5DD044CD0(a1, "internal sequential row size calculation error");
    }
    else
    {
      v26 = v35;
      *(_BYTE *)(a1 + 655) = v35;
      if ( v26 > *(_BYTE *)(a1 + 654) )
        sub_1E5DD044CD0(a1, "sequential row overflow");
    }
    if ( *(_BYTE *)(a1 + 644) && (*(_DWORD *)(a1 + 364) & 2) != 0 )
    {
      if ( *(_BYTE *)(a1 + 645) < 6u )
        sub_1E5DD04FD80(&v30, *(_QWORD *)(a1 + 584) + 1LL, *(unsigned __int8 *)(a1 + 645));
      if ( a3 )
        sub_1E5DD04F3E0(a1, a3, 1);
      if ( !a2 )
        goto LABEL_74;
      v27 = 0;
      v28 = a2;
    }
    else
    {
      if ( a2 )
        sub_1E5DD04F3E0(a1, a2, 0xFFFFFFFFLL);
      if ( !a3 )
        goto LABEL_74;
      v27 = 0xFFFFFFFFLL;
      v28 = a3;
    }
    sub_1E5DD04F3E0(a1, v28, v27);
LABEL_74:
    sub_1E5DD054220(a1);
    v29 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 800);
    if ( v29 )
      v29(a1, *(unsigned int *)(a1 + 564), *(unsigned __int8 *)(a1 + 645));
    return;
  }
  switch ( *(_BYTE *)(a1 + 645) )
  {
    case 0:
      if ( (*(_BYTE *)(a1 + 564) & 7) == 0 )
        goto LABEL_11;
      goto LABEL_26;
    case 1:
      if ( (*(_BYTE *)(a1 + 564) & 7) != 0 )
        goto LABEL_26;
      v8 = *(_DWORD *)(a1 + 536) < 5u;
      goto LABEL_25;
    case 2:
      v9 = *(_DWORD *)(a1 + 564);
      if ( (v9 & 7) == 4 )
        goto LABEL_11;
      if ( !a3 )
        goto LABEL_30;
      v10 = (v9 & 4) == 0;
      goto LABEL_27;
    case 3:
      if ( (*(_BYTE *)(a1 + 564) & 3) != 0 )
        goto LABEL_26;
      v8 = *(_DWORD *)(a1 + 536) < 3u;
      goto LABEL_25;
    case 4:
      v11 = *(_DWORD *)(a1 + 564);
      if ( (v11 & 3) == 2 )
        goto LABEL_11;
      if ( !a3 )
        goto LABEL_30;
      v10 = (v11 & 2) == 0;
      goto LABEL_27;
    case 5:
      if ( (*(_BYTE *)(a1 + 564) & 1) != 0 )
        goto LABEL_26;
      v8 = *(_DWORD *)(a1 + 536) < 2u;
LABEL_25:
      if ( !v8 )
        goto LABEL_11;
LABEL_26:
      v10 = a3 == 0;
LABEL_27:
      if ( v10 )
      {
LABEL_30:
        sub_1E5DD054220(a1);
      }
      else
      {
        sub_1E5DD04F3E0(a1, a3, 1);
        sub_1E5DD054220(a1);
      }
      break;
    default:
      if ( (*(_BYTE *)(a1 + 564) & 1) != 0 )
        goto LABEL_11;
      goto LABEL_30;
  }
}

