// RVA 0x3c24f0  size 780 B  kind function
// class -
// symbol sub_1E5DCFC24F0  category unclassified
// body is Hex-Rays output, unmodified: 003c24f0.c
// RVA 0x3C24F0  EA 0x1E5DCFC24F0  size 780
// name sub_1E5DCFC24F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFC24F0(unsigned int *a1, unsigned int *a2, int *a3, ...)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 result; // rax
  __int64 v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rdx
  _DWORD *v13; // rcx
  int *v14; // rdx
  int v15; // eax
  int v16; // ecx
  unsigned int *v17; // rax
  unsigned int v18; // r13d
  int v19; // r11d
  unsigned __int8 *v20; // r14
  int v21; // r12d
  unsigned int v22; // ebp
  __int64 v23; // r15
  __int64 v24; // r10
  int v25; // eax
  unsigned int v26; // eax
  int **v27; // r9
  int *v28; // r8
  int v29; // edx
  unsigned int v30; // eax
  unsigned int v31; // ebp
  unsigned int v32; // esi
  unsigned int v33; // ecx
  __int64 v34; // r14
  __int64 v35; // r10
  int v36; // eax
  unsigned int v37; // edx
  int **v38; // r8
  int *v39; // r9
  int v40; // ecx
  unsigned int v41; // eax
  int v42; // [rsp+70h] [rbp+8h]
  unsigned int *v43; // [rsp+78h] [rbp+10h]
  __int64 v44; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v46; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v44 = va_arg(va1, _QWORD);
  v46 = va_arg(va1, _QWORD);
  v3 = *a2;
  v4 = v46;
  *((_QWORD *)a1 + 2) = sub_1E5DCF7CD80(v46, 8, 0, 2 * (int)v3, 0, (int *)va);
  result = (unsigned int)v44;
  if ( !(_DWORD)v44 )
  {
    *((_QWORD *)a1 + 1) = sub_1E5DCF7CD80(v4, 40, 0, v3, 0, (int *)va);
    result = (unsigned int)v44;
    if ( !(_DWORD)v44 )
    {
      v9 = sub_1E5DCF7CD80(v4, 16, 0, 2 * (int)v3 + 1, 0, (int *)va);
      v10 = v44;
      *((_QWORD *)a1 + 5) = v9;
      if ( v10 )
        return v10;
      v11 = *((_QWORD *)a1 + 2);
      *a1 = v3;
      v12 = v11 + 8 * v3;
      if ( !v11 )
        v12 = 0;
      v13 = *((_DWORD **)a1 + 1);
      *((_QWORD *)a1 + 3) = v12;
      a1[1] = 0;
      a1[8] = 0;
      *((_QWORD *)a1 + 6) = 0;
      v14 = *((int **)a2 + 1);
      if ( (_DWORD)v3 )
      {
        do
        {
          v15 = *v14;
          v14 += 3;
          *v13 = v15;
          v13 += 10;
          *(v13 - 9) = *(v14 - 2);
          *(v13 - 6) = *(v14 - 1);
          LODWORD(v3) = v3 - 1;
        }
        while ( (_DWORD)v3 );
        v10 = v44;
      }
      if ( a3 )
      {
        v16 = *a3;
        v17 = *((unsigned int **)a3 + 1);
        v43 = v17;
        v42 = v16;
        *((_QWORD *)a1 + 7) = a3;
        if ( v16 )
        {
          do
          {
            v18 = *v17;
            v19 = 0;
            v20 = *((unsigned __int8 **)v17 + 1);
            v21 = 0;
            v22 = 0;
            if ( *v17 )
            {
              v23 = 0;
              do
              {
                if ( !v19 )
                {
                  v21 = *v20;
                  v19 = 128;
                  ++v20;
                }
                if ( (v21 & v19) != 0 )
                {
                  v24 = v23 + *((_QWORD *)a1 + 1);
                  if ( v22 < *a1 )
                  {
                    v25 = *(_DWORD *)(v24 + 16);
                    if ( (v25 & 4) == 0 )
                    {
                      *(_DWORD *)(v24 + 16) = v25 | 4;
                      v26 = a1[1];
                      v27 = *((int ***)a1 + 3);
                      *(_QWORD *)(v24 + 24) = 0;
                      if ( v26 )
                      {
                        while ( 1 )
                        {
                          v28 = *v27;
                          v29 = **v27;
                          if ( *(_DWORD *)v24 + *(_DWORD *)(v24 + 4) >= v29 && v28[1] + v29 >= *(_DWORD *)v24 )
                            break;
                          ++v27;
                          if ( !--v26 )
                            goto LABEL_24;
                        }
                        *(_QWORD *)(v24 + 24) = v28;
                      }
LABEL_24:
                      v30 = a1[1];
                      if ( v30 < *a1 )
                      {
                        *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL * v30) = v24;
                        ++a1[1];
                      }
                    }
                  }
                }
                v19 >>= 1;
                ++v22;
                v23 += 40;
              }
              while ( v22 < v18 );
              v17 = v43;
              v16 = v42;
            }
            --v16;
            v17 += 6;
            v42 = v16;
            v43 = v17;
          }
          while ( v16 );
          v10 = v44;
        }
      }
      v31 = *a1;
      if ( a1[1] == *a1 )
        return v10;
      v32 = 0;
      if ( !v31 )
      {
        return v10;
      }
      else
      {
        v33 = *a1;
        v34 = 0;
        do
        {
          v35 = v34 + *((_QWORD *)a1 + 1);
          if ( v32 < v33 )
          {
            v36 = *(_DWORD *)(v35 + 16);
            if ( (v36 & 4) == 0 )
            {
              *(_DWORD *)(v35 + 16) = v36 | 4;
              v37 = a1[1];
              v38 = *((int ***)a1 + 3);
              *(_QWORD *)(v35 + 24) = 0;
              if ( v37 )
              {
                while ( 1 )
                {
                  v39 = *v38;
                  v40 = **v38;
                  if ( *(_DWORD *)v35 + *(_DWORD *)(v35 + 4) >= v40 && v39[1] + v40 >= *(_DWORD *)v35 )
                    break;
                  ++v38;
                  if ( !--v37 )
                    goto LABEL_41;
                }
                *(_QWORD *)(v35 + 24) = v39;
              }
LABEL_41:
              v41 = a1[1];
              v33 = *a1;
              if ( v41 < *a1 )
              {
                *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL * v41) = v35;
                ++a1[1];
                v33 = *a1;
              }
            }
          }
          ++v32;
          v34 += 40;
        }
        while ( v32 < v31 );
        return (unsigned int)v44;
      }
    }
  }
  return result;
}

