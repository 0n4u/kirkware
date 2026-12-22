// RVA 0x3944f0  size 495 B  kind function
// class -
// symbol sub_1E5DCF944F0  category unclassified
// body is Hex-Rays output, unmodified: 003944f0.c
// RVA 0x3944F0  EA 0x1E5DCF944F0  size 495
// name sub_1E5DCF944F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF944F0(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v6; // edi
  __int64 v7; // rbp
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // esi
  int v17; // r8d
  int v18; // r15d
  int v19; // r13d
  int v20; // ecx
  int v21; // ecx
  int v22; // eax
  _DWORD *v23; // rbx
  __int64 v24; // r12
  __int64 v25; // rdi
  int v26; // eax
  int v27; // eax
  int v28; // [rsp+20h] [rbp-78h]
  int v29; // [rsp+24h] [rbp-74h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  __int64 v32; // [rsp+38h] [rbp-60h]
  __int64 v33; // [rsp+40h] [rbp-58h]
  int v34; // [rsp+A0h] [rbp+8h]
  int v36; // [rsp+B0h] [rbp+18h]
  int v37; // [rsp+B8h] [rbp+20h]

  if ( a1 <= a2 )
  {
    v37 = a4;
    v36 = a3;
    v6 = a2;
    v7 = 0;
    v8 = a4;
    v9 = a3;
    v10 = v8;
    v11 = v9;
    v13 = a1;
    v32 = v9;
    v33 = v8;
    v30 = a1;
    v31 = 0;
    while ( 1 )
    {
      a5 += v7;
      v14 = v7 + a6;
      a6 += v7;
      if ( *(_DWORD *)(a5 + 8 * v11) > *(_DWORD *)(a5 + 8 * v10) )
      {
        v15 = v11;
        v32 = v10;
        v11 = v10;
        v33 = v15;
        v10 = v15;
        v36 = v8;
        v37 = v9;
      }
      v16 = *(_DWORD *)(a5 + 8 * v11);
      v17 = *(_DWORD *)(v14 + 8 * v11);
      v18 = *(_DWORD *)(a5 + 8 * v10);
      v19 = v17 - v16;
      v20 = *(_DWORD *)(v14 + 8 * v10);
      v29 = v17;
      v28 = v20 - v18;
      if ( v16 != v18 )
        break;
      if ( v17 == v20 )
      {
        v21 = 0;
        v34 = 0;
LABEL_9:
        if ( v13 <= v6 )
        {
          v23 = (_DWORD *)(v14 + 8 * v13);
          v24 = a5 - v14;
          v25 = v6 - v30 + 1;
          do
          {
            v26 = *(_DWORD *)((char *)v23 + v24);
            if ( v26 > v16 )
            {
              if ( v26 < v18 )
                v27 = v29 + sub_1E5DCF77760(v26 - v16, v21);
              else
                v27 = v28 + v26;
            }
            else
            {
              v27 = v19 + v26;
            }
            v21 = v34;
            *v23 = v27;
            v23 += 2;
            --v25;
          }
          while ( v25 );
          v7 = v31;
          v13 = v30;
        }
        v6 = a2;
      }
      v11 = v32;
      v7 += 4;
      v10 = v33;
      LODWORD(v8) = v37;
      LODWORD(v9) = v36;
      v31 = v7;
      if ( v7 > 4 )
        return;
    }
    v22 = sub_1E5DCF753E0(v20 - v17, v18 - v16);
    v14 = a6;
    v21 = v22;
    v34 = v22;
    goto LABEL_9;
  }
}

