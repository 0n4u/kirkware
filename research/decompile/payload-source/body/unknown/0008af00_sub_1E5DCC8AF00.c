// RVA 0x8af00  size 1680 B  kind function
// class -
// symbol sub_1E5DCC8AF00  category unknown
// body is Hex-Rays output, unmodified: 0008af00.c
// RVA 0x8AF00  EA 0x1E5DCC8AF00  size 1680
// name sub_1E5DCC8AF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC8AF00(unsigned __int8 **a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  char v8; // bp
  _BYTE **v9; // r15
  int v10; // ebp
  int v11; // eax
  unsigned __int8 *v12; // rcx
  __int64 v13; // rax
  unsigned __int8 *v14; // rdx
  unsigned __int8 *v15; // rcx
  unsigned __int8 v16; // al
  bool v17; // zf
  unsigned __int8 *v18; // rax
  unsigned __int8 v19; // bl
  unsigned __int8 *v20; // rbp
  __int64 v21; // r14
  unsigned int *v22; // r8
  char *v23; // rax
  char v24; // cl
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // r9d
  __int64 v28; // r8
  __int64 v29; // r8
  unsigned __int8 *v30; // r14
  char v31; // bl
  unsigned __int64 i; // r8
  __int64 v33; // r9
  _DWORD *v34; // rdx
  int v35; // ecx
  unsigned __int8 *v36; // rcx
  unsigned __int8 *v37; // rax
  char *v38; // r8
  char *v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  _DWORD *v42; // rdx
  unsigned int v43; // edx
  unsigned int v44; // r10d
  unsigned __int64 v45; // rcx
  unsigned __int8 *v46; // rax
  unsigned __int8 *v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rcx
  int v50; // eax
  unsigned __int8 *v52; // [rsp+30h] [rbp-58h]
  _BYTE v53[24]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE *v54; // [rsp+50h] [rbp-38h]

  v2 = a2;
  v4 = *((_DWORD *)a1 + 56);
  if ( v4 > 0 )
  {
    v5 = v4 - 1;
    *((_DWORD *)a1 + 56) = v5;
    if ( v5 <= 0 )
      sub_1E5DD09D688(12);
  }
  v6 = *((_DWORD *)a1 + 55);
  if ( v6 > 0 )
  {
    v7 = v6 - 1;
    *((_DWORD *)a1 + 55) = v7;
    if ( v7 <= 0 )
      sub_1E5DD09D688(11);
  }
  v8 = 0;
  if ( a2 )
  {
    v9 = a1 + 1;
    while ( 1 )
    {
      switch ( *(_DWORD *)(v2 + 8) )
      {
        case 1:
        case 8:
        case 9:
        case 0x11:
        case 0x14:
          goto LABEL_98;
        case 2:
          v10 = *((_DWORD *)a1 + 47);
          if ( (v10 & 0x100) != 0 || *a1 != a1[19] )
            v8 = *(*a1 - 1) != 10;
          else
            v8 = v10 & 1;
          goto LABEL_98;
        case 3:
          if ( *a1 == a1[20] )
            v8 = (*((_DWORD *)a1 + 47) & 2) != 0;
          else
            v8 = **a1 != 10;
          goto LABEL_98;
        case 4:
          v11 = *((_DWORD *)a1 + 47);
          if ( (v11 & 0x100) == 0 )
          {
            v12 = *a1;
            if ( *a1 == a1[19] )
            {
              if ( v12 == a1[20] )
              {
                v8 = ((v11 & 0xC) == 0) == (*(_DWORD *)(v2 + 12) & 1);
                goto LABEL_98;
              }
              if ( (v11 & 4) == 0 )
              {
                v13 = *v12;
LABEL_21:
                if ( byte_1E5DD2637D0[v13] )
                {
                  v8 = (*(_DWORD *)(v2 + 12) & 1) == 1;
                  goto LABEL_98;
                }
              }
              goto LABEL_26;
            }
          }
          v14 = *a1;
          if ( *a1 == a1[20] )
          {
            if ( (v11 & 8) == 0 )
            {
              v13 = *(v14 - 1);
              goto LABEL_21;
            }
LABEL_26:
            v8 = (*(_DWORD *)(v2 + 12) & 1) == 0;
            goto LABEL_98;
          }
          v8 = (byte_1E5DD2637D0[*(v14 - 1)] != byte_1E5DD2637D0[*v14]) == (*(_DWORD *)(v2 + 12) & 1);
LABEL_98:
          if ( v8 )
            goto LABEL_101;
LABEL_99:
          if ( !v2 )
            goto LABEL_101;
          v2 = *(_QWORD *)(v2 + 16);
          if ( !v2 )
            goto LABEL_101;
          break;
        case 5:
          v15 = *a1;
          if ( *a1 == a1[20] )
            goto LABEL_105;
          v16 = *v15;
          if ( ((_BYTE)a1[23] & 0x3E) != 0 )
          {
            v17 = v16 == 0;
          }
          else
          {
            if ( v16 == 10 )
              goto LABEL_105;
            v17 = v16 == 13;
          }
          if ( v17 )
          {
LABEL_105:
            v8 = 1;
            goto LABEL_101;
          }
          *a1 = v15 + 1;
          goto LABEL_99;
        case 6:
          v18 = sub_1E5DCC8AB40(
                  *a1,
                  a1[20],
                  *(char **)(v2 + 40),
                  (char *)(*(_QWORD *)(v2 + 40) + *(unsigned int *)(v2 + 36)),
                  (__int64)a1[26],
                  *((_DWORD *)a1 + 46));
          if ( v18 == *a1 )
            goto LABEL_105;
          *a1 = v18;
          goto LABEL_98;
        case 7:
          if ( *a1 == a1[20] )
            goto LABEL_105;
          v19 = **a1;
          if ( ((_DWORD)a1[23] & 0x100) != 0 )
            v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1[26] + 1) + 32LL))(
                    *((_QWORD *)a1[26] + 1),
                    v19);
          v20 = *a1;
          v21 = (__int64)(*a1 + 1);
          v22 = *(unsigned int **)(v2 + 32);
          if ( v22 )
          {
            v23 = sub_1E5DCC8AC50((char *)*a1, (char *)a1[20], v22);
            if ( v23 != (char *)v20 )
            {
              v21 = (__int64)v23;
              v24 = 1;
              goto LABEL_53;
            }
          }
          v25 = *(_QWORD *)(v2 + 56);
          if ( !v25 )
            goto LABEL_49;
          v26 = 0;
          v27 = *(_DWORD *)(v25 + 4);
          if ( !v27 )
            goto LABEL_49;
          v28 = *(_QWORD *)(v25 + 8);
          do
          {
            if ( *(_BYTE *)(v26 + v28) <= v19 && v19 <= *(_BYTE *)((unsigned int)(v26 + 1) + v28) )
              goto LABEL_51;
            v26 = (unsigned int)(v26 + 2);
          }
          while ( (unsigned int)v26 < v27 );
