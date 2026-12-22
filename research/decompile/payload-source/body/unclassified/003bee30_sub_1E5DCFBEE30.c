// RVA 0x3bee30  size 785 B  kind function
// class -
// symbol sub_1E5DCFBEE30  category unclassified
// body is Hex-Rays output, unmodified: 003bee30.c
// RVA 0x3BEE30  EA 0x1E5DCFBEE30  size 785
// name sub_1E5DCFBEE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBEE30(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall *a4)(__int64, _QWORD),
        void (__fastcall *a5)(__int64, char *),
        __int64 a6)
{
  int v7; // edi
  int v8; // esi
  int v9; // r14d
  int v10; // r12d
  int v11; // r13d
  _DWORD *v12; // rbx
  __int64 result; // rax
  unsigned int v14; // ecx
  unsigned int v15; // r15d
  __int64 v16; // r12
  __int64 (__fastcall *v17)(__int64, _QWORD); // r13
  char *v18; // rax
  char *v19; // r14
  __int64 v20; // rdi
  int *v21; // rsi
  int v22; // eax
  __int64 v23; // rcx
  _DWORD *v24; // rdx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rbx
  unsigned int v37; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v38; // [rsp+34h] [rbp-85h]
  __int64 v39; // [rsp+38h] [rbp-81h]
  __int64 v40; // [rsp+40h] [rbp-79h]
  __int64 v41; // [rsp+48h] [rbp-71h]
  __int64 v42; // [rsp+50h] [rbp-69h]
  __int64 v43; // [rsp+58h] [rbp-61h]
  int v44; // [rsp+60h] [rbp-59h]
  __int64 v45; // [rsp+68h] [rbp-51h]
  _DWORD v46[10]; // [rsp+70h] [rbp-49h]
  __int64 v47; // [rsp+98h] [rbp-21h]
  __int64 (__fastcall *v48)(__int64, _QWORD); // [rsp+A0h] [rbp-19h]
  void (__fastcall *v49)(__int64, char *); // [rsp+A8h] [rbp-11h]
  __int64 v50; // [rsp+B0h] [rbp-9h]

  v48 = a4;
  *(_DWORD *)(a2 + 24) = 0;
  v7 = 0;
  v49 = a5;
  v8 = 0;
  v9 = 0;
  v50 = a2;
  v10 = 0;
  v47 = a6;
  v11 = 0;
  v38 = a3;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v45 = a1;
  v44 = a3 + 10;
  v12 = (_DWORD *)sub_1E5DCF7CD80(a1, 8, 0, a3 + 10, 0, (int *)&v37);
  *(_QWORD *)(a2 + 32) = v12;
  result = v37;
  if ( !v37 )
  {
    v14 = v38;
    v15 = 0;
    if ( v38 )
    {
      v16 = v47;
      v17 = v48;
      do
      {
        v18 = (char *)v17(v16, v15);
        v19 = v18;
        if ( v18 && *v18 )
        {
          v20 = 0;
          v21 = (int *)&unk_1E5DD1AC888;
          while ( (unsigned int)sub_1E5DD16BEE0(&aDelta_0[*v21], v19) )
          {
            v20 = (unsigned int)(v20 + 1);
            ++v21;
            if ( (unsigned int)v20 >= 0xA )
              goto LABEL_12;
          }
          if ( !*((_DWORD *)&v39 + v20) )
          {
            *((_DWORD *)&v39 + v20) = 1;
            v46[v20] = v15;
          }
LABEL_12:
          v22 = sub_1E5DCFBEC20(v19);
          if ( (v22 & 0x7FFFFFFF) != 0 )
          {
            v23 = 0;
            v24 = &unk_1E5DD1AC800;
            while ( v22 != *v24 )
            {
              v23 = (unsigned int)(v23 + 1);
              ++v24;
              if ( (unsigned int)v23 >= 0xA )
                goto LABEL_18;
            }
            *((_DWORD *)&v39 + v23) = 2;
LABEL_18:
            *v12 = v22;
            v12[1] = v15;
            v12 += 2;
          }
          if ( v49 )
            v49(v16, v19);
        }
        v14 = v38;
        ++v15;
      }
      while ( v15 < v38 );
      v11 = v41;
      v10 = HIDWORD(v40);
      v9 = v40;
      v8 = HIDWORD(v39);
      v7 = v39;
    }
    if ( v7 == 1 )
    {
      v12[1] = v46[0];
      *v12 = 916;
      v12 += 2;
    }
    if ( v8 == 1 )
    {
      v25 = v46[1];
      *v12 = 937;
      v12[1] = v25;
      v12 += 2;
    }
    if ( v9 == 1 )
    {
      v26 = v46[2];
      *v12 = 8725;
      v12[1] = v26;
      v12 += 2;
    }
    if ( v10 == 1 )
    {
      v27 = v46[3];
      *v12 = 173;
      v12[1] = v27;
      v12 += 2;
    }
    if ( v11 == 1 )
    {
      v28 = v46[4];
      *v12 = 713;
      v12[1] = v28;
      v12 += 2;
    }
    if ( HIDWORD(v41) == 1 )
    {
      v29 = v46[5];
      *v12 = 956;
      v12[1] = v29;
      v12 += 2;
    }
    if ( (_DWORD)v42 == 1 )
    {
      v30 = v46[6];
      *v12 = 8729;
      v12[1] = v30;
      v12 += 2;
    }
    if ( HIDWORD(v42) == 1 )
    {
      v31 = v46[7];
      *v12 = 160;
      v12[1] = v31;
      v12 += 2;
    }
    if ( (_DWORD)v43 == 1 )
    {
      v32 = v46[8];
      *v12 = 538;
      v12[1] = v32;
      v12 += 2;
    }
    if ( HIDWORD(v43) == 1 )
    {
      v33 = v46[9];
      *v12 = 539;
      v12[1] = v33;
      v12 += 2;
    }
    v34 = v50;
    v35 = *(_QWORD *)(v50 + 32);
    v36 = ((__int64)v12 - v35) >> 3;
    if ( (_DWORD)v36 )
    {
      if ( (unsigned int)v36 < v14 >> 1 )
      {
        v35 = sub_1E5DCF7CD80(v45, 8, v44, v36, v35, (int *)&v37);
        *(_QWORD *)(v34 + 32) = v35;
        v37 = 0;
      }
      sub_1E5DD0CFB00(v35, (unsigned int)v36, 8, sub_1E5DCFBF330);
      result = v37;
    }
    else
    {
      sub_1E5DCF7CD10(v45, *(_QWORD *)(v50 + 32));
      result = v37;
      *(_QWORD *)(v34 + 32) = 0;
      if ( !(_DWORD)result )
        result = 163;
    }
    *(_DWORD *)(v34 + 24) = v36;
  }
  return result;
}

