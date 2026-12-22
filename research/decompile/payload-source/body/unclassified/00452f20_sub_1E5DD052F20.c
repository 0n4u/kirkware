// RVA 0x452f20  size 400 B  kind function
// class -
// symbol sub_1E5DD052F20  category unclassified
// body is Hex-Rays output, unmodified: 00452f20.c
// RVA 0x452F20  EA 0x1E5DD052F20  size 400
// name sub_1E5DD052F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD052F20(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  int v4; // esi
  int v5; // edi
  int v8; // eax
  int v9; // ecx
  void *v10; // rdx

  v4 = 0;
  v5 = a4;
  if ( *(_QWORD *)(a1 + 984) )
  {
    if ( !(unsigned int)sub_1E5DD04F2A0(a1, a3) )
      goto LABEL_24;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 984))(a1, a1 + 1112);
    if ( v8 < 0 )
      sub_1E5DD044AE0(a1, (__int64)"error in user chunk");
    if ( v8 )
      goto LABEL_23;
    if ( v5 < 2 )
    {
      if ( *(int *)(a1 + 992) < 2 )
      {
        sub_1E5DD044B80(a1, (__int64)"Saving unknown chunk:");
        sub_1E5DD044A40(a1, (__int64)"forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks");
      }
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  if ( !a4 )
    v5 = *(_DWORD *)(a1 + 992);
  if ( v5 == 3 || v5 == 2 && (*(_DWORD *)(a1 + 568) & 0x20000000) != 0 )
  {
    if ( !(unsigned int)sub_1E5DD04F2A0(a1, a3) )
      goto LABEL_24;
LABEL_15:
    if ( v5 == 3 )
      goto LABEL_18;
    goto LABEL_16;
  }
  sub_1E5DD04F980((unsigned int *)a1, a3);
LABEL_16:
  if ( v5 != 2 )
    goto LABEL_24;
LABEL_17:
  if ( (*(_DWORD *)(a1 + 568) & 0x20000000) == 0 )
    goto LABEL_24;
LABEL_18:
  v9 = *(_DWORD *)(a1 + 1100);
  if ( !v9 )
  {
LABEL_22:
    sub_1E5DD04F140(a1, a2, a1 + 1112, 1);
LABEL_23:
    v4 = 1;
    goto LABEL_24;
  }
  if ( v9 == 1 )
    goto LABEL_24;
  if ( v9 != 2 )
  {
    *(_DWORD *)(a1 + 1100) = v9 - 1;
    goto LABEL_22;
  }
  *(_DWORD *)(a1 + 1100) = 1;
  sub_1E5DD044AC0(a1, (__int64)"no space in chunk cache");
LABEL_24:
  v10 = *(void **)(a1 + 1120);
  if ( v10 )
    sub_1E5DD04DE40(a1, v10);
  *(_QWORD *)(a1 + 1120) = 0;
  if ( !v4 && (*(_DWORD *)(a1 + 568) & 0x20000000) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"unhandled critical chunk");
}

