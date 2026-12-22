// RVA 0x1FC1E0  EA 0x1E5DCDFC1E0  size 895
// name sub_1E5DCDFC1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFC1E0(__int64 a1, int *a2)
{
  __int64 v4; // r9
  int v5; // eax
  unsigned int v6; // r8d
  int v7; // edx
  int v8; // edx
  int v9; // r15d
  int v10; // r10d
  __int64 v11; // rbp
  int v12; // edi
  int v13; // r12d
  __int64 v14; // r11
  int *v15; // rbx
  __int64 v16; // rdx
  unsigned int v17; // esi
  __int64 v18; // rax
  __int64 v19; // r15
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rax
  int v23; // ecx
  int v24; // ebx
  int v25; // ecx
  int v26; // edi
  int v27; // eax
  int v28; // edx
  int v29; // ecx
  int v30; // edi
  int v31; // edx
  int v32; // esi
  __int64 v33; // rdx
  __int64 v34; // rbp
  __int64 v35; // r15
  __int64 v36; // r12
  int *v37; // rdi
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rax
  _OWORD *v43; // rdx
  __int64 v44; // rcx
  int v45; // [rsp+60h] [rbp+8h]
  int v46; // [rsp+70h] [rbp+18h]
  __int64 v47; // [rsp+78h] [rbp+20h]

  if ( *(int *)(a1 + 4) <= 1 )
    return;
  sub_1E5DCDFC560(a1, a2, 0);
  v5 = *a2;
  if ( *a2 > 0 )
  {
    v6 = *a2;
    do
    {
      v7 = v6 - 1;
      v5 = v6;
      v4 = *((_QWORD *)a2 + 1) + 56LL * v6;
      if ( *(_DWORD *)(v4 - 24) )
        break;
      if ( *(_QWORD *)(v4 - 16) )
        break;
      *a2 = v7;
      --v6;
      v5 = v7;
    }
    while ( v7 > 0 );
  }
  v8 = *(_DWORD *)(a1 + 4);
  v9 = 0;
  v10 = 0;
  v46 = 0;
  v45 = 0;
  if ( v8 <= 0 || v5 <= 0 )
  {
    v11 = 0;
    goto LABEL_12;
  }
  v11 = *((_QWORD *)a2 + 1) + 56LL * (v5 - 1);
  if ( !v11 )
  {
LABEL_12:
    v12 = 0;
    goto LABEL_13;
  }
  v12 = *(_DWORD *)(v11 + 28) + *(_DWORD *)(v11 + 32);
LABEL_13:
  v13 = 1;
  if ( v8 > 1 )
  {
    v14 = 32;
    v47 = 32;
    do
    {
      v15 = (int *)(v14 + *(_QWORD *)(a1 + 16));
      v16 = *v15;
      v17 = v16;
      if ( (int)v16 > 0 )
      {
        v18 = *((_QWORD *)v15 + 1);
        if ( !*(_DWORD *)(56 * v16 + v18 - 24) && !*(_QWORD *)(56 * v16 + v18 - 16) )
        {
          *v15 = v16 - 1;
          v17 = v16 - 1;
        }
      }
      v4 = v17;
      if ( (int)v17 > 0 && v11 )
      {
        v19 = *((_QWORD *)v15 + 1);
        v20 = sub_1E5DD16BBF0(v11, v19, 28, v17);
        v4 = v17;
        if ( !v20 && !*(_QWORD *)(v11 + 40) && !*(_QWORD *)(v19 + 40) )
        {
          *(_DWORD *)(v11 + 32) += *(_DWORD *)(v19 + 32);
          v12 += *(_DWORD *)(v19 + 32);
          sub_1E5DD16B4D0(*((_QWORD *)v15 + 1), *((_QWORD *)v15 + 1) + 56LL, 56LL * *v15 - 56);
          v4 = (unsigned int)--*v15;
        }
        v14 = v47;
        v10 = v45;
        v9 = v46;
      }
      v10 += v15[4];
      v9 += v4;
      v46 = v9;
      v45 = v10;
      if ( (int)v4 > 0 )
      {
        v21 = *((_QWORD *)v15 + 1);
        v22 = 0;
        v11 = v21 + 56LL * ((int)v4 - 1);
        v23 = 0;
        do
        {
          *(_DWORD *)(v21 + v22 + 28) = v12;
          v22 += 56;
          v21 = *((_QWORD *)v15 + 1);
          ++v23;
          v12 += *(_DWORD *)(v21 + v22 - 24);
        }
        while ( v23 < *v15 );
      }
      v14 += 32;
      ++v13;
      v47 = v14;
    }
    while ( v13 < *(_DWORD *)(a1 + 4) );
  }
  v24 = 8;
  v25 = a2[1];
  v26 = v9 + *a2;
  if ( v26 > v25 )
  {
    if ( v25 )
      v27 = v25 + v25 / 2;
    else
      v27 = 8;
    v28 = v9 + *a2;
    if ( v27 > v26 )
      v28 = v27;
    sub_1E5DCDDFA50(a2, v28);
    v10 = v45;
  }
  *a2 = v26;
  v29 = a2[5];
  v30 = v10 + a2[4];
  if ( v30 > v29 )
  {
    if ( v29 )
      v24 = v29 + v29 / 2;
    v31 = v10 + a2[4];
    if ( v24 > v30 )
      v31 = v24;
    sub_1E5DCDDF4F0(a2 + 4, v31);
    v10 = v45;
  }
  a2[4] = v30;
  v32 = 1;
  v33 = *((_QWORD *)a2 + 1);
  v34 = v33 + 56 * (*a2 - (__int64)v9);
  v35 = *((_QWORD *)a2 + 3) + 2 * (v30 - (__int64)v10);
  if ( *(int *)(a1 + 4) > 1 )
  {
    v36 = 32;
    do
    {
      v37 = (int *)(v36 + *(_QWORD *)(a1 + 16));
      v38 = *v37;
      if ( (_DWORD)v38 )
      {
        v39 = 56 * v38;
        sub_1E5DD16B4D0(v34, *((_QWORD *)v37 + 1), 56 * v38);
        v34 += v39;
      }
      v40 = v37[4];
      if ( (_DWORD)v40 )
      {
        v41 = 2 * v40;
        sub_1E5DD16B4D0(v35, *((_QWORD *)v37 + 3), 2 * v40);
        v35 += v41;
      }
      ++v32;
      v36 += 32;
    }
    while ( v32 < *(_DWORD *)(a1 + 4) );
    v33 = *((_QWORD *)a2 + 1);
  }
  v42 = *a2;
  *((_QWORD *)a2 + 10) = v35;
  if ( !(_DWORD)v42 || *(_QWORD *)(56 * v42 + v33 - 16) )
    sub_1E5DCDF7390(a2);
  v43 = a2 + 34;
  v44 = *((_QWORD *)a2 + 1) - 56LL + 56LL * *a2;
  if ( *(_DWORD *)(v44 + 32) )
  {
    if ( (unsigned int)sub_1E5DD16BBF0(v44, v43, 28, v4) )
      sub_1E5DCDF7390(a2);
    *(_DWORD *)(a1 + 4) = 1;
  }
  else
  {
    *(_OWORD *)v44 = *v43;
    *(_QWORD *)(v44 + 16) = *((_QWORD *)a2 + 19);
    *(_DWORD *)(v44 + 24) = a2[40];
    *(_DWORD *)(a1 + 4) = 1;
  }
}

