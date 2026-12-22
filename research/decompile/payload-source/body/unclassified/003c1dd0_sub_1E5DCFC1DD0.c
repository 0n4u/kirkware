// RVA 0x3c1dd0  size 1062 B  kind function
// class -
// symbol sub_1E5DCFC1DD0  category unclassified
// body is Hex-Rays output, unmodified: 003c1dd0.c
// RVA 0x3C1DD0  EA 0x1E5DCFC1DD0  size 1062
// name sub_1E5DCFC1DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC1DD0(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4)
{
  _BYTE *v5; // r12
  __int64 result; // rax
  int v9; // edi
  int v10; // ebx
  unsigned int v11; // ebp
  signed int v12; // edi
  int v13; // r11d
  int v14; // r14d
  int v15; // r15d
  _DWORD *v16; // rdx
  int v17; // ebx
  int v18; // r10d
  int v19; // r8d
  int v20; // r9d
  unsigned int v21; // edx
  unsigned int v22; // r9d
  _DWORD *v23; // rcx
  int v24; // r8d
  unsigned int *v25; // r10
  __int64 v26; // r13
  int v27; // ebx
  unsigned int v28; // ebp
  unsigned int v29; // ecx
  int v30; // eax
  int v31; // edx
  unsigned int v32; // ecx
  int v33; // edx
  int v34; // eax
  int v35; // edi
  unsigned int v36; // eax
  int v37; // edx
  int v38; // ecx
  int v39; // r14d
  int v40; // r14d
  unsigned int v41; // eax
  unsigned int v42; // eax
  int v43; // [rsp+20h] [rbp-58h]
  int v44; // [rsp+24h] [rbp-54h]
  __int64 v45; // [rsp+28h] [rbp-50h]
  int v46; // [rsp+80h] [rbp+8h]

  v5 = a4;
  result = a2 + 204LL * (int)a3;
  v45 = result;
  v9 = *(_DWORD *)(result + 204);
  v44 = v9;
  if ( (*(_BYTE *)(a1 + 16) & 8) == 0 )
  {
    v10 = *(_DWORD *)(result + 208);
    v11 = v10 + sub_1E5DCF77760(*(_DWORD *)a1, v9);
    result = sub_1E5DCF77760(*(_DWORD *)(a1 + 4), v9);
    v12 = result;
    if ( a3 )
    {
      if ( a3 != 1 )
        goto LABEL_5;
      if ( v5[193] )
      {
        if ( !v5[195] )
          goto LABEL_5;
        goto LABEL_27;
      }
    }
    else if ( v5[192] )
    {
      if ( !v5[194] )
      {
LABEL_5:
        v43 = 0;
        goto LABEL_6;
      }
LABEL_27:
      v43 = 1;
LABEL_6:
      result = a3;
      v13 = 0;
      v14 = 0;
      *(_DWORD *)(a1 + 12) = v12;
      v15 = 64;
      v46 = 0;
      if ( a3 == 1 )
      {
        v16 = (_DWORD *)(a2 + 420);
        v17 = *(_DWORD *)a1;
        v18 = *(_DWORD *)a1 + *(_DWORD *)(a1 + 4);
        v19 = *(_DWORD *)(a2 + 416);
        if ( v19 )
        {
          while ( 1 )
          {
            v20 = v18 - v16[3];
            if ( v20 < -*(_DWORD *)(a2 + 2492) )
              goto LABEL_11;
            if ( v18 <= *(_DWORD *)(a2 + 2492) + v16[2] )
              break;
            v16 += 8;
            if ( !--v19 )
              goto LABEL_11;
          }
          if ( !*(_BYTE *)(a2 + 2496) && v20 > *(_DWORD *)(a2 + 2488) )
          {
LABEL_11:
            v13 = 0;
            goto LABEL_12;
          }
          v13 = v16[4];
          v14 = 1;
          v46 = v13;
LABEL_12:
          v5 = a4;
        }
        v21 = *(_DWORD *)(a2 + 932);
        v22 = 0;
        v23 = (_DWORD *)(a2 + 32LL * v21 + 904);
        if ( v21 )
        {
          while ( 1 )
          {
            v24 = v23[2] - v17;
            if ( v24 < -*(_DWORD *)(a2 + 2492) )
            {
LABEL_17:
              v22 = 0;
              goto LABEL_18;
            }
            result = (unsigned int)(v23[3] - *(_DWORD *)(a2 + 2492));
            if ( v17 >= (int)result )
              break;
            v23 -= 8;
            if ( !--v21 )
              goto LABEL_17;
          }
          if ( *(_BYTE *)(a2 + 2496) || (v22 = 0, v24 < *(_DWORD *)(a2 + 2488)) )
          {
            v22 = v23[4];
            v14 |= 2u;
          }
        }
LABEL_18:
        switch ( v14 )
        {
          case 1:
            v25 = (unsigned int *)(a1 + 8);
            v22 = v13 - v12;
            goto LABEL_74;
          case 2:
LABEL_22:
            v25 = (unsigned int *)(a1 + 8);
            goto LABEL_74;
          case 3:
            result = v13 - v22;
            *(_DWORD *)(a1 + 12) = result;
            goto LABEL_22;
        }
        LODWORD(result) = 1;
      }
      v26 = *(_QWORD *)(a1 + 24);
      if ( v26 )
      {
        if ( (*(_BYTE *)(v26 + 16) & 8) == 0 )
          sub_1E5DCFC1DD0(*(_QWORD *)(a1 + 24), a2, (unsigned int)result, v5);
        v27 = *(_DWORD *)(v26 + 8) + (*(int *)(v26 + 12) >> 1);
        v11 = v27
            - (v12 >> 1)
            + sub_1E5DCF77760(*(_DWORD *)a1 + (*(int *)(a1 + 4) >> 1) - (*(int *)(v26 + 4) >> 1) - *(_DWORD *)v26, v44);
      }
      v25 = (unsigned int *)(a1 + 8);
      *(_DWORD *)(a1 + 12) = v12;
      *(_DWORD *)(a1 + 8) = v11;
      if ( !v5[196] )
      {
LABEL_68:
        *(_DWORD *)(a1 + 12) = v12;
        v22 = (v11 + 32) & 0xFFFFFFC0;
        v37 = v11 - (((v12 + v11 + 32) & 0xFFFFFFC0) - v12);
        if ( v37 < 0 )
          v37 = ((v12 + v11 + 32) & 0xFFFFFFC0) - v12 - v11;
        result = v22 - v11;
        v38 = v11 - v22;
        if ( (int)(v11 - v22) < 0 )
          v38 = v22 - v11;
        if ( v38 > v37 )
          v22 = ((v12 + v11 + 32) & 0xFFFFFFC0) - v12;
LABEL_74:
        *v25 = v22;
        if ( v43 )
        {
          result = *(unsigned int *)(a1 + 12);
          if ( (int)result >= 64 )
            v15 = (result + 32) & 0xFFFFFFC0;
          v39 = v14 - 1;
          if ( !v39 )
          {
            result = (unsigned int)(v46 - v15);
LABEL_85:
            *v25 = result;
            goto LABEL_86;
          }
          v40 = v39 - 1;
          if ( !v40 )
          {
LABEL_86:
            *(_DWORD *)(a1 + 12) = v15;
            goto LABEL_87;
          }
          if ( v40 != 1 )
          {
            v41 = (v15 >> 1) + v22;
            if ( (v15 & 0x40) != 0 )
              v42 = (v41 & 0xFFFFFFC0) + 32;
            else
              v42 = (v41 + 32) & 0xFFFFFFC0;
            result = v42 - (v15 >> 1);
            goto LABEL_85;
          }
        }
LABEL_87:
        *(_DWORD *)(a1 + 16) |= 8u;
        return result;
      }
      if ( v12 <= 64 )
      {
        if ( v12 < 32 )
        {
          v29 = (v11 + 32) & 0xFFFFFFC0;
          if ( v12 <= 0 )
          {
            v11 = (v11 + 32) & 0xFFFFFFC0;
          }
          else
          {
            v30 = ((v11 + v12 + 32) & 0xFFFFFFC0) - v12 - v11;
            v31 = v29 - v11;
            if ( (int)(v29 - v11) < 0 )
              v31 = v11 - v29;
            if ( v30 < 0 )
              v30 = v11 - (((v11 + v12 + 32) & 0xFFFFFFC0) - v12);
            v11 = (v11 + v12 + 32) & 0xFFFFFFC0;
            if ( v31 <= v30 )
              v11 = v29;
          }
        }
        else
        {
          v28 = (v12 >> 1) + v11;
          v12 = 64;
          v11 = v28 & 0xFFFFFFC0;
        }
        v25 = (unsigned int *)(a1 + 8);
        goto LABEL_68;
      }
      v32 = v12;
      v33 = *(_DWORD *)(v45 + 16);
      v34 = v12 - v33;
      if ( v12 - v33 < 0 )
        v34 = v33 - v12;
      if ( v34 >= 40 || (v32 = *(_DWORD *)(v45 + 16), v33 >= 48) )
      {
        if ( v32 >= 0xC0 )
        {
          v12 = (v32 + 32) & 0xFFFFFFC0;
          goto LABEL_67;
        }
        v35 = v32 & 0xC0;
        v36 = v32 & 0x3F;
        if ( v36 >= 0xA )
        {
          if ( v36 < 0x20 )
          {
            v12 = v35 + 10;
            goto LABEL_67;
          }
          if ( v36 < 0x36 )
          {
            v12 = v35 + 54;
            goto LABEL_67;
          }
        }
        v12 = v36 + v35;
      }
      else
      {
        v12 = 54;
      }
LABEL_67:
      v25 = (unsigned int *)(a1 + 8);
      goto LABEL_68;
    }
    *(_DWORD *)(a1 + 8) = v11;
    *(_DWORD *)(a1 + 12) = result;
    goto LABEL_87;
  }
  return result;
}

