// RVA 0x3f2670  size 861 B  kind function
// class -
// symbol sub_1E5DCFF2670  category unclassified
// body is Hex-Rays output, unmodified: 003f2670.c
// RVA 0x3F2670  EA 0x1E5DCFF2670  size 861
// name sub_1E5DCFF2670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF2670(void **a1)
{
  char *v1; // rdi
  __int64 v2; // rcx
  void *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rcx

  if ( a1 )
  {
    v1 = (char *)*a1;
    if ( *a1 )
    {
      *a1 = nullptr;
      sub_1E5DCFF9AB0(v1);
      if ( !v1[4970] )
      {
        v2 = *((_QWORD *)v1 + 29);
        if ( v2 )
          sub_1E5DCFFB020(v2, v1);
        v3 = *((void **)v1 + 30);
        if ( v3 )
        {
          sub_1E5DCFFAB50(v3);
          *((_QWORD *)v1 + 30) = 0;
        }
      }
      sub_1E5DCFF9B40(v1);
      *(_DWORD *)v1 = 0;
      if ( v1[4961] )
        off_1E5DD2F6DA0(*((LPVOID *)v1 + 548));
      sub_1E5DCFFE830(v1 + 256, v1);
      sub_1E5DCFEC7D0();
      off_1E5DD2F6DA0(*((LPVOID *)v1 + 402));
      *((_QWORD *)v1 + 402) = 0;
      sub_1E5DCFECBF0((__int64)v1);
      if ( v1[4967] )
      {
        off_1E5DD2F6DA0(*((LPVOID *)v1 + 569));
        v1[4967] = 0;
      }
      *((_QWORD *)v1 + 569) = 0;
      sub_1E5DCFF6250(v1);
      sub_1E5DCFE8570((__int64)(v1 + 3168));
      sub_1E5DCFEE680((__int64)v1, 1);
      sub_1E5DCFF8360(v1, *((_QWORD *)v1 + 337), *((_QWORD *)v1 + 284));
      sub_1E5DCFF79F0(v1 + 2696);
      sub_1E5DCFF9310(v1, *((_QWORD *)v1 + 336), *((_QWORD *)v1 + 285));
      v4 = *((_QWORD *)v1 + 31);
      if ( !v4 || !*(_QWORD *)(v4 + 256) )
        sub_1E5DCFF8DD0(v1 + 2688);
      sub_1E5DCFE2000(*((LPVOID **)v1 + 400));
      sub_1E5DD005F80(v1);
      off_1E5DD2F6DA0(*((LPVOID *)v1 + 630));
      v5 = *((void **)v1 + 631);
      *((_QWORD *)v1 + 630) = 0;
      off_1E5DD2F6DA0(v5);
      *((_QWORD *)v1 + 631) = 0;
      sub_1E5DCFFDDD0(v1);
      sub_1E5DCFE61A0(*((LPVOID *)v1 + 426));
      if ( *((_QWORD *)v1 + 31) )
      {
        sub_1E5DCFF7940(v1, 1, 2);
        --*(_DWORD *)(*((_QWORD *)v1 + 31) + 8LL);
        sub_1E5DCFF7980(v1, 1);
      }
      off_1E5DD2F6DA0(*((LPVOID *)v1 + 615));
      v6 = *((void **)v1 + 604);
      *((_QWORD *)v1 + 615) = 0;
      off_1E5DD2F6DA0(v6);
      v7 = *((void **)v1 + 606);
      *((_QWORD *)v1 + 604) = 0;
      off_1E5DD2F6DA0(v7);
      v8 = *((void **)v1 + 605);
      *((_QWORD *)v1 + 606) = 0;
      off_1E5DD2F6DA0(v8);
      v9 = *((void **)v1 + 612);
      *((_QWORD *)v1 + 605) = 0;
      off_1E5DD2F6DA0(v9);
      v10 = *((void **)v1 + 607);
      *((_QWORD *)v1 + 612) = 0;
      off_1E5DD2F6DA0(v10);
      v11 = *((void **)v1 + 608);
      *((_QWORD *)v1 + 607) = 0;
      off_1E5DD2F6DA0(v11);
      v12 = *((void **)v1 + 609);
      *((_QWORD *)v1 + 608) = 0;
      off_1E5DD2F6DA0(v12);
      v13 = *((void **)v1 + 610);
      *((_QWORD *)v1 + 609) = 0;
      off_1E5DD2F6DA0(v13);
      v14 = *((void **)v1 + 611);
      *((_QWORD *)v1 + 610) = 0;
      off_1E5DD2F6DA0(v14);
      v15 = *((void **)v1 + 613);
      *((_QWORD *)v1 + 611) = 0;
      off_1E5DD2F6DA0(v15);
      v16 = *((void **)v1 + 614);
      *((_QWORD *)v1 + 613) = 0;
      off_1E5DD2F6DA0(v16);
      v17 = *((void **)v1 + 616);
      *((_QWORD *)v1 + 614) = 0;
      off_1E5DD2F6DA0(v17);
      v18 = *((void **)v1 + 617);
      *((_QWORD *)v1 + 616) = 0;
      off_1E5DD2F6DA0(v18);
      v19 = *((_QWORD *)v1 + 572);
      *((_QWORD *)v1 + 617) = 0;
      sub_1E5DCFDFE80(v19);
      off_1E5DD2F6DA0(*((LPVOID *)v1 + 572));
      *((_QWORD *)v1 + 572) = 0;
      sub_1E5DD032960(v1 + 4976);
      sub_1E5DCFF2E90(v1);
      sub_1E5DD034ED0(v1);
      sub_1E5DCFFF440(v1 + 4784);
      off_1E5DD2F6DA0(v1);
    }
  }
  return 0;
}

