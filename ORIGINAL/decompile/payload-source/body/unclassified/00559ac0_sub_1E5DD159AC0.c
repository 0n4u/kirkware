// RVA 0x559ac0  size 185 B  kind function
// class -
// symbol sub_1E5DD159AC0  category unclassified
// body is Hex-Rays output, unmodified: 00559ac0.c
// RVA 0x559AC0  EA 0x1E5DD159AC0  size 185
// name sub_1E5DD159AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD159AC0(__int64 a1, int a2, __int64 a3, unsigned int a4, __int64 a5, int a6)
{
  int v11; // [rsp+28h] [rbp-240h]
  _BYTE v12[512]; // [rsp+30h] [rbp-238h] BYREF

  if ( a1 && *(_QWORD *)a1 && *(_QWORD *)(*(_QWORD *)a1 + 40LL) && a2 <= dword_1E5DD3E8F10 && a6 != -26880 )
  {
    v11 = -a6;
    sub_1E5DCC2B4F0((int)v12, 512, (int)"%s() returned %d (-0x%04x)\n", a5, a6, v11);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 40LL))(
      *(_QWORD *)(*(_QWORD *)a1 + 48LL),
      (unsigned int)a2,
      a3,
      a4,
      v12);
  }
}

