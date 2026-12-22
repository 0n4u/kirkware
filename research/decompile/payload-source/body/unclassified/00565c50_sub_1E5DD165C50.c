// RVA 0x565c50  size 582 B  kind function
// class -
// symbol sub_1E5DD165C50  category unclassified
// body is Hex-Rays output, unmodified: 00565c50.c
// RVA 0x565C50  EA 0x1E5DD165C50  size 582
// name sub_1E5DD165C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165C50(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rax
  int v8; // r8d
  unsigned int v9; // edx
  int *v10; // r12
  int *v11; // r13
  unsigned __int64 v12; // rsi
  __int64 v13; // rcx
  int *v14; // r14
  char v15; // di
  unsigned int v16; // ebp
  int *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  bool v22; // dl
  __int64 v23; // rcx
  bool v24; // zf
  char v25; // cl
  __int64 v26; // rcx
  unsigned int v28; // [rsp+20h] [rbp-68h]
  __int64 v29; // [rsp+28h] [rbp-60h]
  __int64 v30; // [rsp+30h] [rbp-58h]
  unsigned int v32; // [rsp+98h] [rbp+10h]
  int v35; // [rsp+B8h] [rbp+30h]

  v7 = *(int *)(a2 + 16);
  v8 = -1;
  v9 = 0;
  v35 = -1;
  v10 = nullptr;
  v32 = 0;
  v11 = nullptr;
  v29 = -1;
  v12 = 0;
  v13 = a6 + *(int *)(v7 + a6 + 12);
  v30 = v13;
  v14 = nullptr;
  v28 = *(_DWORD *)(v7 + a6 + 8);
  v15 = 1;
  v16 = 0;
  if ( !v28 )
    return 0;
  do
  {
    v17 = (int *)(a6 + *(int *)(v13 + 4LL * v16));
    if ( v16 - v8 > v9 )
    {
      v18 = a6 + *v17;
      if ( v18 == a5 || !(unsigned int)sub_1E5DD16BEE0(v18 + 16, a5 + 16) )
      {
        v14 = v17;
        if ( (v17[5] & 3) == 0 )
          v12 = (unsigned __int64)v17;
        v35 = v16;
        v32 = v17[1];
      }
    }
    v19 = a6 + *v17;
    if ( v19 != a3 && (unsigned int)sub_1E5DD16BEE0(v19 + 16, a3 + 16) )
    {
      v8 = v35;
    }
    else
    {
      v20 = 0;
      if ( v17[3] >= 0 )
        v20 = v17[3] + (__int64)*(int *)(*(_QWORD *)(v17[3] + a1) + v17[4]);
      v8 = v35;
      if ( v20 + v17[2] == a4 )
      {
        v21 = v16 - v35;
        if ( (unsigned int)v21 > v32 )
        {
          if ( (v17[5] & 5) == 0 )
            v11 = v17;
        }
        else if ( v15 )
        {
          if ( (v14[5] & 0x40) != 0 )
          {
            v23 = *(int *)(a6 + *(int *)(v14[6] + a6 + 12) + 4 * v21);
            v22 = (*(_DWORD *)(v23 + a6 + 20) & 4) == 0;
            v24 = (*(_BYTE *)(v23 + a6 + 20) & 1) == 0;
            v25 = 0;
            if ( v24 )
              v25 = v15;
            v15 = v25;
          }
          else
          {
            if ( !v35 && (v17[5] & 1) != 0 )
              v15 = 0;
            v22 = 1;
          }
          if ( v15 && v22 )
          {
            v26 = 0;
            if ( v14[3] >= 0 )
              v26 = v14[3] + (__int64)*(int *)(*(_QWORD *)(v14[3] + a1) + v14[4]);
            if ( v10 && v29 != v26 + v14[2] )
              return 0;
            v10 = v14;
            v29 = v26 + v14[2];
          }
        }
      }
    }
    v9 = v32;
    ++v16;
    v13 = v30;
  }
  while ( v16 < v28 );
  if ( v15 && v10 )
    return (__int64)v10;
  if ( v11 )
    return v12 & -(__int64)(v12 != 0);
  else
    return 0;
}

