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
  __int64 v27; // rbx
  __int64 v28; // rbx
  unsigned __int8 *v30[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  void (__fastcall *v32)(unsigned __int8 **); // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  unsigned int v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  unsigned int v36; // [rsp+E0h] [rbp-20h]
  char v37; // [rsp+E5h] [rbp-1Bh]
  int v38; // [rsp+E8h] [rbp-18h]
  char v39[28]; // [rsp+F0h] [rbp-10h] BYREF
  int v40; // [rsp+10Ch] [rbp+Ch]
  __int64 v41; // [rsp+110h] [rbp+10h]
  void (__fastcall *v42)(char *); // [rsp+140h] [rbp+40h]
  int v43; // [rsp+148h] [rbp+48h]
  __int64 v44[4]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v45; // [rsp+170h] [rbp+70h]
  void (__fastcall *v46)(__int64 *); // [rsp+1A0h] [rbp+A0h]
  __int64 v47[3]; // [rsp+1A8h] [rbp+A8h] BYREF
  int v48; // [rsp+1C0h] [rbp+C0h]
  __int64 v49; // [rsp+1C8h] [rbp+C8h]
  __int64 v50; // [rsp+1D0h] [rbp+D0h]
  void (__fastcall *v51)(__int64 *); // [rsp+1F8h] [rbp+F8h]
  char v52[80]; // [rsp+200h] [rbp+100h] BYREF
  void (__fastcall *v53)(char *); // [rsp+250h] [rbp+150h]
  int v54; // [rsp+258h] [rbp+158h]
  __int64 v55[3]; // [rsp+260h] [rbp+160h] BYREF
  int v56; // [rsp+278h] [rbp+178h]
  __int64 v57; // [rsp+280h] [rbp+180h]
  __int64 v58; // [rsp+288h] [rbp+188h]
  void (__fastcall *v59)(__int64 *); // [rsp+2B0h] [rbp+1B0h]
  __int64 v60; // [rsp+2B8h] [rbp+1B8h]
  unsigned int v61; // [rsp+320h] [rbp+220h] BYREF
  int v62; // [rsp+328h] [rbp+228h]
  __int64 v63; // [rsp+330h] [rbp+230h]
  __int64 v64; // [rsp+338h] [rbp+238h]

  v2 = *(_QWORD *)(a1 + 672);
  sub_1E5DD16B110(v30, 0, 664);
  *(_QWORD *)(a1 + 744) = -1;
  *(_DWORD *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 388) = 7;
  *(_DWORD *)(a1 + 392) = 1;
  *(_DWORD *)(a1 + 280) = 4;
  *(_DWORD *)(a1 + 456) = 3932;
  *(_DWORD *)(a1 + 384) = 2596864;
  v61 = sub_1E5DCF9B500((__int64)v30, *(_QWORD *)(a1 + 160), *(_QWORD *)(a1 + 152), v2);
  if ( !v61 )
  {
    v61 = sub_1E5DCF9C400(a1, v30, v33, v34);
    if ( !v61 )
    {
      v61 = sub_1E5DCF9B090(v30, v2);
      if ( !v61 )
      {
        v61 = sub_1E5DCF9C400(a1, v30, v35, v36);
        if ( !v61 )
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
              *(_QWORD *)(a1 + 760) = sub_1E5DCF7CE50(*(_QWORD *)(a1 + 152), 4, 0, v12, 0, (int *)&v61);
              if ( v61 )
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
          *(_DWORD *)(a1 + 576) = v43;
          if ( v56 )
          {
            *(_DWORD *)(a1 + 544) = v54;
            *(_QWORD *)(a1 + 520) = v55[0];
            *(_QWORD *)(a1 + 552) = v57;
            *(_QWORD *)(a1 + 560) = v58;
            *(_QWORD *)(a1 + 568) = v60;
            v56 = 0;
            v60 = 0;
          }
          if ( !*(_QWORD *)(*(_QWORD *)(a1 + 208) + 80LL) && !v48 )
            v61 = 3;
          v13 = *(_DWORD *)(a1 + 480) == 1;
          *(_QWORD *)(a1 + 528) = v47[0];
          *(_QWORD *)(a1 + 592) = v49;
          *(_QWORD *)(a1 + 600) = v50;
          *(_QWORD *)(a1 + 536) = v44[0];
          *(_QWORD *)(a1 + 584) = v45;
          v48 = 0;
          v44[0] = 0;
          v45 = 0;
          if ( v13 )
          {
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v62 = 0;
            if ( v40 > 0 )
            {
              v17 = 0;
              v63 = 0;
              do
              {
                v19 = *(_QWORD *)(a1 + 504);
                v64 = *(_QWORD *)(v41 + v17);
                v18 = v64;
                *(_WORD *)(v63 + v19) = 0;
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
                      v18 = v64;
                      ++v20;
                      v22 = *(_QWORD *)(a1 + 584);
                      if ( v20 >= v21 )
                      {
                        v14 = v62;
                        goto LABEL_52;
                      }
                    }
                    *(_WORD *)(v63 + *(_QWORD *)(a1 + 504)) = v20;
                    *(_QWORD *)(*(_QWORD *)(a1 + 512) + v17) = v23;
                    v24 = sub_1E5DD16BEE0(".notdef", v23);
                    v14 = v62;
                    if ( v24 )
                    {
                      v25 = v15;
                      if ( v15 >= v16 )
                        v25 = v16;
                      v16 = v25;
                      if ( v15 >= v62 )
                      {
                        v14 = v15 + 1;
                        v62 = v15 + 1;
                      }
                    }
                  }
                }
LABEL_52:
                v63 += 2;
                ++v15;
                v17 += 8;
              }
              while ( v15 < v40 );
            }
            v26 = v38;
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
  v27 = v31;
  if ( v42 )
    v42(v39);
  if ( v51 )
    v51(v47);
  if ( v46 )
    v46(v44);
  if ( v53 )
    v53(v52);
  if ( v59 )
    v59(v55);
  sub_1E5DCF7C600(v60, v27);
  sub_1E5DCF7CD10(v27, v60);
  v28 = v31;
  v60 = 0;
  sub_1E5DCF7CD10(v31, v35);
  v35 = 0;
  if ( !v37 )
  {
    sub_1E5DCF7CD10(v28, v33);
    v33 = 0;
  }
  v32(v30);
  return v61;
}

