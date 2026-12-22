// RVA 0x4d357c  size 192 B  kind function
// class -
// symbol sub_1E5DD0D357C  category unknown
// body is Hex-Rays output, unmodified: 004d357c.c
// RVA 0x4D357C  EA 0x1E5DD0D357C  size 192
// name sub_1E5DD0D357C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DD0D357C(int **a1)
{
  int v2; // ecx
  void *v3; // rcx
  int *result; // rax

  if ( byte_1E5DD3E58C0 )
    return result;
  _InterlockedExchange(&dword_1E5DD3E58B0, 1);
  v2 = **a1;
  if ( !v2 )
  {
    if ( qword_1E5DD3E58B8 != _security_cookie )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))__ROR8__(
                                                      qword_1E5DD3E58B8 ^ _security_cookie,
                                                      _security_cookie & 0x3F))(
        0,
        0,
        0);
    v3 = &unk_1E5DD3E59F8;
    goto LABEL_8;
  }
  if ( v2 == 1 )
  {
    v3 = &unk_1E5DD3E5A10;
LABEL_8:
    sub_1E5DD0D93E4(v3);
  }
  if ( !**a1 )
    sub_1E5DD0D9644(&unk_1E5DD190360, &unk_1E5DD190380);
  sub_1E5DD0D9644(&unk_1E5DD190388, &unk_1E5DD190398);
  result = a1[1];
  if ( !*result )
  {
    byte_1E5DD3E58C0 = 1;
    result = a1[2];
    *(_BYTE *)result = 1;
  }
  return result;
}

