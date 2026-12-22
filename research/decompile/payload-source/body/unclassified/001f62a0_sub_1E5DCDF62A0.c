// RVA 0x1f62a0  size 698 B  kind function
// class -
// symbol sub_1E5DCDF62A0  category unclassified
// body is Hex-Rays output, unmodified: 001f62a0.c
// RVA 0x1F62A0  EA 0x1E5DCDF62A0  size 698
// name sub_1E5DCDF62A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF62A0(__int64 a1, __int64 a2, int a3, int a4)
{
  int v5; // r11d
  __int64 v6; // rbp
  int v8; // r15d
  unsigned int v9; // r9d
  int v10; // r11d
  int v11; // edx
  unsigned int **v12; // rcx
  unsigned int **v13; // r12
  unsigned int *v14; // rbx
  unsigned int *v15; // r14
  unsigned int *v16; // rdi
  unsigned int v17; // r8d
  __int64 v18; // rcx
  int v19; // r12d
  int v20; // r14d
  unsigned int *v21; // rbp
  int v22; // esi
  int v23; // eax
  bool v24; // zf
  int v25; // eax
  unsigned int *v26; // r13
  unsigned int *v27; // rbx
  unsigned int **v28; // rdi
  int v29; // ebp
  int v30; // esi
  int v31; // eax
  int v33; // [rsp+30h] [rbp-78h] BYREF
  int v34; // [rsp+34h] [rbp-74h]
  unsigned int *v35; // [rsp+38h] [rbp-70h]
  __int64 v36; // [rsp+40h] [rbp-68h]
  unsigned int *v37; // [rsp+48h] [rbp-60h]
  unsigned int **v38; // [rsp+50h] [rbp-58h]
  int v40; // [rsp+B8h] [rbp+10h]
  int v41; // [rsp+C0h] [rbp+18h] BYREF
  int v42; // [rsp+C8h] [rbp+20h]

  v42 = a4;
  v5 = *(_DWORD *)(a2 + 8) + a3 - 1;
  v6 = a1;
  v41 = 0x40000000;
  v8 = 0x40000000;
  v9 = 0;
  v10 = v5 - v5 % *(_DWORD *)(a2 + 8);
  v11 = *(_DWORD *)a2;
  v12 = nullptr;
  v36 = 0;
  v35 = nullptr;
  v40 = v10;
  if ( v10 > v11 || (v34 = *(_DWORD *)(a2 + 4), a4 > v34) )
  {
    *(_QWORD *)(v6 + 8) = 0;
    *(_QWORD *)v6 = 0;
    return v6;
  }
  else
  {
    v13 = (unsigned int **)(a2 + 24);
    v14 = (unsigned int *)(a2 + 24);
    v15 = *(unsigned int **)(a2 + 24);
    v16 = v15;
    v38 = (unsigned int **)(a2 + 24);
    v37 = v15;
    v17 = *v15;
    v33 = v17;
    if ( (int)(v17 + v10) <= v11 )
    {
      v18 = v17;
      v19 = v10;
      v20 = 0x40000000;
      v21 = nullptr;
      while ( 1 )
      {
        v22 = v8;
        v23 = sub_1E5DCDF61E0(v18, v16, v18, v19, &v41);
        if ( *(_DWORD *)(a2 + 16) )
        {
          if ( v23 + v42 > *(_DWORD *)(a2 + 4) || v23 >= v8 && (v23 != v8 || v41 >= v20) )
            goto LABEL_17;
          v8 = v23;
          v20 = v41;
        }
        else
        {
          if ( v23 < v8 )
            v8 = v23;
          if ( v23 >= v22 )
            v14 = v21;
        }
        v21 = v14;
LABEL_17:
        v14 = v16 + 2;
        v16 = *((unsigned int **)v16 + 1);
        v18 = *v16;
        if ( (int)v18 + v19 > *(_DWORD *)a2 )
        {
          v13 = v38;
          v24 = v21 == nullptr;
          v35 = v21;
          v12 = (unsigned int **)v21;
          v6 = a1;
          v41 = v20;
          v15 = v37;
          if ( v24 )
          {
            v9 = 0;
          }
          else
          {
            v9 = **v12;
            v36 = v9;
          }
          break;
        }
      }
    }
    if ( *(_DWORD *)(a2 + 16) == 1 )
    {
      v25 = v40;
      v26 = v15;
      if ( v33 < v40 )
      {
        do
          v15 = *((unsigned int **)v15 + 1);
        while ( (int)*v15 < v40 );
      }
      if ( v15 )
      {
        v27 = *((unsigned int **)v26 + 1);
        v28 = (unsigned int **)(v26 + 2);
        v29 = *v27;
        while ( 1 )
        {
          v30 = *v15 - v25;
          if ( v29 <= v30 )
          {
            do
            {
              v13 = v28;
              v26 = v27;
              v28 = (unsigned int **)(v27 + 2);
              v27 = *((unsigned int **)v27 + 1);
              v29 = *v27;
            }
            while ( (int)*v27 <= v30 );
          }
          v31 = sub_1E5DCDF61E0((__int64)&v33, v26, v30, v25, &v33);
          if ( v31 + v42 > v34 || v31 > v8 )
            break;
          if ( v31 >= v8 && v33 >= v41 )
          {
            v9 = v36;
            if ( v33 != v41 || v30 >= (int)v36 )
              goto LABEL_36;
          }
          v41 = v33;
          v9 = v30;
          v12 = v13;
          v36 = (unsigned int)v30;
          v35 = (unsigned int *)v13;
          v8 = v31;
LABEL_37:
          v15 = *((unsigned int **)v15 + 1);
          v25 = v40;
          if ( !v15 )
          {
            v6 = a1;
            goto LABEL_39;
          }
        }
        v9 = v36;
LABEL_36:
        v12 = (unsigned int **)v35;
        goto LABEL_37;
      }
    }
LABEL_39:
    *(_QWORD *)(v6 + 8) = v12;
    *(_DWORD *)v6 = v9;
    *(_DWORD *)(v6 + 4) = v8;
    return v6;
  }
}

