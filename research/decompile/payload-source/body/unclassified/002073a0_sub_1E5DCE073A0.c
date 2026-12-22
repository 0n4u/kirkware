// RVA 0x2073a0  size 800 B  kind function
// class -
// symbol sub_1E5DCE073A0  category unclassified
// body is Hex-Rays output, unmodified: 002073a0.c
// RVA 0x2073A0  EA 0x1E5DCE073A0  size 800
// name sub_1E5DCE073A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 *sub_1E5DCE073A0()
{
  __int64 v0; // r14
  int v1; // ebx
  __int64 v2; // rdx
  __int16 *result; // rax
  int *v4; // r15
  char *v5; // rdx
  int v6; // edi
  int v7; // esi
  char *v8; // rbp
  __int64 v9; // r8
  __int64 v10; // rcx
  __int16 *v11; // rbx
  __int64 v12; // r13
  int v13; // r12d
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  int v17; // esi
  char *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r14
  __int64 v21; // rdi
  int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int16 v25; // cx
  __int64 v26; // rax
  __int16 *v27; // r8
  void *v28; // r9
  __int64 v29; // r8
  int v30; // r10d
  __int64 v31; // r11
  __int64 v32; // rdx
  int v33; // ecx
  __int64 v34; // [rsp+20h] [rbp-68h]
  __int64 v35; // [rsp+28h] [rbp-60h]
  int v36; // [rsp+90h] [rbp+8h]
  int v37; // [rsp+98h] [rbp+10h]
  int v38; // [rsp+A0h] [rbp+18h]
  char *v39; // [rsp+A8h] [rbp+20h]

  v0 = qword_1E5DD3EA8C8;
  v35 = qword_1E5DD3EA8C8;
  v1 = 0;
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24400);
  result = nullptr;
  if ( v2 )
    result = (__int16 *)(v2 + 4);
  v4 = (int *)(qword_1E5DD3EA8C8 + 24392);
  v34 = qword_1E5DD3EA8C8 + 24392;
  if ( result )
  {
    do
    {
      if ( *(_DWORD *)result )
        v1 += 16 * result[6] + 20;
      v5 = (char *)result + *((int *)result - 1);
      result = nullptr;
      if ( v5 != (char *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 24400) + *v4 + 4LL) )
        result = (__int16 *)v5;
    }
    while ( result );
  }
  else
  {
    v34 = qword_1E5DD3EA8C8 + 24392;
  }
  if ( v1 != *v4 )
  {
    v6 = 0;
    v7 = 0;
    v36 = 0;
    v8 = nullptr;
    if ( v1 > 0 )
    {
      v8 = (char *)sub_1E5DD0CB000(v1);
      if ( qword_1E5DD3EA8C8 )
        sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v9, v1);
      v6 = v1;
    }
    v10 = *(_QWORD *)(v0 + 24400);
    result = (__int16 *)(v10 + 4);
    v11 = nullptr;
    if ( v10 )
      v11 = (__int16 *)(v10 + 4);
    while ( v11 )
    {
      if ( *(_DWORD *)v11 )
      {
        v12 = 16LL * v11[6];
        v38 = v7;
        v13 = (v12 + 27) & 0xFFFFFFFC;
        v14 = v13 + v7;
        v37 = v13 + v7;
        if ( v13 + v7 > v6 )
        {
          if ( v6 )
          {
            v15 = v6 + v6 / 2;
            v16 = v6;
          }
          else
          {
            v15 = 8;
            v16 = 0;
          }
          v17 = v13 + v7;
          if ( v15 > v14 )
            v17 = v15;
          if ( v17 > v16 )
          {
            v18 = (char *)sub_1E5DD0CB000(v17);
            v39 = v18;
            v20 = qword_1E5DD3EA8C8;
            v21 = qword_1E5DD3EA8C8 + 24680;
            if ( qword_1E5DD3EA8C8 )
            {
              sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v19, v17);
              v18 = v39;
            }
            if ( v8 )
            {
              memmove(v18, v8, v36);
              if ( v20 )
              {
                v22 = *(_DWORD *)(v20 + 16288);
                v23 = *(__int16 *)(v21 + 8);
                v24 = v21 + 12 + 8 * v23;
                if ( *(_DWORD *)v24 != v22 )
                {
                  v25 = ((int)v23 + 1) % 6;
                  *(_WORD *)(v21 + 8) = v25;
                  v26 = v25;
                  v24 = v21 + 12 + 8LL * v25;
                  *(_DWORD *)v24 = v22;
                  *(_DWORD *)(v21 + 8 * v26 + 16) = 0;
                }
                ++*(_WORD *)(v24 + 6);
                ++*(_DWORD *)(v21 + 4);
              }
              sub_1E5DD0C58E0(v8);
            }
            v8 = v39;
            v6 = v17;
            v14 = v37;
            v0 = v35;
            v4 = (int *)v34;
          }
        }
        v7 = v14;
        v36 = v14;
        *(_DWORD *)&v8[v38] = v13;
        result = (__int16 *)memmove(&v8[v38 + 4], v11, v12 + 20);
      }
      v27 = (__int16 *)((char *)v11 + *((int *)v11 - 1));
      v11 = nullptr;
      if ( v27 != (__int16 *)(*v4 + *(_QWORD *)(v0 + 24400) + 4LL) )
        v11 = v27;
    }
    *(_DWORD *)(v0 + 24392) = v7;
    *(_DWORD *)(v0 + 24396) = v6;
    v28 = *(void **)(v0 + 24400);
    *(_QWORD *)(v0 + 24400) = v8;
    if ( v28 )
    {
      v29 = qword_1E5DD3EA8C8;
      if ( qword_1E5DD3EA8C8 )
      {
        v30 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
        v31 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
        v32 = qword_1E5DD3EA8C8 + 24692 + 8 * v31;
        if ( *(_DWORD *)v32 != v30 )
        {
          v33 = ((int)v31 + 1) % 6;
          *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v33;
          v32 = v29 + 24692 + 8LL * (__int16)v33;
          *(_DWORD *)v32 = v30;
          *(_DWORD *)(v32 + 4) = 0;
        }
        ++*(_WORD *)(v32 + 6);
        ++*(_DWORD *)(v29 + 24684);
      }
      return (__int16 *)sub_1E5DD0C58E0(v28);
    }
  }
  return result;
}

