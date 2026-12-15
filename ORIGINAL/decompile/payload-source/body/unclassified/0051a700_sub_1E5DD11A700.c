// RVA 0x51a700  size 589 B  kind function
// class -
// symbol sub_1E5DD11A700  category unclassified
// body is Hex-Rays output, unmodified: 0051a700.c
// RVA 0x51A700  EA 0x1E5DD11A700  size 589
// name sub_1E5DD11A700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11A700(__int64 a1)
{
  __int64 v2; // r13
  int v3; // r12d
  int v4; // edi
  int v5; // ebp
  int v6; // r14d
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // ecx
  int v10; // r15d
  int v11; // esi
  int v12; // eax
  bool v14; // zf
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // r14
  int v18; // esi
  int v19; // eax
  int v20; // [rsp+30h] [rbp-68h]
  LPVOID *v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+40h] [rbp-58h]
  int v24; // [rsp+A8h] [rbp+10h]
  int v25; // [rsp+B0h] [rbp+18h]
  int v26; // [rsp+B8h] [rbp+20h]

  v22 = a1 + 16;
  v2 = a1 + 64;
  v24 = sub_1E5DD105390(a1 + 16, 0);
  v21 = (LPVOID *)(a1 + 80);
  v3 = sub_1E5DD105390(a1 + 64, 0);
  v4 = sub_1E5DD105390(a1 + 80, 0);
  v5 = sub_1E5DD105390(a1 + 48, 0);
  v6 = sub_1E5DD105390(a1 + 32, 0);
  v25 = sub_1E5DD105390(a1 + 96, 0);
  v26 = sub_1E5DD105390(a1 + 112, 0);
  v7 = sub_1E5DD105390(a1 + 128, 0);
  v8 = 0;
  v20 = v7;
  if ( !v3 || !v4 || !v5 || (v9 = 1, !v6) )
    v9 = 0;
  if ( v24 && !v3 && !v4 && v5 && v6 )
  {
    v10 = 1;
LABEL_16:
    v11 = 0;
    goto LABEL_17;
  }
  v10 = 0;
  if ( !v3 )
    goto LABEL_16;
  if ( !v4 )
    goto LABEL_16;
  if ( v5 )
    goto LABEL_16;
  v11 = 1;
  if ( !v6 )
    goto LABEL_16;
LABEL_17:
  if ( !v24 || v3 || v4 || v5 || (v12 = 1, !v6) )
    v12 = 0;
  if ( v9 || v10 || v11 )
  {
    v8 = 1;
  }
  else if ( !v12 )
  {
    return 4294950784LL;
  }
  if ( v24 || !v3 )
  {
    v15 = (__int64)v21;
    goto LABEL_35;
  }
  v14 = v4 == 0;
  v15 = (__int64)v21;
  if ( v14 )
  {
LABEL_35:
    v17 = a1;
    goto LABEL_36;
  }
  v16 = sub_1E5DD10A4D0(v22, v2, v21);
  if ( v16 )
    return (unsigned int)(v16 - 16512);
  v17 = a1;
  *(_QWORD *)(a1 + 8) = sub_1E5DD10B1F0(v22);
LABEL_36:
  if ( v10 )
  {
    v18 = v17 + 48;
    v16 = sub_1E5DD1302C0(v22, (int)v17 + 32, (int)v17 + 48, v2, v15);
    if ( v16 )
      return (unsigned int)(v16 - 16512);
  }
  else
  {
    v14 = v11 == 0;
    v18 = v17 + 48;
    if ( !v14 )
    {
      v19 = sub_1E5DD130630(v2, v15, v17 + 32, v17 + 48);
      if ( v19 )
        return (unsigned int)(v19 - 16512);
    }
  }
  if ( v8 && (!v25 || !v26 || !v20) )
  {
    v16 = sub_1E5DD1301E0(v2, v15, v18, (int)v17 + 96, v17 + 112, v17 + 128);
    if ( v16 )
      return (unsigned int)(v16 - 16512);
  }
  return sub_1E5DD11D020(v17, v8, 1);
}

