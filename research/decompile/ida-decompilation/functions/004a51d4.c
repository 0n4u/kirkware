// RVA 0x4A51D4  EA 0x1E5DD0A51D4  size 334
// name sub_1E5DD0A51D4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DD0A51D4(__int64 a1, _OWORD *a2, __int64 *a3, __int64 a4, __int64 a5, _DWORD *a6, double *a7)
{
  __int16 v10; // ax
  __int64 v11; // r8
  char v12; // bl
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  int *v14; // rdi
  int v15; // ebx
  double v16; // xmm0_8
  int v17; // eax
  char v19; // [rsp+31h] [rbp-387h]
  _BYTE *v20; // [rsp+38h] [rbp-380h] BYREF
  __int64 v21; // [rsp+40h] [rbp-378h]
  _BYTE v22[800]; // [rsp+50h] [rbp-368h] BYREF

  v21 = *(_QWORD *)(*(_QWORD *)(a5 + 64) + 8LL);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  v10 = sub_1E5DD0A2C90(v22, 768, a3, a4, (__int64)&v20);
  v12 = v10;
  v19 = HIBYTE(v10);
  if ( v21 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    if ( v13 )
      (**v13)(v13, 1);
  }
  if ( v12 )
  {
    v14 = (int *)sub_1E5DD0C5C70();
    v15 = *v14;
    *v14 = 0;
    v16 = sub_1E5DD0CAFD4(v22, &v20);
    v17 = *v14;
    *v14 = v15;
    *a7 = v16;
    if ( v20 == v22 || v17 || v19 )
      *a6 = 2;
  }
  else
  {
    *a6 = 2;
    *a7 = 0.0;
  }
  if ( (unsigned __int8)sub_1E5DCC88C90(a3, a4, v11) )
    *a6 |= 1u;
  *a2 = *(_OWORD *)a3;
  return a2;
}