LABEL_49:
          v29 = *(_QWORD *)(v2 + 40);
          if ( v29 && ((unsigned __int8)(1 << (v19 & 7)) & *(_BYTE *)(((unsigned __int64)v19 >> 3) + v29)) != 0 )
          {
LABEL_51:
            v24 = 1;
            goto LABEL_53;
          }
          v24 = 0;
LABEL_53:
          if ( v24 == (*(_BYTE *)(v2 + 12) & 1) )
            goto LABEL_105;
          *a1 = (unsigned __int8 *)v21;
          v8 = 0;
          goto LABEL_99;
        case 0xA:
        case 0xB:
          v30 = *a1;
          v31 = *(_DWORD *)(v2 + 8) == 11;
          v52 = *a1;
          sub_1E5DCC8CBC0(v53, v9);
          if ( (unsigned __int8)sub_1E5DCC8AF00(a1, *(_QWORD *)(v2 + 32)) == v31 )
          {
            *a1 = v52;
            if ( v9 != (_BYTE **)v53 )
            {
              sub_1E5DCC8D9B0(v9, v53);
              v9[3] = v54;
            }
            v8 = 1;
          }
          else
          {
            *a1 = v30;
          }
          sub_1E5DCC2E490((__int64)v53);
          goto LABEL_98;
        case 0xC:
          goto LABEL_97;
        case 0xD:
          *(_QWORD *)&a1[5][16 * *(unsigned int *)(v2 + 32)] = *a1;
          for ( i = (unsigned __int64)a1[4];
                *(unsigned int *)(v2 + 32) < i;
                *(_DWORD *)&(*v9)[4 * (i >> 5)] &= ~(1 << (i & 0x1F)) )
          {
            --i;
          }
          goto LABEL_98;
        case 0xE:
          v33 = *(_QWORD *)(v2 + 32);
          if ( *((_BYTE *)a1 + 193) || *(_DWORD *)(v33 + 32) )
          {
            v34 = &(*v9)[4 * ((unsigned __int64)*(unsigned int *)(v33 + 32) >> 5)];
            *v34 |= 1 << (*(_BYTE *)(v33 + 32) & 0x1F);
            *(_QWORD *)&a1[5][16 * *(unsigned int *)(v33 + 32) + 8] = *a1;
          }
          goto LABEL_98;
        case 0xF:
          v35 = *(_DWORD *)&(*v9)[4 * ((unsigned __int64)*(unsigned int *)(v2 + 32) >> 5)];
          if ( !_bittest(&v35, *(_DWORD *)(v2 + 32) & 0x1F) )
            goto LABEL_98;
          v36 = *a1;
          v37 = a1[5];
          v38 = *(char **)&v37[16 * *(unsigned int *)(v2 + 32)];
          v39 = *(char **)&v37[16 * *(unsigned int *)(v2 + 32) + 8];
          if ( v38 != v39 )
          {
            v36 = sub_1E5DCC8AB40(v36, a1[20], v38, v39, (__int64)a1[26], *((_DWORD *)a1 + 46));
            if ( v36 == *a1 )
              goto LABEL_105;
          }
          *a1 = v36;
          goto LABEL_98;
        case 0x10:
          if ( !(unsigned __int8)sub_1E5DCC8C490(a1, v2) )
            v8 = 1;
          goto LABEL_97;
        case 0x12:
          v40 = *(_DWORD *)(v2 + 12) >> 1;
          LOBYTE(v40) = (*(_DWORD *)(v2 + 12) & 2) != 0;
          v41 = 0;
          v42 = (_DWORD *)v2;
          goto LABEL_75;
        case 0x13:
          v42 = *(_DWORD **)(v2 + 32);
          if ( v42[13] )
            goto LABEL_97;
          v40 = v42[3] >> 1;
          LOBYTE(v40) = (v42[3] & 2) != 0;
          v41 = *(unsigned int *)&a1[16][16 * v42[12]];
