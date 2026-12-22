// RVA 0x397330  size 517 B  kind function
// class -
// symbol sub_1E5DCF97330  category unclassified
// body is Hex-Rays output, unmodified: 00397330.c
// RVA 0x397330  EA 0x1E5DCF97330  size 517
// name sub_1E5DCF97330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF97330(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 760);
    v3 = *(_QWORD *)(a1 + 152);
    if ( v1 )
    {
      sub_1E5DCF7CD10(*(_QWORD *)(a1 + 152), v1);
      *(_QWORD *)(a1 + 760) = 0;
      *(_DWORD *)(a1 + 752) = 0;
    }
    sub_1E5DCF988B0(a1);
    *(_QWORD *)(a1 + 736) = 0;
    sub_1E5DCF7CD10(v3, *(_QWORD *)(a1 + 216));
    v4 = *(_QWORD *)(a1 + 224);
    *(_QWORD *)(a1 + 216) = 0;
    sub_1E5DCF7CD10(v3, v4);
    v5 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)(a1 + 224) = 0;
    sub_1E5DCF7CD10(v3, v5);
    v6 = *(_QWORD *)(a1 + 240);
    *(_QWORD *)(a1 + 232) = 0;
    sub_1E5DCF7CD10(v3, v6);
    v7 = *(_QWORD *)(a1 + 248);
    *(_QWORD *)(a1 + 240) = 0;
    sub_1E5DCF7CD10(v3, v7);
    *(_QWORD *)(a1 + 248) = 0;
    sub_1E5DCF7CD10(v3, *(_QWORD *)(a1 + 600));
    v8 = *(_QWORD *)(a1 + 592);
    *(_QWORD *)(a1 + 600) = 0;
    sub_1E5DCF7CD10(v3, v8);
    v9 = *(_QWORD *)(a1 + 584);
    *(_QWORD *)(a1 + 592) = 0;
    sub_1E5DCF7CD10(v3, v9);
    v10 = *(_QWORD *)(a1 + 552);
    *(_QWORD *)(a1 + 584) = 0;
    sub_1E5DCF7CD10(v3, v10);
    v11 = *(_QWORD *)(a1 + 560);
    *(_QWORD *)(a1 + 552) = 0;
    sub_1E5DCF7CD10(v3, v11);
    v12 = *(_QWORD *)(a1 + 568);
    *(_QWORD *)(a1 + 560) = 0;
    sub_1E5DCF7C600(v12, v3);
    sub_1E5DCF7CD10(v3, *(_QWORD *)(a1 + 568));
    v13 = *(_QWORD *)(a1 + 520);
    *(_QWORD *)(a1 + 568) = 0;
    sub_1E5DCF7CD10(v3, v13);
    v14 = *(_QWORD *)(a1 + 528);
    *(_QWORD *)(a1 + 520) = 0;
    sub_1E5DCF7CD10(v3, v14);
    v15 = *(_QWORD *)(a1 + 536);
    *(_QWORD *)(a1 + 528) = 0;
    sub_1E5DCF7CD10(v3, v15);
    v16 = *(_QWORD *)(a1 + 504);
    *(_QWORD *)(a1 + 536) = 0;
    sub_1E5DCF7CD10(v3, v16);
    v17 = *(_QWORD *)(a1 + 512);
    *(_QWORD *)(a1 + 504) = 0;
    sub_1E5DCF7CD10(v3, v17);
    v18 = *(_QWORD *)(a1 + 472);
    *(_QWORD *)(a1 + 512) = 0;
    result = sub_1E5DCF7CD10(v3, v18);
    *(_QWORD *)(a1 + 472) = 0;
    if ( *(_QWORD *)(a1 + 680) )
      result = sub_1E5DCF9B030(v3);
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 32) = 0;
  }
  return result;
}

