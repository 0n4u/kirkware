// RVA 0x3A4930  EA 0x1E5DCFA4930  size 699
// name sub_1E5DCFA4930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA4930(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax
  bool v6; // zf
  unsigned int v7; // edi
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rax
  int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // r10d
  unsigned int v15; // r8d
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // r8d
  unsigned int v20; // edx
  unsigned int v21; // r9d
  _BYTE v23[48]; // [rsp+30h] [rbp-89h] BYREF
  void (__fastcall *v24)(_BYTE *); // [rsp+60h] [rbp-59h]
  __int64 v25; // [rsp+C0h] [rbp+7h]
  __int64 v26; // [rsp+C8h] [rbp+Fh] BYREF
  unsigned int v27; // [rsp+D0h] [rbp+17h]
  int v28; // [rsp+D4h] [rbp+1Bh]
  unsigned int v29; // [rsp+D8h] [rbp+1Fh]
  unsigned int v30; // [rsp+120h] [rbp+67h] BYREF
  int v31; // [rsp+130h] [rbp+77h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  sub_1E5DD16B110(v23, 0, 200);
  v30 = sub_1E5DCFA54A0(v23, *(_QWORD *)(a1 + 160), v2, *(_QWORD *)(a1 + 224));
  if ( !v30 )
  {
    v30 = sub_1E5DCFA5290(a1, v23, v26, v27);
    if ( !v30 && a2 >= 0 )
    {
      v5 = sub_1E5DCF7CC10(v2, 72, (int *)&v30);
      v6 = v30 == 0;
      *(_QWORD *)(a1 + 488) = v5;
      if ( v6 )
      {
        v7 = 0;
        v8 = *(_QWORD *)(a1 + 160);
        if ( v29 )
        {
          v9 = *(_DWORD *)(v8 + 8) - v28;
          if ( v29 <= v9 )
            v9 = v29;
          else
            v29 = *(_DWORD *)(v8 + 8) - v28;
          v10 = sub_1E5DCF7CD20(v2, v9, (int *)&v30);
          *(_QWORD *)(a1 + 480) = v10;
          if ( v30 )
            goto LABEL_33;
          v30 = sub_1E5DCFA4BF0(v10, v29, v28, a1, (__int64)&v31);
          if ( v30 )
            goto LABEL_33;
          sub_1E5DCF7A300(*(_QWORD *)(a1 + 488), *(_QWORD *)(a1 + 480), v31);
          v11 = 0;
          *(_DWORD *)(a1 + 448) = 0;
        }
        else
        {
          *(_OWORD *)v5 = *(_OWORD *)v8;
          *(_OWORD *)(v5 + 16) = *(_OWORD *)(v8 + 16);
          *(_OWORD *)(v5 + 32) = *(_OWORD *)(v8 + 32);
          *(_OWORD *)(v5 + 48) = *(_OWORD *)(v8 + 48);
          *(_QWORD *)(v5 + 64) = *(_QWORD *)(v8 + 64);
          v11 = v28;
          *(_DWORD *)(a1 + 448) = v28;
        }
        v12 = *(_DWORD *)(a1 + 424);
        if ( v12 )
        {
          v13 = *(_DWORD *)(a1 + 420);
          if ( v13 <= 4 && v12 <= 4 )
          {
            v14 = *(_DWORD *)(*(_QWORD *)(a1 + 488) + 8LL) - v11;
            v15 = *(_DWORD *)(a1 + 416);
            if ( v15 <= v14 )
            {
              v16 = *(_DWORD *)(a1 + 428);
              if ( v16 <= 0x1FFFFFFF && v16 * (v13 + v12) <= v14 - v15 )
              {
                if ( !*(_DWORD *)(a1 + 432) )
                {
LABEL_31:
                  v30 = sub_1E5DCFA58E0(a1);
                  goto LABEL_33;
                }
                while ( 1 )
                {
                  v17 = 252LL * v7;
                  v18 = *(_QWORD *)(a1 + 440);
                  if ( *(_DWORD *)(v17 + v18 + 112) > 0x3E8u )
                    *(_DWORD *)(v17 + v18 + 112) = 7;
                  if ( *(_DWORD *)(v17 + v18 + 116) > 0x3E8u )
                    *(_DWORD *)(v17 + v18 + 116) = 1;
                  v19 = *(_DWORD *)(v17 + v18 + 240);
                  if ( v19 )
                  {
                    if ( !*(_DWORD *)(v17 + v18 + 248) )
                      break;
                  }
                  v20 = *(_DWORD *)(v17 + v18 + 248);
                  if ( v20 > 4 )
                    break;
                  v21 = *(_DWORD *)(v17 + v18 + 244);
                  if ( v21 > v14 || v19 > 0x3FFFFFFF || v19 * v20 > v14 - v21 )
                    break;
                  if ( ++v7 >= *(_DWORD *)(a1 + 432) )
                    goto LABEL_31;
                }
              }
            }
          }
        }
        v30 = 3;
      }
    }
  }
LABEL_33:
  if ( v26 )
    sub_1E5DCF7AA80(v25, &v26);
  v24(v23);
  return v30;
}

