// RVA 0x3de030  size 959 B  kind function
// class -
// symbol sub_1E5DCFDE030  category unclassified
// body is Hex-Rays output, unmodified: 003de030.c
// RVA 0x3DE030  EA 0x1E5DCFDE030  size 959
// name sub_1E5DCFDE030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDE030(_DWORD *a1, unsigned int a2)
{
  unsigned int v3; // r8d
  _DWORD *v4; // rdx
  unsigned int v5; // esi
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  unsigned int v8; // ebp
  int v9; // r13d
  _DWORD *v10; // rdi
  _DWORD *v11; // rbx
  unsigned int v12; // r12d
  int v13; // edx
  int v14; // edx
  int v15; // edx
  unsigned int v16; // ecx
  int v17; // r8d
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // r8
  int v23; // eax
  unsigned int v24; // eax
  size_t v25; // rsi
  unsigned int v26; // edi
  __int64 v27; // rax
  bool v28; // zf
  void *v29; // rcx
  _DWORD *v31; // [rsp+30h] [rbp-58h]
  _DWORD *v32; // [rsp+38h] [rbp-50h]
  unsigned int v34; // [rsp+98h] [rbp+10h]
  char v35; // [rsp+A0h] [rbp+18h] BYREF
  int v36; // [rsp+A8h] [rbp+20h] BYREF

  v3 = a1[1088] - a1[1086];
  v4 = a1;
  if ( v3 >= a2 )
    v3 = a2;
  a1[1084] += v3;
  *((_QWORD *)a1 + 543) += v3;
  v5 = a2 - v3;
  while ( 1 )
  {
    v34 = v5;
    if ( !v5 )
      return 0;
    v6 = v4[25];
    v7 = v4[24];
    v8 = 0;
    v9 = v4[26];
    v10 = v4 + 6;
    v32 = v4 + 6;
    v11 = v4 + 6;
    v31 = v4 + 6;
    v12 = v5;
    if ( v5 >= 0x1000 )
      v12 = 4096;
    v13 = v4[6];
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
        goto LABEL_19;
      if ( v14 != 1 )
        goto LABEL_52;
LABEL_37:
      v23 = v11[30];
      if ( !v23 )
      {
LABEL_40:
        v24 = v11[16];
        if ( v24 >= v11[14] )
          goto LABEL_48;
        v25 = (unsigned int)v11[26];
        if ( v24 < (unsigned int)v25 )
          goto LABEL_47;
        if ( (_DWORD)v25 )
          v26 = ((unsigned int)v25 >> 2) + v25;
        else
          v26 = 512;
        v27 = sub_1E5DCF7CE50(*((_QWORD *)v11 + 26), 3, v25, v26, *((_QWORD *)v11 + 11), &v36);
        v28 = v36 == 0;
        *((_QWORD *)v11 + 11) = v27;
        if ( v28 )
        {
          v29 = (void *)(v27 + 2LL * v26);
          *((_QWORD *)v11 + 12) = v29;
          memmove(v29, (const void *)(v27 + 2 * v25), v25);
          v11[26] = v26;
          v10 = v31;
LABEL_47:
          *(_WORD *)(*((_QWORD *)v11 + 11) + 2LL * (unsigned int)v11[16]) = v7;
          *(_BYTE *)((unsigned int)v11[16]++ + *((_QWORD *)v11 + 12)) = v6;
LABEL_48:
          v7 = v9;
          *v10 = 1;
LABEL_19:
          while ( 1 )
          {
            v20 = sub_1E5DCFDE600(v11);
            v21 = v20;
            if ( v20 < 0 )
              break;
            if ( v20 != 256 || !v11[13] )
            {
              v9 = v20;
              if ( (unsigned int)v20 < 0x100 )
                goto LABEL_34;
              if ( (unsigned int)(v20 - 256) >= v11[16] )
              {
                if ( (unsigned int)(v20 - 256) > v11[16]
                  || (unsigned __int64)(unsigned int)v11[30] >= *((_QWORD *)v11 + 16) && (int)sub_1E5DCFDEAF0(v11) < 0 )
                {
                  break;
                }
                v21 = v7;
                *(_BYTE *)((unsigned int)v11[30]++ + *((_QWORD *)v11 + 14)) = v6;
              }
              if ( v21 < 0x100 )
              {
LABEL_34:
                v6 = v21;
                if ( (unsigned __int64)(unsigned int)v11[30] < *((_QWORD *)v11 + 16) || (int)sub_1E5DCFDEAF0(v11) >= 0 )
                {
                  *(_BYTE *)((unsigned int)v11[30] + *((_QWORD *)v11 + 14)) = v21;
                  v10 = v31;
                  ++v11[30];
                  *v31 = 2;
                  goto LABEL_37;
                }
              }
              else
              {
                while ( *((_QWORD *)v11 + 11)
                     && ((unsigned __int64)(unsigned int)v11[30] < *((_QWORD *)v11 + 16)
                      || (int)sub_1E5DCFDEAF0(v11) >= 0) )
                {
                  v22 = v21 - 256;
                  *(_BYTE *)((unsigned int)v11[30]++ + *((_QWORD *)v11 + 14)) = *(_BYTE *)(v22 + *((_QWORD *)v11 + 12));
                  v21 = *(unsigned __int16 *)(*((_QWORD *)v11 + 11) + 2 * v22);
                  if ( v21 < 0x100 )
                    goto LABEL_34;
                }
              }
              break;
            }
            v7 = 0;
            v11[16] = 0;
            v6 = 0;
            *((_BYTE *)v11 + 32) = 1;
          }
        }
        v5 = v34;
LABEL_51:
        *v31 = 3;
        goto LABEL_52;
      }
      while ( 1 )
      {
        --v23;
        ++v8;
        v11[30] = v23;
        if ( v8 == v12 )
          break;
        if ( !v23 )
          goto LABEL_40;
      }
      v4 = a1;
      v32[18] = v7;
      v32[19] = v6;
      v32[20] = v9;
      a1[1084] += v12;
      v5 = v34 - v12;
    }
    else
    {
      if ( (unsigned int)sub_1E5DCF7AAD0(*((_QWORD *)v11 + 25), 2) )
        goto LABEL_51;
      if ( (unsigned int)sub_1E5DCF7ABA0(*((_QWORD *)v11 + 25), &v35, 1u) != 1 )
        goto LABEL_51;
      v15 = v35 & 0x80;
      v16 = v35 & 0x1F;
      v11[13] = v15;
      v17 = (1 << v16) - 256;
      v11[12] = v16;
      v11[14] = v17;
      if ( v16 > 0x10 )
        goto LABEL_51;
      v11[15] = 9;
      v9 = 0;
      v11[16] = v15 != 0;
      v18 = 256;
      if ( v16 <= 9 )
        v18 = v17 + 1;
      v11[17] = v18;
      v19 = sub_1E5DCFDE600(v11);
      if ( v19 > 0xFF )
        goto LABEL_51;
      v8 = 1;
      v6 = v19;
      v7 = v19;
      if ( v12 > 1 )
      {
        *v10 = 1;
        goto LABEL_19;
      }
LABEL_52:
      v11[18] = v7;
      v11[19] = v6;
      v11[20] = v9;
      if ( v8 < v12 )
        return 85;
      v4 = a1;
      a1[1084] += v12;
      v5 -= v12;
    }
  }
}