LABEL_75:
          if ( !(unsigned __int8)sub_1E5DCC8C6D0(a1, v42, v40, v41) )
            v8 = 1;
          goto LABEL_97;
        case 0x15:
          if ( (*((_DWORD *)a1 + 47) & 0x2020) != 0 && a1[19] == *a1 || *((_BYTE *)a1 + 216) && *a1 != a1[20] )
          {
            v8 = 1;
            goto LABEL_97;
          }
          if ( !*((_BYTE *)a1 + 192) )
            goto LABEL_96;
          v43 = 0;
          v44 = *((_DWORD *)a1 + 49);
          if ( !v44 )
            goto LABEL_97;
          while ( 2 )
          {
            v45 = 4 * ((unsigned __int64)v43 >> 5);
            if ( ((1 << v43) & *(_DWORD *)&a1[9][v45]) == 0 || ((1 << v43) & *(_DWORD *)&(*v9)[v45]) == 0 )
              goto LABEL_91;
            v46 = a1[5];
            v47 = a1[13];
            v48 = *(_QWORD *)&v46[16 * v43];
            if ( *(_QWORD *)&v47[16 * v43] == v48 )
            {
              v48 = *(_QWORD *)&v46[16 * v43 + 8];
              if ( *(_QWORD *)&v47[16 * v43 + 8] == v48 )
              {
LABEL_91:
                if ( ++v43 >= v44 )
                  goto LABEL_97;
                continue;
              }
              v49 = *(_QWORD *)&v47[16 * v43 + 8];
            }
            else
            {
              v49 = *(_QWORD *)&v47[16 * v43];
            }
            break;
          }
          if ( v49 - (__int64)a1[19] < v48 - (__int64)a1[19] )
          {
LABEL_96:
            sub_1E5DCC8B770(a1 + 8, a1);
            *((_BYTE *)a1 + 192) = 1;
          }
LABEL_97:
          v2 = 0;
          goto LABEL_98;
        default:
          return 0;
      }
    }
  }
LABEL_101:
  v50 = *((_DWORD *)a1 + 56);
  if ( v50 > 0 )
    *((_DWORD *)a1 + 56) = v50 + 1;
  return v8 == 0;
}

