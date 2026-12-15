// RVA 0x84bb0  size 320 B  kind function
// class -
// symbol sub_1E5DCC84BB0  category unknown
// body is Hex-Rays output, unmodified: 00084bb0.c
// RVA 0x84BB0  EA 0x1E5DCC84BB0  size 320
// name sub_1E5DCC84BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC84BB0(_QWORD *a1, __int64 a2)
{
  unsigned int v3; // edx
  char v4; // cl
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // ebx
  __m128i v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v10[296]; // [rsp+48h] [rbp-B8h] BYREF
  char v11; // [rsp+298h] [rbp+198h]
  __int16 v12; // [rsp+299h] [rbp+199h]
  char v13; // [rsp+29Bh] [rbp+19Bh]
  unsigned int v14; // [rsp+29Ch] [rbp+19Ch]
  __int64 v15; // [rsp+2D8h] [rbp+1D8h]
  __int16 v16; // [rsp+2D9h] [rbp+1D9h]
  char v17; // [rsp+2DBh] [rbp+1DBh]

  sub_1E5DCC7B910((__int64)v8, a2);
  v9 = -1;
  v3 = sub_1E5DCC7C4E0(v8, 0, &v9, v10);
  v14 = 0;
  if ( v3 )
  {
    v4 = 0;
    if ( v3 != 18 )
      v14 = v3;
  }
  else
  {
    v4 = 1;
  }
  v12 = v16;
  v11 = v4;
  v13 = v17;
  if ( v4 )
  {
    v15 = sub_1E5DD09BEE4(88);
    *(_OWORD *)v15 = 0;
    *(_DWORD *)(v15 + 8) = 1;
    *(_DWORD *)(v15 + 12) = 1;
    *(_QWORD *)v15 = std::_Ref_count_obj2_struct_std::filesystem::_Dir_enum_impl_::vtable;
    sub_1E5DCC7C790(v15 + 16, (__int64)v8);
    *a1 = v15 + 16;
    v5 = (volatile signed __int32 *)a1[1];
    a1[1] = v15;
    if ( v5 )
    {
      if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
        if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      }
    }
  }
  v6 = v14;
  sub_1E5DD0A102C(v9);
  sub_1E5DCC877E0(v8);
  return v6;
}

