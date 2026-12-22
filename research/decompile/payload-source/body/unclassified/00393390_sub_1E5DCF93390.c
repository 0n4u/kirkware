// RVA 0x393390  size 451 B  kind function
// class -
// symbol sub_1E5DCF93390  category unclassified
// body is Hex-Rays output, unmodified: 00393390.c
// RVA 0x393390  EA 0x1E5DCF93390  size 451
// name sub_1E5DCF93390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF93390(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // eax
  unsigned int v7; // ebx
  unsigned int v9; // edx
  __int64 v10; // rcx
  int v11; // r13d
  int v12; // ebp
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // r10d
  int v18; // r9d
  int v19; // r14d
  int v20; // r11d
  int v21; // ecx
  int v22; // r8d
  int v23; // edx
  char v24; // r12
  __int64 v25; // rsi
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  int v32; // [rsp+20h] [rbp-48h]
  int v33; // [rsp+24h] [rbp-44h]
  int v34; // [rsp+28h] [rbp-40h]
  int v35; // [rsp+2Ch] [rbp-3Ch]
  int v36; // [rsp+78h] [rbp+10h]
  int v37; // [rsp+80h] [rbp+18h]

  if ( a2 <= a3 )
  {
    v5 = *(_DWORD *)(a1 + 24);
    v7 = a2;
    if ( a4 < v5 )
    {
      v9 = a5;
      if ( a5 < v5 )
      {
        v10 = *(_QWORD *)(a1 + 16);
        v11 = *(_DWORD *)(v10 + 8LL * a5);
        v12 = *(_DWORD *)(v10 + 8LL * a4);
        if ( v12 > v11 )
        {
          v12 = *(_DWORD *)(v10 + 8LL * a5);
          v11 = *(_DWORD *)(v10 + 8LL * a4);
          v13 = a4;
          a4 = a5;
          v9 = v13;
        }
        v14 = 8LL * a4;
        v15 = 8LL * v9;
        v16 = *(_QWORD *)(a1 + 8);
        v17 = *(_DWORD *)(*(_QWORD *)a1 + v14);
        v18 = *(_DWORD *)(*(_QWORD *)a1 + v15);
        v34 = v17;
        v19 = *(_DWORD *)(v16 + v14);
        v20 = *(_DWORD *)(v16 + v15);
        v21 = v19 - v17;
        v33 = v18;
        v22 = v20 - v18;
        v35 = v20;
        v37 = v19 - v17;
        v32 = v20 - v18;
        if ( v19 == v20 || v12 == v11 )
        {
          do
          {
            v29 = 8LL * v7;
            v30 = *(_DWORD *)(v29 + *(_QWORD *)a1);
            if ( v30 > v17 )
            {
              if ( v30 < v18 )
                v31 = v19;
              else
                v31 = v22 + v30;
            }
            else
            {
              v31 = v21 + v30;
            }
            ++v7;
            *(_DWORD *)(v29 + *(_QWORD *)(a1 + 8)) = v31;
            v21 = v19 - v17;
          }
          while ( v7 <= a3 );
        }
        else
        {
          v23 = 0;
          v24 = 0;
          v36 = 0;
          do
          {
            v25 = 8LL * v7;
            v26 = *(_DWORD *)(v25 + *(_QWORD *)a1);
            if ( v26 > v17 )
            {
              if ( v26 < v18 )
              {
                if ( !v24 )
                {
                  v24 = 1;
                  v23 = sub_1E5DCF753E0(v20 - v19, v11 - v12);
                  v36 = v23;
                }
                v28 = sub_1E5DCF77760(*(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL * v7) - v12, v23);
                v22 = v32;
                v27 = v19 + v28;
                v18 = v33;
                v23 = v36;
                v17 = v34;
                v20 = v35;
              }
              else
              {
                v27 = v22 + v26;
              }
            }
            else
            {
              v27 = v21 + v26;
            }
            ++v7;
            *(_DWORD *)(v25 + *(_QWORD *)(a1 + 8)) = v27;
            v21 = v37;
          }
          while ( v7 <= a3 );
        }
      }
    }
  }
}

