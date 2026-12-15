// RVA 0x3f2e90  size 357 B  kind function
// class -
// symbol sub_1E5DCFF2E90  category unclassified
// body is Hex-Rays output, unmodified: 003f2e90.c
// RVA 0x3F2E90  EA 0x1E5DCFF2E90  size 357
// name sub_1E5DCFF2E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF2E90(__int64 a1)
{
  LPVOID *v2; // rbx
  __int64 v3; // rsi
  __int64 result; // rax

  v2 = (LPVOID *)(a1 + 1792);
  v3 = 70;
  do
  {
    off_1E5DD2F6DA0(*v2);
    *v2++ = nullptr;
    --v3;
  }
  while ( v3 );
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2352));
  *(_QWORD *)(a1 + 2352) = 0;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2360));
  *(_QWORD *)(a1 + 2360) = 0;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2368));
  *(_QWORD *)(a1 + 2368) = 0;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2376));
  *(_QWORD *)(a1 + 2376) = 0;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2384));
  *(_QWORD *)(a1 + 2384) = 0;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2392));
  *(_QWORD *)(a1 + 2392) = 0;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2400));
  *(_QWORD *)(a1 + 2400) = 0;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2408));
  *(_QWORD *)(a1 + 2408) = 0;
  if ( *(_BYTE *)(a1 + 4967) )
  {
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4552));
    *(_QWORD *)(a1 + 4552) = 0;
    *(_BYTE *)(a1 + 4967) = 0;
  }
  *(_QWORD *)(a1 + 4552) = 0;
  if ( *(_BYTE *)(a1 + 4966) )
  {
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4544));
    *(_QWORD *)(a1 + 4544) = 0;
    *(_BYTE *)(a1 + 4966) = 0;
  }
  *(_QWORD *)(a1 + 4544) = 0;
  sub_1E5DCFDFE80(a1 + 840);
  result = sub_1E5DCFE2000(*(LPVOID **)(a1 + 4768));
  *(_QWORD *)(a1 + 4768) = 0;
  return result;
}

