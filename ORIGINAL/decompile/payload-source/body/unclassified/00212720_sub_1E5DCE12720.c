// RVA 0x212720  size 1022 B  kind function
// class -
// symbol sub_1E5DCE12720  category unclassified
// body is Hex-Rays output, unmodified: 00212720.c
// RVA 0x212720  EA 0x1E5DCE12720  size 1022
// name sub_1E5DCE12720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE12720(unsigned __int8 *a1, __int64 a2, float *a3, int *a4, int *a5, char *a6)
{
  __int64 v6; // rbx
  int v10; // ebp
  char *v12; // rdi
  int v13; // ebp
  bool v14; // si
  float v15; // xmm6_4
  float v16; // xmm2_4
  float v17; // xmm0_4
  __int64 v18; // rax
  int v19; // xmm7_4
  int v20; // xmm8_4
  int *v21; // r15
  unsigned int v22; // edi
  int *v23; // rdx
  int v24; // edx
  float v25; // ecx
  unsigned int v26; // ecx
  int v27; // ecx
  float v28; // edx
  unsigned __int8 *v29; // rdx
  _BYTE *v30; // rax
  const char *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // ecx
  unsigned __int64 v35[2]; // [rsp+40h] [rbp-A8h] BYREF
  char v36[64]; // [rsp+50h] [rbp-98h] BYREF

  v6 = qword_1E5DD3EA8C8;
  v10 = 0;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  if ( *(_BYTE *)(*(_QWORD *)(v6 + 16456) + 187LL) )
    return 0;
  v12 = a6;
  if ( !a6 )
    v12 = "%d";
  sub_1E5DCE10150((__int64)v36, 64, 4, a3, (__int64)v12);
  if ( !*(_DWORD *)(v6 + 16552) )
    v10 = sub_1E5DCE121B0(4, v12);
  v13 = v10 | 0x8000010;
  v14 = 0;
  if ( a4 )
  {
    v15 = (float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
        + *(float *)(qword_1E5DD3EA8C8 + 15744);
    sub_1E5DCDD6FA0();
    sub_1E5DCDD3A50(a1);
    v16 = v15 + *(float *)(v6 + 14660);
    v17 = sub_1E5DCDD6D20();
    v18 = qword_1E5DD3EA8C8;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18840) |= 1u;
    v35[0] = 0;
    *(float *)(v18 + 18848) = fmaxf(1.0, v17 - (float)(v16 + v16));
    if ( (unsigned __int8)sub_1E5DCE150E0(
                            (unsigned int)byte_1E5DD243C45,
                            0,
                            (unsigned int)v36,
                            64,
                            (__int64)v35,
                            v13,
                            0,
                            0) )
      v14 = sub_1E5DCE10230(v36, 4, (char *)a3, v12);
    v19 = *(_DWORD *)(v6 + 14636);
    v20 = *(_DWORD *)(v6 + 14640);
    *(_DWORD *)(v6 + 14636) = v20;
    if ( (v13 & 0x4000) != 0 )
      sub_1E5DCDD3240(1);
    sub_1E5DCDD6870(0.0, *(float *)(v6 + 14660));
    *(float *)v35 = v15;
    *((float *)v35 + 1) = v15;
    v21 = a5;
    v22 = 0x80000000;
    if ( !sub_1E5DCE09160("-", v35, 9216) )
    {
LABEL_26:
      sub_1E5DCDD6870(0.0, *(float *)(v6 + 14660));
      *(float *)v35 = v15;
      *((float *)v35 + 1) = v15;
      if ( !sub_1E5DCE09160("+", v35, 9216) )
      {
LABEL_37:
        if ( (v13 & 0x4000) != 0 )
          sub_1E5DCDD32F0();
        v29 = a1;
        if ( a1 != (unsigned __int8 *)-1LL )
        {
          do
          {
            if ( !*v29 )
              break;
            v30 = v29 + 1;
            if ( *v29 == 35 && *v30 == 35 )
              break;
            ++v29;
          }
          while ( v30 != (_BYTE *)-1LL );
          if ( a1 != v29 )
          {
            sub_1E5DCDD6870(0.0, *(float *)(v6 + 14660));
            sub_1E5DCE08010(a1, v31, 0);
          }
        }
        v32 = qword_1E5DD3EA8C8;
        *(_DWORD *)(v6 + 14636) = v19;
        *(_DWORD *)(v6 + 14640) = v20;
        --*(_DWORD *)(*(_QWORD *)(v32 + 16456) + 240LL);
        sub_1E5DCDD70E0();
        goto LABEL_47;
      }
      if ( !*(_BYTE *)(v6 + 3684) || !a5 )
        v21 = a4;
      v27 = *v21;
      v28 = *a3;
      if ( *v21 >= 0 )
      {
        if ( v27 > 0 )
        {
          v22 = 0x7FFFFFFF;
          if ( SLODWORD(v28) > 0x7FFFFFFF - v27 )
            goto LABEL_36;
        }
      }
      else if ( SLODWORD(v28) < (int)(0x80000000 - v27) )
      {
        goto LABEL_36;
      }
      v22 = LODWORD(v28) + v27;
LABEL_36:
      *(_DWORD *)a3 = v22;
      v14 = 1;
      goto LABEL_37;
    }
    if ( !*(_BYTE *)(v6 + 3684) || (v23 = a5) == nullptr )
      v23 = a4;
    v24 = *v23;
    v25 = *a3;
    if ( v24 <= 0 )
    {
      if ( v24 < 0 && SLODWORD(v25) > v24 + 0x7FFFFFFF )
      {
        v26 = 0x7FFFFFFF;
        goto LABEL_25;
      }
    }
    else if ( SLODWORD(v25) < (int)(v24 + 0x80000000) )
    {
      v26 = 0x80000000;
LABEL_25:
      *(_DWORD *)a3 = v26;
      v14 = 1;
      goto LABEL_26;
    }
    v26 = LODWORD(v25) - v24;
    goto LABEL_25;
  }
  v35[0] = 0;
  if ( (unsigned __int8)sub_1E5DCE150E0((_DWORD)a1, 0, (unsigned int)v36, 64, (__int64)v35, v13, 0, 0) )
  {
    v14 = sub_1E5DCE10230(v36, 4, (char *)a3, v12);
LABEL_47:
    if ( v14 )
    {
      v33 = qword_1E5DD3EA8C8;
      if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
      {
        v34 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
        if ( v34 == *(_DWORD *)(v6 + 18872) || !v34 )
          *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
        *(_DWORD *)(v33 + 18880) |= 4u;
      }
    }
  }
  return v14;
}

