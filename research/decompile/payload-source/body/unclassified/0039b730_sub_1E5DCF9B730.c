// RVA 0x39b730  size 1465 B  kind function
// class -
// symbol sub_1E5DCF9B730  category unclassified
// body is Hex-Rays output, unmodified: 0039b730.c
// RVA 0x39B730  EA 0x1E5DCF9B730  size 1465
// name sub_1E5DCF9B730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9B730(__int64 a1)
{
  __int64 v2; // rdi
  _DWORD *v3; // rdx
  __int64 v4; // rax
  int v5; // ecx
  _DWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  int v12; // r9d
  bool v13; // zf
  int v14; // r8d
  int v15; // esi
  int v16; // r12d
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // edi
  int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // r15
  int v24; // eax
  int v25; // eax
  int v26; // eax
  unsigned __int8 *v27; // rbx
  unsigned __int8 *v28; // rbx
  unsigned __int8 *v30[85]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v31; // [rsp+320h] [rbp+220h] BYREF
  int v32; // [rsp+328h] [rbp+228h]
  __int64 v33; // [rsp+330h] [rbp+230h]
  __int64 v34; // [rsp+338h] [rbp+238h]

  v2 = *(_QWORD *)(a1 + 672);
  memset(v30, 0, 0x298u);
  *(_QWORD *)(a1 + 744) = -1;
  *(_DWORD *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 388) = 7;
  *(_DWORD *)(a1 + 392) = 1;
  *(_DWORD *)(a1 + 280) = 4;
  *(_DWORD *)(a1 + 456) = 3932;
  *(_DWORD *)(a1 + 384) = 2596864;
  v31 = sub_1E5DCF9B500((__int64)v30, *(_QWORD *)(a1 + 160), *(_QWORD *)(a1 + 152), v2);
  if ( !v31 )
  {
    v31 = sub_1E5DCF9C400(a1, v30, v30[19], LODWORD(v30[20]));
    if ( !v31 )
    {
      v31 = sub_1E5DCF9B090(v30, v2);
      if ( !v31 )
      {
        v31 = sub_1E5DCF9C400(a1, v30, v30[21], LODWORD(v30[22]));
        if ( !v31 )
        {
          *(_BYTE *)(a1 + 284) &= ~1u;
          v3 = *(_DWORD **)(a1 + 736);
          if ( v3 && *v3 != 1 << v3[1] )
            sub_1E5DCF988B0(a1);
          v4 = *(_QWORD *)(a1 + 736);
          if ( v4 )
          {
            v5 = *(_DWORD *)(v4 + 760);
            if ( v5 )
            {
              if ( v5 != *(_DWORD *)(v4 + 4) )
                *(_DWORD *)(v4 + 760) = 0;
            }
          }
          v6 = *(_DWORD **)(a1 + 736);
          if ( v6 && (!*v6 || !v6[1]) )
            sub_1E5DCF988B0(a1);
          v7 = *(_QWORD *)(a1 + 736);
          if ( v7 && !*(_QWORD *)(v7 + 264) )
            sub_1E5DCF988B0(a1);
          v8 = *(_QWORD *)(a1 + 736);
          if ( v8 && !*(_QWORD *)(v8 + 40) )
            sub_1E5DCF988B0(a1);
          v9 = *(_QWORD *)(a1 + 736);
          if ( v9 )
          {
            v10 = *(_DWORD *)(v9 + 4);
            v11 = 0;
            if ( v10 )
            {
              while ( *(_BYTE *)(v9 + 24 * (v11 + 7LL)) )
              {
                if ( ++v11 >= v10 )
                  goto LABEL_28;
              }
              sub_1E5DCF988B0(a1);
            }
          }
LABEL_28:
          if ( *(_QWORD *)(a1 + 736) )
          {
            v12 = *(_DWORD *)(a1 + 752);
            if ( v12 )
            {
              *(_QWORD *)(a1 + 760) = sub_1E5DCF7CE50(*(_QWORD *)(a1 + 152), 4, 0, v12, 0, (int *)&v31);
              if ( v31 )
              {
                *(_DWORD *)(a1 + 752) = 0;
                goto LABEL_58;
              }
            }
          }
          else
          {
            *(_DWORD *)(a1 + 752) = 0;
          }
          *(_DWORD *)(a1 + 576) = v30[35];
          if ( LODWORD(v30[73]) )
          {
            *(_DWORD *)(a1 + 544) = v30[69];
            *(unsigned __int8 **)(a1 + 520) = v30[70];
            *(unsigned __int8 **)(a1 + 552) = v30[74];
            *(unsigned __int8 **)(a1 + 560) = v30[75];
            *(unsigned __int8 **)(a1 + 568) = v30[81];
            LODWORD(v30[73]) = 0;
            v30[81] = nullptr;
          }
          if ( !*(_QWORD *)(*(_QWORD *)(a1 + 208) + 80LL) && !LODWORD(v30[50]) )
            v31 = 3;
          v13 = *(_DWORD *)(a1 + 480) == 1;
          *(unsigned __int8 **)(a1 + 528) = v30[47];
          *(unsigned __int8 **)(a1 + 592) = v30[51];
          *(unsigned __int8 **)(a1 + 600) = v30[52];
          *(unsigned __int8 **)(a1 + 536) = v30[36];
          *(unsigned __int8 **)(a1 + 584) = v30[40];
          LODWORD(v30[50]) = 0;
          v30[36] = nullptr;
          v30[40] = nullptr;
          if ( v13 )
          {
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v32 = 0;
            if ( SHIDWORD(v30[27]) > 0 )
            {
              v17 = 0;
              v33 = 0;
              do
              {
                v19 = *(_QWORD *)(a1 + 504);
                v34 = *(_QWORD *)&v30[28][v17];
                v18 = v34;
                *(_WORD *)(v33 + v19) = 0;
                *(_QWORD *)(*(_QWORD *)(a1 + 512) + v17) = ".notdef";
                if ( v18 )
                {
                  v20 = 0;
                  v21 = *(_DWORD *)(a1 + 576);
                  if ( v21 > 0 )
                  {
                    v22 = *(_QWORD *)(a1 + 584);
                    while ( 1 )
                    {
                      v23 = *(_QWORD *)(v22 + 8LL * (unsigned int)v20);
                      if ( !(unsigned int)sub_1E5DD16BEE0(v18, v23) )
                        break;
                      v18 = v34;
                      ++v20;
                      v22 = *(_QWORD *)(a1 + 584);
                      if ( v20 >= v21 )
                      {
                        v14 = v32;
                        goto LABEL_52;
                      }
                    }
                    *(_WORD *)(v33 + *(_QWORD *)(a1 + 504)) = v20;
                    *(_QWORD *)(*(_QWORD *)(a1 + 512) + v17) = v23;
                    v24 = sub_1E5DD16BEE0(".notdef", v23);
                    v14 = v32;
                    if ( v24 )
                    {
                      v25 = v15;
                      if ( v15 >= v16 )
                        v25 = v16;
                      v16 = v25;
                      if ( v15 >= v32 )
                      {
                        v14 = v15 + 1;
                        v32 = v15 + 1;
                      }
                    }
                  }
                }
LABEL_52:
                v33 += 2;
                ++v15;
                v17 += 8;
              }
              while ( v15 < SHIDWORD(v30[27]) );
            }
            v26 = (int)v30[23];
            *(_DWORD *)(a1 + 492) = v16;
            *(_DWORD *)(a1 + 488) = v26;
            *(_DWORD *)(a1 + 496) = v14;
          }
          if ( *(_DWORD *)(a1 + 388) > 0x3E8u )
            *(_DWORD *)(a1 + 388) = 7;
          if ( *(_DWORD *)(a1 + 392) > 0x3E8u )
            *(_DWORD *)(a1 + 392) = 1;
        }
      }
    }
  }
LABEL_58:
  v27 = v30[4];
  if ( v30[34] )
    ((void (__fastcall *)(unsigned __int8 **))v30[34])(&v30[24]);
  if ( v30[57] )
    ((void (__fastcall *)(unsigned __int8 **))v30[57])(&v30[47]);
  if ( v30[46] )
    ((void (__fastcall *)(unsigned __int8 **))v30[46])(&v30[36]);
  if ( v30[68] )
    ((void (__fastcall *)(unsigned __int8 **))v30[68])(&v30[58]);
  if ( v30[80] )
    ((void (__fastcall *)(unsigned __int8 **))v30[80])(&v30[70]);
  sub_1E5DCF7C600((__int64)v30[81], (__int64)v27);
  sub_1E5DCF7CD10((__int64)v27, (__int64)v30[81]);
  v28 = v30[4];
  v30[81] = nullptr;
  sub_1E5DCF7CD10((__int64)v30[4], (__int64)v30[21]);
  v30[21] = nullptr;
  if ( !BYTE5(v30[22]) )
  {
    sub_1E5DCF7CD10((__int64)v28, (__int64)v30[19]);
    v30[19] = nullptr;
  }
  ((void (__fastcall *)(unsigned __int8 **))v30[6])(v30);
  return v31;
}

