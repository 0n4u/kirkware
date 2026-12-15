// RVA 0x4c0db4  size 392 B  kind function
// class -
// symbol sub_1E5DD0C0DB4  category unclassified
// body is Hex-Rays output, unmodified: 004c0db4.c
// RVA 0x4C0DB4  EA 0x1E5DD0C0DB4  size 392
// name sub_1E5DD0C0DB4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C0DB4(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  __int64 v8; // r13
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rbx
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax

  v4 = a4;
  v8 = sub_1E5DD0BD788(a1, a2, a3, a4);
  v9 = sub_1E5DD0BE58C(a1, a2, a3);
  v10 = sub_1E5DD0BE3E4();
  ++*(_DWORD *)(v10 + 48);
  while ( v9 != -1 && v9 > v4 )
  {
    if ( v9 <= -1 || v9 >= *(_DWORD *)(a3 + 4) )
      sub_1E5DD0CEBC4(v12, v11);
    v15 = sub_1E5DD0BD788(v12, v11, v13, v14);
    v16 = 8LL * v9;
    v17 = v16 + *(int *)(a3 + 8);
    v9 = *(_DWORD *)(v17 + v15);
    v18 = *(int *)(a3 + 8);
    if ( *(_DWORD *)(v16 + sub_1E5DD0BD788(v17, v19, v20, v21) + v18 + 4) )
    {
      v22 = *(int *)(a3 + 8);
      v23 = *(int *)(v16 + sub_1E5DD0BD788(v12, v11, v13, v14) + v22 + 4);
      v28 = v23 + sub_1E5DD0BD788(v25, v24, v26, v27);
    }
    else
    {
      v28 = 0;
    }
    if ( v28 )
    {
      sub_1E5DD0BE5E0(a1, a3, v9);
      v29 = *(int *)(a3 + 8);
      if ( *(_DWORD *)(v16 + sub_1E5DD0BD788(v31, v30, v32, v33) + v29 + 4) )
      {
        v38 = *(int *)(a3 + 8);
        v39 = *(int *)(v16 + sub_1E5DD0BD788(v35, v34, v36, v37) + v38 + 4);
        v44 = v39 + sub_1E5DD0BD788(v41, v40, v42, v43);
      }
      else
      {
        v44 = 0;
      }
      sub_1E5DD0C1B00(v44, a1, 259);
      sub_1E5DD0BD7B0(v8);
    }
  }
  if ( *(int *)(sub_1E5DD0BE3E4() + 48) > 0 )
  {
    v47 = sub_1E5DD0BE3E4();
    --*(_DWORD *)(v47 + 48);
  }
  if ( v9 != -1 && v9 > v4 )
    sub_1E5DD0CEBC4(v46, v45);
  return sub_1E5DD0BE5E0(a1, a3, v9);
}

