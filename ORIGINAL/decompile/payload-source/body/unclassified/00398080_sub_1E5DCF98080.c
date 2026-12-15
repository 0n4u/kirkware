// RVA 0x398080  size 758 B  kind function
// class -
// symbol sub_1E5DCF98080  category unclassified
// body is Hex-Rays output, unmodified: 00398080.c
// RVA 0x398080  EA 0x1E5DCF98080  size 758
// name sub_1E5DCF98080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98080(__int64 a1, __int64 *a2)
{
  int *v2; // r15
  __int64 *v3; // r12
  __int64 v4; // r11
  int v5; // ebx
  __int64 v6; // rbp
  _BYTE *v7; // rax
  __int64 v8; // r10
  __int64 *v9; // r9
  int *v10; // r8
  __int64 v11; // rcx
  _DWORD *v12; // rdx
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // r14
  __int64 result; // rax
  __int64 v17; // r12
  __int64 v18; // r15
  _DWORD *v19; // r13
  __int64 *v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rbx
  unsigned int *v23; // rdi
  int v24; // eax
  unsigned int v25; // [rsp+20h] [rbp-B8h] BYREF
  int *v26; // [rsp+28h] [rbp-B0h]
  _QWORD v27[2]; // [rsp+30h] [rbp-A8h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-98h]
  int v29; // [rsp+44h] [rbp-94h]
  _BYTE v30[64]; // [rsp+50h] [rbp-88h] BYREF

  v2 = *(int **)(a1 + 736);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 152);
  v27[0] = a2;
  v26 = v2;
  if ( !v2 )
    return 6;
  v5 = *v2;
  v6 = (unsigned int)v2[1];
  v28 = v6;
  v29 = v5;
  if ( (_DWORD)v6 )
  {
    v7 = v30;
    v8 = (unsigned int)v6;
    v9 = (__int64 *)(v2 + 2);
    v10 = v2 + 42;
    do
    {
      v11 = *v9++;
      v12 = *((_DWORD **)v10 + 1);
      v10 += 6;
      *((_QWORD *)v7 - 1) = v11;
      v7 += 16;
      *((_DWORD *)v7 - 4) = *v12;
      *((_DWORD *)v7 - 3) = v12[*((unsigned __int8 *)v10 - 24) - 1];
      --v8;
    }
    while ( v8 );
    v5 = v29;
    v6 = v28;
  }
  v13 = 0;
  v25 = 0;
  v14 = (2LL * (unsigned int)v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v15 = sub_1E5DCF7CD20(v4, (int)v14 + 32 * ((int)v6 + 1), (int *)&v25);
  result = v25;
  if ( !v25 )
  {
    *(_DWORD *)(v15 + 4) = v5;
    *(_DWORD *)v15 = v6;
    *(_DWORD *)(v15 + 8) = 0;
    memset((void *)(v15 + 32), 0, 2LL * (unsigned int)v6);
    *(_QWORD *)(v15 + 24) = 0;
    *(_QWORD *)(v15 + 16) = v15 + 32 + v14;
    if ( (_DWORD)v6 )
    {
      v17 = 0;
      v18 = (unsigned int)v6;
      v19 = v30;
      do
      {
        *(_QWORD *)(v17 + *(_QWORD *)(v15 + 16)) = *((_QWORD *)v19 - 1);
        *(_DWORD *)(*(_QWORD *)(v15 + 16) + v17 + 8) = *v19 << 16;
        *(_DWORD *)(*(_QWORD *)(v15 + 16) + v17 + 16) = v19[1] << 16;
        *(_DWORD *)(*(_QWORD *)(v15 + 16) + v17 + 24) = -1;
        *(_DWORD *)(*(_QWORD *)(v15 + 16) + v17 + 20) = -1;
        v20 = (__int64 *)(v17 + *(_QWORD *)(v15 + 16));
        v21 = *v20;
        if ( *v20 )
        {
          if ( (unsigned int)sub_1E5DD16BEE0(*v20, "Weight") )
          {
            if ( (unsigned int)sub_1E5DD16BEE0(v21, "Width") )
            {
              if ( (unsigned int)sub_1E5DD16BEE0(v21, "OpticalSize") )
              {
                if ( (unsigned int)sub_1E5DD16BEE0(v21, "Slant") )
                {
                  if ( !(unsigned int)sub_1E5DD16BEE0(v21, "Italic") )
                    *((_DWORD *)v20 + 5) = 1769234796;
                }
                else
                {
                  *((_DWORD *)v20 + 5) = 1936486004;
                }
              }
              else
              {
                *((_DWORD *)v20 + 5) = 1869640570;
              }
            }
            else
            {
              *((_DWORD *)v20 + 5) = 2003072104;
            }
          }
          else
          {
            *((_DWORD *)v20 + 5) = 2003265652;
          }
        }
        v19 += 4;
        v17 += 32;
        --v18;
      }
      while ( v18 );
      v2 = v26;
      v3 = (__int64 *)v27[0];
    }
    sub_1E5DCF9C330(*((_QWORD *)v2 + 34), v27, (unsigned int)v2[1]);
    if ( (_DWORD)v6 )
    {
      v22 = 0;
      v23 = (unsigned int *)v27;
      do
      {
        v24 = sub_1E5DCF9C290(&v2[v22 + 42], *v23);
        v13 += 32;
        ++v23;
        v22 += 6;
        *(_DWORD *)(*(_QWORD *)(v15 + 16) + v13 - 20) = v24;
        --v6;
      }
      while ( v6 );
    }
    result = v25;
    *v3 = v15;
  }
  return result;
}

