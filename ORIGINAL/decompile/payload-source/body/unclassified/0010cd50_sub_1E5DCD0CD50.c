// RVA 0x10cd50  size 534 B  kind function
// class -
// symbol sub_1E5DCD0CD50  category unclassified
// body is Hex-Rays output, unmodified: 0010cd50.c
// RVA 0x10CD50  EA 0x1E5DCD0CD50  size 534
// name sub_1E5DCD0CD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0CD50(__int64 a1, __int64 a2, __int16 a3, __int64 *a4)
{
  unsigned int v6; // ebp
  __int64 *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // r10d
  unsigned __int64 v13; // r9
  __int64 v14; // rbp
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  _QWORD *v19; // rax
  __int128 v20[2]; // [rsp+20h] [rbp-148h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-128h]
  _BYTE v22[24]; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v23[32]; // [rsp+60h] [rbp-108h] BYREF
  _QWORD v24[12]; // [rsp+80h] [rbp-E8h] BYREF
  _QWORD v25[17]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned int v26; // [rsp+170h] [rbp+8h] BYREF
  __int64 *v27; // [rsp+188h] [rbp+20h]

  v27 = a4;
  v6 = a2;
  *(_QWORD *)&v20[0] = a4;
  *((_QWORD *)&v20[0] + 1) = a1;
  if ( *(_QWORD *)(a1 + 120) == -1 )
    goto LABEL_13;
  if ( *(_BYTE *)(a1 + 784) == 2
    && 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 968) - *(_QWORD *)(a1 + 960)) >> 3) != *(_QWORD *)(a1 + 992) )
  {
    sub_1E5DCD0FB80(a1, a2);
  }
  if ( *(_BYTE *)(a1 + 956) )
  {
LABEL_13:
    sub_1E5DCD0CF70(v20);
    return sub_1E5DCCDFD10((__int64)a4, v17);
  }
  v8 = sub_1E5DCCDFB60(v24, a4);
  v21 = v8;
  v26 = v6;
  if ( *(_BYTE *)(a1 + 956) )
  {
LABEL_16:
    sub_1E5DCCD9BF0((__int64)v20, (__int64)"unable to append response parts, response coordinator is closed");
    sub_1E5DD0BE040(v20, &_TI3_AVexception_t_restinio__);
    __debugbreak();
  }
  v9 = *(_QWORD *)(a1 + 992);
  if ( !v9
    || (v10 = *(_QWORD *)(a1 + 984), v11 = *(_QWORD *)(a1 + 960), v12 = *(_DWORD *)(v11 + 40 * v10), v6 < v12)
    || (v13 = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 968) - v11) >> 3),
        v6 > *(_DWORD *)(v11 + 40 * ((v10 + v9 - 1) % v13)))
    || (v14 = v11 + 40 * ((v10 + (unsigned __int64)(v6 - v12)) % v13)) == 0 )
  {
    *(_QWORD *)&v20[0] = "no context associated with request {}";
    *((_QWORD *)&v20[0] + 1) = 37;
    v19 = (_QWORD *)sub_1E5DCCFE4E0((__int64)v23, v20, &v26);
    sub_1E5DCCD9C40((__int64)v22, v19);
    sub_1E5DD0BE040(v22, &_TI3_AVexception_t_restinio__);
    goto LABEL_16;
  }
  if ( *(_BYTE *)(v14 + 32) == 1 )
  {
    sub_1E5DCCD9BF0((__int64)v20, (__int64)"unable to append response, it marked as complete");
    sub_1E5DD0BE040(v20, &_TI3_AVexception_t_restinio__);
    JUMPOUT(0x1E5DCD0CF65LL);
  }
  *(_WORD *)(v14 + 32) = a3;
  v15 = sub_1E5DCCDFB60(v25, v8);
  sub_1E5DCCE1170(v14, v15);
  sub_1E5DCCDFD10((__int64)v8, v16);
  sub_1E5DCD0F9E0(a1);
  return sub_1E5DCCDFD10((__int64)a4, v17);
}

