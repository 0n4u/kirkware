// RVA 0x564AD0  EA 0x1E5DD164AD0  size 202
// name sub_1E5DD164AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD164AD0(__int64 (__fastcall *a1)(), void *a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(); // rax
  void *v9; // rax

  if ( !a1 )
  {
    if ( !a2 )
    {
      v6 = sub_1E5DD0CB000(1408);
      goto LABEL_6;
    }
    return 0;
  }
  if ( !a2 )
    return 0;
  v6 = ((__int64 (__fastcall *)(__int64, __int64))a1)(a3, 1408);
LABEL_6:
  v7 = v6;
  if ( !v6 )
    return 0;
  sub_1E5DD16B110(v6, 0, 1408);
  *(_BYTE *)(v7 + 316) = 1;
  *(_QWORD *)(v7 + 320) = sub_1E5DD165010();
  *(_QWORD *)(v7 + 832) = sub_1E5DD164C10();
  v8 = sub_1E5DCD2DAB0;
  *(_QWORD *)(v7 + 1400) = a3;
  if ( a1 )
    v8 = a1;
  *(_QWORD *)(v7 + 1384) = v8;
  v9 = &sub_1E5DCD69F30;
  if ( a2 )
    v9 = a2;
  *(_QWORD *)(v7 + 1392) = v9;
  return v7;
}

