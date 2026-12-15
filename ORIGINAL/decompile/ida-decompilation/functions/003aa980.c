// RVA 0x3AA980  EA 0x1E5DCFAA980  size 820
// name sub_1E5DCFAA980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAA980(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r9
  __int64 v4; // rdx
  unsigned int v5; // ebx
  bool v6; // zf
  int v7; // r8d
  int v8; // r12d
  int v9; // esi
  __int64 v10; // r13
  __int64 v11; // rcx
  int v12; // ebx
  int v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // r15
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v20; // [rsp+20h] [rbp-E0h]
  _BYTE v21[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  void (__fastcall *v23)(_BYTE *); // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  unsigned int v25; // [rsp+D0h] [rbp-30h]
  char v26; // [rsp+D4h] [rbp-2Ch]
  int v27; // [rsp+D8h] [rbp-28h]
  char v28[28]; // [rsp+E0h] [rbp-20h] BYREF
  int v29; // [rsp+FCh] [rbp-4h]
  __int64 v30; // [rsp+100h] [rbp+0h]
  void (__fastcall *v31)(char *); // [rsp+130h] [rbp+30h]
  int v32; // [rsp+138h] [rbp+38h]
  __int64 v33[4]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v34; // [rsp+160h] [rbp+60h]
  void (__fastcall *v35)(__int64 *); // [rsp+190h] [rbp+90h]
  __int64 v36[3]; // [rsp+198h] [rbp+98h] BYREF
  int v37; // [rsp+1B0h] [rbp+B0h]
  __int64 v38; // [rsp+1B8h] [rbp+B8h]
  __int64 v39; // [rsp+1C0h] [rbp+C0h]
  void (__fastcall *v40)(__int64 *); // [rsp+1E8h] [rbp+E8h]
  char v41[80]; // [rsp+1F0h] [rbp+F0h] BYREF
  void (__fastcall *v42)(char *); // [rsp+240h] [rbp+140h]
  int v43; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v44; // [rsp+2A8h] [rbp+1A8h]
  __int64 v45; // [rsp+2B0h] [rbp+1B0h]
  __int64 v46; // [rsp+2B8h] [rbp+1B8h]

  v1 = *(_QWORD *)(a1 + 152);
  v20 = v1;
  sub_1E5DD16B110(v21, 0, 536);
  v3 = *(_QWORD *)(a1 + 672);
  v4 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(a1 + 680) = 0;
  *(_DWORD *)(a1 + 688) = 0;
  v5 = sub_1E5DCFAAF30(v21, v4, v1, v3);
  if ( !v5 )
  {
    v5 = sub_1E5DCFAACC0(a1, v21, v24, v25);
    if ( !v5 )
    {
      if ( *(_BYTE *)(a1 + 609) == 42 )
      {
        v6 = v37 == 0;
        *(_DWORD *)(a1 + 576) = v32;
        if ( v6 )
          v5 = 3;
        v37 = 0;
        v6 = *(_DWORD *)(a1 + 480) == 1;
        *(_QWORD *)(a1 + 528) = v36[0];
        *(_QWORD *)(a1 + 592) = v38;
        *(_QWORD *)(a1 + 600) = v39;
        *(_QWORD *)(a1 + 536) = v33[0];
        *(_QWORD *)(a1 + 584) = v34;
        v44 = v5;
        v33[0] = 0;
        v34 = 0;
        if ( v6 )
        {
          v7 = 0;
          v8 = 0;
          v43 = 0;
          v9 = 0;
          if ( v29 > 0 )
          {
            v10 = 0;
            v45 = 0;
            do
            {
              v46 = *(_QWORD *)(v30 + v10);
              v11 = v46;
              *(_WORD *)(v45 + *(_QWORD *)(a1 + 504)) = 0;
              *(_QWORD *)(*(_QWORD *)(a1 + 512) + v10) = ".notdef";
              if ( v46 )
              {
                v12 = 0;
                v13 = *(_DWORD *)(a1 + 576);
                if ( v13 > 0 )
                {
                  v14 = *(_QWORD *)(a1 + 584);
                  while ( 1 )
                  {
                    v15 = *(_QWORD *)(v14 + 8LL * v12);
                    if ( !(unsigned int)sub_1E5DD16BEE0(v11, v15) )
                      break;
                    v11 = v46;
                    ++v12;
                    v14 = *(_QWORD *)(a1 + 584);
                    if ( v12 >= v13 )
                    {
                      v7 = v43;
                      goto LABEL_21;
                    }
                  }
                  *(_WORD *)(v45 + *(_QWORD *)(a1 + 504)) = v12;
                  *(_QWORD *)(*(_QWORD *)(a1 + 512) + v10) = v15;
                  v16 = sub_1E5DD16BEE0(".notdef", v15);
                  v7 = v43;
                  if ( v16 )
                  {
                    v17 = v9;
                    if ( v9 >= v8 )
                      v17 = v8;
                    v8 = v17;
                    if ( v9 >= v43 )
                    {
                      v7 = v9 + 1;
                      v43 = v9 + 1;
                    }
                  }
                }
              }
LABEL_21:
              v45 += 2;
              ++v9;
              v10 += 8;
            }
            while ( v9 < v29 );
            v5 = v44;
          }
          v18 = v27;
          v1 = v20;
          *(_DWORD *)(a1 + 492) = v8;
          *(_DWORD *)(a1 + 488) = v18;
          *(_DWORD *)(a1 + 496) = v7;
        }
      }
      else
      {
        v5 = 2;
      }
    }
  }
  if ( v31 )
    v31(v28);
  if ( v40 )
    v40(v36);
  if ( v35 )
    v35(v33);
  if ( v42 )
    v42(v41);
  if ( !v26 )
  {
    sub_1E5DCF7CD10(v22, v24);
    v24 = 0;
  }
  if ( v23 )
    v23(v21);
  if ( v5 )
  {
    sub_1E5DCF7CD10(v1, *(_QWORD *)(a1 + 680));
    *(_QWORD *)(a1 + 680) = 0;
    *(_DWORD *)(a1 + 688) = 0;
  }
  return v5;
}

