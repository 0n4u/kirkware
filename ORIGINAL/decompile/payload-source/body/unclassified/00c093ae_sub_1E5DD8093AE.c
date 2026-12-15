// RVA 0xc093ae  size 370 B  kind function
// class -
// symbol sub_1E5DD8093AE  category unclassified
// body is Hex-Rays output, unmodified: 00c093ae.c
// RVA 0xC093AE  EA 0x1E5DD8093AE  size 370
// name sub_1E5DD8093AE
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD8093AE()
{
  __int64 v0; // r13
  _QWORD *v1; // r13
  __int64 v2; // rbp
  __int64 v3; // r10
  __int64 v4; // r12
  __int64 v5; // [rsp+10h] [rbp-10h] BYREF

  if ( *(_QWORD *)(v2 + 290) )
    **(_QWORD **)(v2 + 290) = 0;
  if ( __OFADD__(1, 2147450713) )
  {
    v0 = v3;
    LOWORD(v0) = *(_WORD *)(*(_QWORD *)(v2 + 348) - 2108582688LL + 2108582692);
    v1 = (__int64 *)((char *)&v5 + v0);
    *v1 = v4 + 2146466592;
    *v1 -= 2146466592LL;
    sub_1E5DD8090D6();
  }
  else
  {
    ((void (__fastcall *)(__int64))sub_1E5DD809520)(v2 + 165);
  }
}

