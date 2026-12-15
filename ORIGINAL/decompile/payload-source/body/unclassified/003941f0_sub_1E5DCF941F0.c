// RVA 0x3941f0  size 721 B  kind function
// class -
// symbol sub_1E5DCF941F0  category unclassified
// body is Hex-Rays output, unmodified: 003941f0.c
// RVA 0x3941F0  EA 0x1E5DCF941F0  size 721
// name sub_1E5DCF941F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF941F0(__int64 a1)
{
  unsigned __int16 v1; // ax
  char v2; // r8
  char v3; // r9
  char v4; // r10
  int v5; // esi
  int v7; // ecx
  __int64 v8; // rbx
  int v9; // edx
  _DWORD *v10; // r13
  __int64 v11; // r14
  __int64 v12; // rdx
  unsigned int (__fastcall *v13)(__int64, _QWORD, _QWORD, _QWORD); // rax
  int v14; // ebp
  __int64 *v15; // r15
  unsigned int v16; // ebx
  unsigned __int8 *v17; // rax
  __int64 v18; // r8
  int v19; // edx
  int v20; // ecx
  int v21; // edi
  char v22; // r8
  __int64 v23; // r9
  char v24; // cl
  int v25; // edx
  _DWORD *v26; // rax
  _DWORD *v27; // rcx
  char v29; // [rsp+20h] [rbp-B8h]
  char v30; // [rsp+21h] [rbp-B7h]
  char v31; // [rsp+22h] [rbp-B6h]
  unsigned __int16 v32; // [rsp+24h] [rbp-B4h]
  __int64 v33; // [rsp+28h] [rbp-B0h]
  _OWORD v34[7]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-38h]
  int v36; // [rsp+A8h] [rbp-30h]

  v1 = 0;
  memset(v34, 0, sizeof(v34));
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v35 = 0;
  v36 = 0;
  v32 = 0;
  if ( *(_WORD *)(a1 + 244) )
  {
    while ( 1 )
    {
      v7 = 0;
      v8 = 16LL * v1;
      v33 = v8;
      v9 = *(_DWORD *)(v8 + *(_QWORD *)(a1 + 248));
      if ( v9 == 1668707360 )
        break;
      if ( v9 == 1718642541 )
      {
        v30 = 1;
        v10 = &unk_1E5DD1973A8;
        goto LABEL_8;
      }
      if ( v9 == 1886545264 )
      {
        v31 = 1;
        v10 = &unk_1E5DD1973B0;
        goto LABEL_8;
      }
LABEL_31:
      v1 = v32 + 1;
      v32 = v1;
      if ( v1 >= *(_WORD *)(a1 + 244) )
      {
        v2 = v29;
        v3 = v30;
        v4 = v31;
        goto LABEL_33;
      }
    }
    v29 = 1;
    v10 = &unk_1E5DD1973A0;
LABEL_8:
    v11 = 0;
    while ( 1 )
    {
      v12 = *(_QWORD *)(a1 + 248);
      if ( *(_DWORD *)(v12 + v8 + 12) == v10[1] )
      {
        if ( !v7 )
        {
          v13 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a1 + 672);
          if ( v13 )
          {
            if ( v13(a1, *(unsigned int *)(v12 + v8), *(_QWORD *)(a1 + 160), 0) )
            {
              v7 = 0;
            }
            else
            {
              v14 = 0;
              v15 = *(__int64 **)(a1 + 160);
              v16 = *(_DWORD *)(v8 + *(_QWORD *)(a1 + 248) + 12);
              if ( (unsigned int)sub_1E5DCF79E20(v15, v16) )
              {
                v7 = 0;
              }
              else
              {
                v17 = (unsigned __int8 *)v15[7];
                if ( v16 > 3 )
                {
                  v18 = ((v16 - 4) >> 2) + 1;
                  do
                  {
                    v19 = *v17;
                    v16 -= 4;
                    v20 = v17[1];
                    v17 += 4;
                    v14 += *(v17 - 1) | ((*(v17 - 2) | ((v20 | (v19 << 8)) << 8)) << 8);
                    --v18;
                  }
                  while ( v18 );
                }
                v21 = 0;
                v22 = 24;
                if ( v16 >= 2 )
                {
                  v23 = ((v16 - 2) >> 1) + 1;
                  do
                  {
                    v16 -= 2;
                    v21 += *v17 << v22;
                    v24 = v22 - 8;
                    v22 -= 16;
                    v25 = v17[1] << v24;
                    v17 += 2;
                    v5 += v25;
                    --v23;
                  }
                  while ( v23 );
                }
                if ( v16 )
                  v14 += *v17 << v22;
                sub_1E5DCF79F60(v15);
                v7 = v14 + v5 + v21;
                v5 = 0;
              }
              v8 = v33;
            }
          }
          else
          {
            v7 = 0;
          }
        }
        if ( *v10 == v7 )
          ++*((_DWORD *)v34 + v11);
        if ( *((_DWORD *)v34 + v11) == 3 )
          break;
      }
      ++v11;
      v10 += 6;
      if ( v11 >= 31 )
        goto LABEL_31;
    }
  }
  else
  {
LABEL_33:
    v26 = v34;
    v27 = &unk_1E5DD1973AC;
    while ( 1 )
    {
      if ( !v2 && !*(v27 - 2) )
        ++*v26;
      if ( !v3 && !*v27 )
        ++*v26;
      if ( !v4 && !v27[2] )
        ++*v26;
      if ( *v26 == 3 )
        break;
      v27 += 6;
      ++v26;
      if ( (__int64)v27 >= (__int64)&dword_1E5DD197694 )
        return 0;
    }
  }
  return 1;
}

