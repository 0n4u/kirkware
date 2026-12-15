// RVA 0x445e70  size 635 B  kind function
// class -
// symbol sub_1E5DD045E70  category unclassified
// body is Hex-Rays output, unmodified: 00445e70.c
// RVA 0x445E70  EA 0x1E5DD045E70  size 635
// name sub_1E5DD045E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD045E70(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  unsigned __int8 v8; // al
  unsigned __int8 v9; // dl
  bool v10; // cc
  unsigned __int8 v11; // dl
  int v12; // ecx
  int v13; // esi
  unsigned int *v14; // rdi
  int v15; // edx
  unsigned __int8 v16; // al
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax

  if ( *(_QWORD *)(a1 + 712) || *(_QWORD *)(a1 + 720) )
  {
    sub_1E5DD045270(a1, "gamma table being rebuilt");
    sub_1E5DD047430(a1);
  }
  if ( a2 <= 8 )
  {
    if ( *(int *)(a1 + 708) <= 0 )
      v4 = 100000;
    else
      v4 = sub_1E5DD048680(*(unsigned int *)(a1 + 1216));
    sub_1E5DD045CE0(a1, (__int64 *)(a1 + 712), v4);
    if ( (*(_DWORD *)(a1 + 364) & 0x600080) != 0 )
    {
      v5 = sub_1E5DD048630(*(unsigned int *)(a1 + 1216));
      sub_1E5DD045CE0(a1, (__int64 *)(a1 + 736), v5);
      v6 = *(unsigned int *)(a1 + 708);
      if ( (int)v6 <= 0 )
        v7 = *(_DWORD *)(a1 + 1216);
      else
        v7 = sub_1E5DD048630(v6);
      sub_1E5DD045CE0(a1, (__int64 *)(a1 + 728), v7);
    }
    return;
  }
  if ( (*(_BYTE *)(a1 + 647) & 2) != 0 )
  {
    v8 = *(_BYTE *)(a1 + 761);
    v9 = *(_BYTE *)(a1 + 762);
    if ( v8 <= *(_BYTE *)(a1 + 760) )
      v8 = *(_BYTE *)(a1 + 760);
    if ( v9 <= v8 )
      v9 = v8;
  }
  else
  {
    v9 = *(_BYTE *)(a1 + 763);
  }
  v10 = (unsigned __int8)(v9 - 1) <= 0xEu;
  v11 = 16 - v9;
  if ( !v10 )
    v11 = 0;
  v12 = *(_DWORD *)(a1 + 364) & 0x4000400;
  if ( v12 && v11 < 5u )
  {
    v13 = 5;
    v14 = (unsigned int *)(a1 + 708);
    v15 = *(_DWORD *)(a1 + 708);
    *(_DWORD *)(a1 + 704) = 5;
LABEL_28:
    if ( v15 > 0 )
    {
      sub_1E5DD0D7BE0();
      v14 = (unsigned int *)(a1 + 708);
    }
    sub_1E5DD045AE0(a1, (__int64 *)(a1 + 720), v13);
    goto LABEL_35;
  }
  v16 = v11;
  v10 = v11 <= 8u;
  v14 = (unsigned int *)(a1 + 708);
  v15 = *(_DWORD *)(a1 + 708);
  if ( !v10 )
    v16 = 8;
  v13 = v16;
  *(_DWORD *)(a1 + 704) = v16;
  if ( v12 )
    goto LABEL_28;
  if ( v15 <= 0 )
    v17 = 100000;
  else
    v17 = sub_1E5DD048680(*(unsigned int *)(a1 + 1216));
  sub_1E5DD0458F0(a1, (__int64 *)(a1 + 720), v13, v17);
LABEL_35:
  if ( (*(_DWORD *)(a1 + 364) & 0x600080) != 0 )
  {
    v18 = sub_1E5DD048630(*(unsigned int *)(a1 + 1216));
    sub_1E5DD0458F0(a1, (__int64 *)(a1 + 752), v13, v18);
    v19 = *v14;
    if ( (int)v19 <= 0 )
      v20 = *(_DWORD *)(a1 + 1216);
    else
      v20 = sub_1E5DD048630(v19);
    sub_1E5DD0458F0(a1, (__int64 *)(a1 + 744), v13, v20);
  }
}

