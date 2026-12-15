// RVA 0x1efae0  size 178 B  kind function
// class -
// symbol sub_1E5DCDEFAE0  category unknown
// body is Hex-Rays output, unmodified: 001efae0.c
// RVA 0x1EFAE0  EA 0x1E5DCDEFAE0  size 178
// name sub_1E5DCDEFAE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEFAE0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  _QWORD v8[2]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v9[56]; // [rsp+40h] [rbp-138h] BYREF
  __int64 v10; // [rsp+78h] [rbp-100h]
  _BYTE v11[56]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE *v12; // [rsp+B8h] [rbp-C0h]
  __int64 v13[7]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v14[24]; // [rsp+100h] [rbp-78h] BYREF
  _BYTE v15[96]; // [rsp+118h] [rbp-60h] BYREF

  v10 = 0;
  v8[0] = a1;
  v8[1] = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  v4 = sub_1E5DCDF09B0(v11, v8, v9);
  sub_1E5DCDF0B70(v4, v5, a2);
  std::string::_Tidy_deallocate((__int64)v15);
  sub_1E5DCC10990((__int64)v14);
  sub_1E5DCDDFE30(v13);
  if ( v12 )
  {
    LOBYTE(v6) = v12 != v11;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v6);
  }
  return a1;
}

