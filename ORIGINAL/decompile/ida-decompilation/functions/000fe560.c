// RVA 0xFE560  EA 0x1E5DCCFE560  size 86
// name sub_1E5DCCFE560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFE560(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = ___7___Func_impl_no_alloc_V_lambda_1___4___R1_1___0CSocket_IOT_Interstellar__QEAA_AEBV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___Z_QEBA_AEBV__unique_ptr_UWebSocketMessage_ix__U__default_delete_UWebSocketMessage_ix___std___6__Z_X__V_std__6B_;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_BYTE *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 15;
  *(_BYTE *)(a1 + 48) = *(_BYTE *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = a1;
  return a1;
}

