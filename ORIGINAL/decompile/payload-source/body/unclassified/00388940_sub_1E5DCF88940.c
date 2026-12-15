// RVA 0x388940  size 328 B  kind function
// class -
// symbol sub_1E5DCF88940  category unclassified
// body is Hex-Rays output, unmodified: 00388940.c
// RVA 0x388940  EA 0x1E5DCF88940  size 328
// name sub_1E5DCF88940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF88940(__int64 a1)
{
  __int16 v1; // bp
  __int16 v3; // r12
  __int16 v4; // di
  __int64 v5; // r13
  unsigned __int16 *v6; // rax
  unsigned int *v7; // rbx
  unsigned int *i; // r15
  _WORD *v9; // r14
  int v10; // eax
  unsigned int v11; // ecx
  __int16 v12; // r9
  __int16 v13; // cx
  __int64 v14; // r8

  v1 = 0;
  v3 = 0;
  v4 = 0;
  if ( (*(_DWORD *)(a1 + 1048) & 0x100) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 1040);
    v6 = *(unsigned __int16 **)(v5 + 96);
    v7 = *((unsigned int **)v6 + 5);
    if ( v7 )
    {
      for ( i = &v7[3 * *v6]; v7 < i; v7 += 3 )
      {
        v9 = (_WORD *)sub_1E5DCF91DF0(a1, *v7);
        v10 = sub_1E5DCF891F0(
                a1,
                *(_QWORD *)(v5 + 96) + 8LL,
                *((unsigned __int16 *)v7 + 2),
                *((unsigned __int16 *)v7 + 3));
        if ( v9 && v10 )
        {
          *v9 = *((_WORD *)v7 + 4) + v10;
          v11 = *v7;
          if ( *v7 == 1751216995 )
          {
            v1 = v10;
          }
          else if ( v11 == 1751413603 )
          {
            v3 = v10;
          }
          else if ( v11 == 1751934832 )
          {
            v4 = v10;
          }
        }
      }
    }
    v12 = *(_WORD *)(a1 + 634);
    v13 = *(_WORD *)(a1 + 632);
    v14 = *(_QWORD *)(a1 + 752);
    *(_WORD *)(a1 + 106) += v1;
    *(_WORD *)(a1 + 108) += v3;
    *(_WORD *)(a1 + 110) += v1 + v4 - v3;
    *(_WORD *)(a1 + 118) = v12;
    *(_WORD *)(a1 + 116) = v13 - v12 / 2;
    if ( v14 )
    {
      if ( *(_QWORD *)(v14 + 64) )
        sub_1E5DCF76730((__int64 *)(a1 + 168), (__int64 (__fastcall *)(__int64, __int64))sub_1E5DCF91CF0, v14);
    }
  }
}

