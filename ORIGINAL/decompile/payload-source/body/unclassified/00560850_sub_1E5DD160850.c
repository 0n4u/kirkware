// RVA 0x560850  size 528 B  kind function
// class -
// symbol sub_1E5DD160850  category unclassified
// body is Hex-Rays output, unmodified: 00560850.c
// RVA 0x560850  EA 0x1E5DD160850  size 528
// name sub_1E5DD160850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD160850(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int *a4,
        BOOL *a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  BOOL *v10; // rdx
  int v11; // r15d
  __int64 v13; // rbp
  BOOL v14; // r12d
  unsigned __int64 v15; // rdx
  void *v16; // rdi
  unsigned __int64 v17; // r14
  int v18; // eax
  BOOL v19; // edi
  int v20; // eax
  _BYTE v24[64]; // [rsp+60h] [rbp-98h] BYREF

  v10 = a5;
  v11 = 1;
  *a4 = 1;
  while ( 2 )
  {
    v13 = 0;
    v14 = 0;
    if ( !a2 )
    {
LABEL_19:
      v19 = v14;
      a2 = v13;
      goto LABEL_20;
    }
    while ( 1 )
    {
      if ( (unsigned int)sub_1E5DD1606E0(a1, a2, v11) )
        goto LABEL_17;
      v15 = *(int *)(a2 + 648);
      if ( (int)v15 > 0 && v15 < (unsigned int)(a6 - a7 + 1) )
        goto LABEL_17;
      v16 = sub_1E5DD101E70(*(_DWORD *)(a1 + 720));
      v17 = (unsigned __int8)sub_1E5DD101B90((__int64)v16);
      if ( (unsigned int)sub_1E5DD101710((__int64)v16, *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 40), (__int64)v24) )
        v18 = -1;
      else
        v18 = (unsigned int)sub_1E5DD0FEAA0(a2 + 360, *(_DWORD *)(a1 + 724))
            ? sub_1E5DD0FEF70(
                *(_DWORD *)(a1 + 724),
                *(_DWORD **)(a1 + 728),
                (_QWORD *)(a2 + 360),
                *(_DWORD *)(a1 + 720),
                (__int64)v24,
                v17,
                *(_QWORD *)(a1 + 712),
                *(_QWORD *)(a1 + 704))
            : -1;
      v19 = v18 == 0;
      if ( v11 )
      {
        if ( v18 )
          goto LABEL_17;
      }
      if ( (int)sub_1E5DD1643B0(a2 + 312, a9) >= 0 && (int)sub_1E5DD1643B0(a2 + 288, a9) <= 0 )
        break;
      if ( !v13 )
      {
        v13 = a2;
        v14 = v19;
      }
LABEL_17:
      a2 = *(_QWORD *)(a2 + 736);
      if ( !a2 )
      {
        v10 = a5;
        goto LABEL_19;
      }
    }
    v10 = a5;
LABEL_20:
    *a3 = a2;
    *v10 = v19;
    if ( !*a3 )
    {
      v20 = *a4;
      *a4 = 0;
      if ( v20 )
      {
        a2 = *(_QWORD *)(a1 + 736);
        v11 = 0;
        continue;
      }
      *v10 = 0;
    }
    return 0;
  }
}

