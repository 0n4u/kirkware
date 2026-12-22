// RVA 0x44f2a0  size 317 B  kind function
// class -
// symbol sub_1E5DD04F2A0  category unclassified
// body is Hex-Rays output, unmodified: 0044f2a0.c
// RVA 0x44F2A0  EA 0x1E5DD04F2A0  size 317
// name sub_1E5DD04F2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04F2A0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // r14
  __int64 v6; // rax

  v2 = *(_QWORD *)(a1 + 1120);
  v4 = a2;
  v5 = -1;
  if ( v2 )
  {
    sub_1E5DD04DE40(a1, *(void **)(a1 + 1120));
    v2 = 0;
    *(_QWORD *)(a1 + 1120) = 0;
  }
  v6 = *(_QWORD *)(a1 + 1104);
  if ( v6 )
  {
    if ( v6 != -1 )
      v5 = *(_QWORD *)(a1 + 1104);
  }
  if ( v4 <= v5 )
  {
    *(_BYTE *)(a1 + 1112) = *(_BYTE *)(a1 + 571);
    *(_BYTE *)(a1 + 1113) = *(_BYTE *)(a1 + 570);
    *(_BYTE *)(a1 + 1114) = *(_BYTE *)(a1 + 569);
    *(_BYTE *)(a1 + 1115) = *(_BYTE *)(a1 + 568);
    *(_BYTE *)(a1 + 1136) = *(_BYTE *)(a1 + 356);
    *(_BYTE *)(a1 + 1116) = 0;
    *(_QWORD *)(a1 + 1128) = v4;
    if ( !(_DWORD)v4 )
    {
      *(_QWORD *)(a1 + 1120) = 0;
      goto LABEL_14;
    }
    v2 = sub_1E5DD04DF60(a1, v4);
    *(_QWORD *)(a1 + 1120) = v2;
  }
  if ( (_DWORD)v4 )
  {
    if ( !v2 )
    {
      sub_1E5DD04F980(a1, (unsigned int)v4);
      sub_1E5DD044AC0(a1, (__int64)"unknown chunk exceeds memory limits");
      return 0;
    }
    sub_1E5DD04DB90(a1);
    sub_1E5DD0460F0((unsigned int *)a1, v2, v4);
  }
LABEL_14:
  sub_1E5DD04F980(a1, 0);
  return 1;
}

