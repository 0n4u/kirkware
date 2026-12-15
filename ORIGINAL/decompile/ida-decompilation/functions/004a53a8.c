// RVA 0x4A53A8  EA 0x1E5DD0A53A8  size 333
// name sub_1E5DD0A53A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DD0A53A8(__int64 a1, _OWORD *a2, __int64 *a3, __int64 a4, __int64 a5, _DWORD *a6, _QWORD *a7)
{
  __int16 v10; // ax
  __int64 v11; // r8
  char v12; // bl
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  char v15; // [rsp+31h] [rbp-67h]
  int v16; // [rsp+34h] [rbp-64h] BYREF
  char *v17; // [rsp+38h] [rbp-60h] BYREF
  __int64 v18; // [rsp+40h] [rbp-58h]
  char v19[32]; // [rsp+48h] [rbp-50h] BYREF

  v18 = *(_QWORD *)(*(_QWORD *)(a5 + 64) + 8LL);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
  v10 = sub_1E5DD0A41B4(v19, a3, a4, 2048, (__int64)&v17);
  v12 = v10;
  v15 = HIBYTE(v10);
  if ( v18 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    if ( v13 )
      (**v13)(v13, 1);
  }
  if ( v12 >= 0 )
  {
    *a7 = sub_1E5DD0A654C(v19, &v17, (unsigned int)v12, &v16);
    if ( v17 == v19 || v16 )
    {
      *a6 = 2;
      *a7 = 0;
    }
    if ( v15 )
      *a6 = 2;
  }
  else
  {
    *a6 = 2;
    *a7 = 0;
  }
  if ( (unsigned __int8)sub_1E5DCC88C90(a3, a4, v11) )
    *a6 |= 1u;
  *a2 = *(_OWORD *)a3;
  return a2;
}

