// RVA 0x3aa980  size 820 B  kind function
// class -
// symbol sub_1E5DCFAA980  category unclassified
// body is Hex-Rays output, unmodified: 003aa980.c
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
  __int64 v21[69]; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v23; // [rsp+2A8h] [rbp+1A8h]
  __int64 v24; // [rsp+2B0h] [rbp+1B0h]
  __int64 v25; // [rsp+2B8h] [rbp+1B8h]

  v1 = *(_QWORD *)(a1 + 152);
  v20 = v1;
  memset(v21, 0, 0x218u);
  v3 = *(_QWORD *)(a1 + 672);
  v4 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(a1 + 680) = 0;
  *(_DWORD *)(a1 + 688) = 0;
  v5 = sub_1E5DCFAAF30(v21, v4, v1, v3);
  if ( !v5 )
  {
    v5 = sub_1E5DCFAACC0(a1, v21, v21[19], LODWORD(v21[20]));
    if ( !v5 )
    {
      if ( *(_BYTE *)(a1 + 609) == 42 )
      {
        v6 = LODWORD(v21[48]) == 0;
        *(_DWORD *)(a1 + 576) = v21[33];
        if ( v6 )
          v5 = 3;
        LODWORD(v21[48]) = 0;
        v6 = *(_DWORD *)(a1 + 480) == 1;
        *(_QWORD *)(a1 + 528) = v21[45];
        *(_QWORD *)(a1 + 592) = v21[49];
        *(_QWORD *)(a1 + 600) = v21[50];
        *(_QWORD *)(a1 + 536) = v21[34];
        *(_QWORD *)(a1 + 584) = v21[38];
        v23 = v5;
        v21[34] = 0;
        v21[38] = 0;
        if ( v6 )
        {
          v7 = 0;
          v8 = 0;
          v22 = 0;
          v9 = 0;
          if ( SHIDWORD(v21[25]) > 0 )
          {
            v10 = 0;
            v24 = 0;
            do
            {
              v25 = *(_QWORD *)(v21[26] + v10);
              v11 = v25;
              *(_WORD *)(v24 + *(_QWORD *)(a1 + 504)) = 0;
              *(_QWORD *)(*(_QWORD *)(a1 + 512) + v10) = ".notdef";
              if ( v25 )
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
                    v11 = v25;
                    ++v12;
                    v14 = *(_QWORD *)(a1 + 584);
                    if ( v12 >= v13 )
                    {
                      v7 = v22;
                      goto LABEL_21;
                    }
                  }
                  *(_WORD *)(v24 + *(_QWORD *)(a1 + 504)) = v12;
                  *(_QWORD *)(*(_QWORD *)(a1 + 512) + v10) = v15;
                  v16 = sub_1E5DD16BEE0(".notdef", v15);
                  v7 = v22;
                  if ( v16 )
                  {
                    v17 = v9;
                    if ( v9 >= v8 )
                      v17 = v8;
                    v8 = v17;
                    if ( v9 >= v22 )
                    {
                      v7 = v9 + 1;
                      v22 = v9 + 1;
                    }
                  }
                }
              }
LABEL_21:
              v24 += 2;
              ++v9;
              v10 += 8;
            }
            while ( v9 < SHIDWORD(v21[25]) );
            v5 = v23;
          }
          v18 = v21[21];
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
  if ( v21[32] )
    ((void (__fastcall *)(__int64 *))v21[32])(&v21[22]);
  if ( v21[55] )
    ((void (__fastcall *)(__int64 *))v21[55])(&v21[45]);
  if ( v21[44] )
    ((void (__fastcall *)(__int64 *))v21[44])(&v21[34]);
  if ( v21[66] )
    ((void (__fastcall *)(__int64 *))v21[66])(&v21[56]);
  if ( !BYTE4(v21[20]) )
  {
    sub_1E5DCF7CD10(v21[4], v21[19]);
    v21[19] = 0;
  }
  if ( v21[6] )
    ((void (__fastcall *)(__int64 *))v21[6])(v21);
  if ( v5 )
  {
    sub_1E5DCF7CD10(v1, *(_QWORD *)(a1 + 680));
    *(_QWORD *)(a1 + 680) = 0;
    *(_DWORD *)(a1 + 688) = 0;
  }
  return v5;
}

