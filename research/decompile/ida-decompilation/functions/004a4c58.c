// RVA 0x4A4C58  EA 0x1E5DD0A4C58  size 363
// name sub_1E5DD0A4C58
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DD0A4C58(__int64 a1, _OWORD *a2, __int64 *a3, __int64 a4, __int64 a5, _DWORD *a6, _WORD *a7)
{
  __int16 v9; // ax
  __int64 v10; // r8
  char v11; // bl
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  char v13; // r12
  char *v14; // rdi
  unsigned int v15; // eax
  char v17; // [rsp+31h] [rbp-4Fh]
  int v18; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h]
  char *v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  char v22; // [rsp+50h] [rbp-30h] BYREF
  char v23; // [rsp+51h] [rbp-2Fh] BYREF

  v19 = a4;
  v21 = *(_QWORD *)(*(_QWORD *)(a5 + 64) + 8LL);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  v9 = sub_1E5DD0A41B4(&v22, a3, v19, *(_DWORD *)(a5 + 24), (__int64)&v20);
  v11 = v9;
  v17 = HIBYTE(v9);
  if ( v21 )
  {
    v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    if ( v12 )
      (**v12)(v12, 1);
  }
  if ( v11 >= 0 )
  {
    v13 = v22;
    v14 = &v22;
    if ( v22 == 45 )
      v14 = &v23;
    v15 = sub_1E5DD0A6274(v14, &v20, (unsigned int)v11, &v18);
    *a7 = v15;
    if ( v20 == v14 || v18 || v15 > 0xFFFF )
    {
      *a6 = 2;
      *a7 = -1;
    }
    else if ( v13 == 45 )
    {
      *a7 = -(__int16)v15;
    }
    if ( v17 )
      *a6 = 2;
  }
  else
  {
    *a6 = 2;
    *a7 = 0;
  }
  if ( (unsigned __int8)sub_1E5DCC88C90(a3, v19, v10) )
    *a6 |= 1u;
  *a2 = *(_OWORD *)a3;
  return a2;
}

