// RVA 0x44E5D0  EA 0x1E5DD04E5D0  size 705
// name sub_1E5DD04E5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04E5D0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7,
        __int64 a8,
        char *a9)
{
  __int64 v9; // rbx
  __int64 v12; // r14
  __int64 v13; // rax
  int v14; // esi
  int v15; // ebp
  char *v16; // rbx
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  const char *v22; // rdx
  __int64 v23; // rax
  char *v24; // rbx
  __int64 v25; // rbp
  __int64 v26; // rax
  __int64 v27; // [rsp+60h] [rbp+8h]

  if ( a1 )
  {
    v9 = a3;
    if ( a2 )
    {
      if ( a3 )
      {
        v12 = a8;
        if ( a8 )
        {
          if ( a7 <= 0 || a9 )
          {
            v13 = sub_1E5DD16BF60(a3) + 1;
            v27 = v13;
            if ( a6 > 3 )
            {
              sub_1E5DD044B20(a1, "Invalid pCAL equation type", 1);
            }
            else if ( (unsigned int)a7 > 0xFF )
            {
              sub_1E5DD044B20(a1, "Invalid pCAL parameter count", 1);
            }
            else
            {
              v14 = 0;
              v15 = 0;
              if ( a7 <= 0 )
              {
LABEL_15:
                v19 = sub_1E5DD04DF60(a1, v13);
                *(_QWORD *)(a2 + 272) = v19;
                if ( !v19 )
                {
                  sub_1E5DD044B20(a1, "Insufficient memory for pCAL purpose", 1);
                  return;
                }
                sub_1E5DD16B4D0(v19, v9, v27);
                *(_DWORD *)(a2 + 308) |= 0x80u;
                *(_DWORD *)(a2 + 280) = a4;
                *(_DWORD *)(a2 + 284) = a5;
                *(_BYTE *)(a2 + 304) = a6;
                *(_BYTE *)(a2 + 305) = a7;
                v20 = sub_1E5DD16BF60(v12) + 1;
                v21 = sub_1E5DD04DF60(a1, v20);
                *(_QWORD *)(a2 + 288) = v21;
                if ( v21 )
                {
                  sub_1E5DD16B4D0(v21, v12, v20);
                  v23 = sub_1E5DD04DF60(a1, 8LL * (unsigned int)(a7 + 1));
                  *(_QWORD *)(a2 + 296) = v23;
                  if ( v23 )
                  {
                    sub_1E5DD16B110(v23, 0, 8LL * (unsigned int)(a7 + 1));
                    if ( a7 <= 0 )
                    {
LABEL_28:
                      *(_DWORD *)(a2 + 8) |= 0x400u;
                      return;
                    }
                    v24 = a9;
                    while ( 1 )
                    {
                      v25 = sub_1E5DD16BF60(*(_QWORD *)v24) + 1;
                      v26 = sub_1E5DD04DF60(a1, v25);
                      *(_QWORD *)(v24 - a9 + *(_QWORD *)(a2 + 296)) = v26;
                      if ( !v26 )
                        break;
                      sub_1E5DD16B4D0(v26, *(_QWORD *)v24, v25);
                      ++v14;
                      v24 += 8;
                      if ( v14 >= a7 )
                        goto LABEL_28;
                    }
                    v22 = "Insufficient memory for pCAL parameter";
                  }
                  else
                  {
                    v22 = "Insufficient memory for pCAL params";
                  }
                }
                else
                {
                  v22 = "Insufficient memory for pCAL units";
                }
                sub_1E5DD045270(a1, v22);
              }
              else
              {
                v16 = a9;
                while ( 1 )
                {
                  v17 = *(_QWORD *)v16;
                  if ( !*(_QWORD *)v16 )
                    break;
                  v18 = sub_1E5DD16BF60(*(_QWORD *)v16);
                  if ( !(unsigned int)sub_1E5DD046580(v17, v18) )
                    break;
                  ++v15;
                  v16 += 8;
                  if ( v15 >= a7 )
                  {
                    v9 = a3;
                    v12 = a8;
                    v13 = v27;
                    goto LABEL_15;
                  }
                }
                sub_1E5DD044B20(a1, "Invalid format for pCAL parameter", 1);
              }
            }
          }
        }
      }
    }
  }
}

