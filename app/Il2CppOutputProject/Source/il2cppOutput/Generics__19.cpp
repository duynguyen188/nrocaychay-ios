#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>


struct InterfaceActionInvoker0
{
	typedef void (*Action)(void*, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1>
struct InterfaceActionInvoker1Invoker;
template <typename T1>
struct InterfaceActionInvoker1Invoker<T1*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[1] = { p1 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[0]);
	}
};
template <typename T1, typename T2>
struct InterfaceActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1>
struct InvokerActionInvoker1;
template <typename T1>
struct InvokerActionInvoker1<T1*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, params[0]);
	}
};
template <typename T1, typename T2>
struct InvokerActionInvoker2;
template <typename T1, typename T2>
struct InvokerActionInvoker2<T1, T2*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1 p1, T2* p2)
	{
		void* params[2] = { &p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, params[1]);
	}
};
template <typename R, typename T1>
struct InvokerFuncInvoker1;
template <typename R, typename T1>
struct InvokerFuncInvoker1<R, T1*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		R ret;
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4;
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4<R, T1*, T2, T3, T4*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2 p2, T3 p3, T4* p4)
	{
		R ret;
		void* params[4] = { p1, &p2, &p3, p4 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4<R, T1*, T2*, T3, T4>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3 p3, T4 p4)
	{
		R ret;
		void* params[4] = { p1, p2, &p3, &p4 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4, typename T5>
struct InvokerFuncInvoker5;
template <typename R, typename T1, typename T2, typename T3, typename T4, typename T5>
struct InvokerFuncInvoker5<R, T1*, T2, T3, T4*, T5*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2 p2, T3 p3, T4* p4, T5* p5)
	{
		R ret;
		void* params[5] = { p1, &p2, &p3, p4, p5 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};

struct Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87;
struct Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A;
struct Action_1_t53CE111E7F4FCDF6A3167B9D2E925BD54B7C7392;
struct Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81;
struct Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2;
struct Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99;
struct Comparer_1_t0A03F9FBBEA32FB1528366652D3D38513E8B1137;
struct Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB;
struct Comparer_1_t095EAC66FACE53D1D737138022C8D558069BC256;
struct Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727;
struct Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE;
struct Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB;
struct Comparison_1_t62E531E7B8260E2C6C2718C3BDB8CF8655139645;
struct Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D;
struct Comparison_1_tD427FF87F078C99B12F84011F64FE5A8F9D91B23;
struct Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65;
struct Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7;
struct Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49;
struct ICollection_1_tD7413105CA5DBF6629BE5E9EE453204D7C0D90FB;
struct ICollection_1_tD577E5FD017CC2E27D5B1FEF2DA142414DEA8CED;
struct ICollection_1_t43FE2E002619907D944F70D8EBDBC2F0EE123632;
struct ICollection_1_t77739521790EB7E3F514D44638D90AB775EDE8ED;
struct ICollection_1_tEF23B8A78E9122DAA952DB1517D31EB7EC90563B;
struct ICollection_1_tB388ED908E2D241F56264CA971F25D9ADC1ADEC3;
struct IComparer_1_tC0A12A847AF97F369A5CE9A0CCE71CE18EE1440E;
struct IComparer_1_t76B18C44D8838F955CF8C0F53336D6C7006E0B53;
struct IComparer_1_tB8D0574FB6672226DFC22E21B9713419EDD08C36;
struct IComparer_1_t907B6C23B64794BADB9F24CF5D605493FF68A41D;
struct IComparer_1_tFDB0B934337DF4DC2367C1B24FB3247B40F049E1;
struct IComparer_1_tCA720E7837F12C38065A4AB632B5FAAD19EC30AA;
struct IEnumerable_1_tF95C9E01A913DD50575531C8305932628663D9E9;
struct IEnumerable_1_t352FDDEA001ABE8E1D67849D2E2F3D1D75B03D41;
struct IEnumerable_1_t4FF07623C54D0AC93CF0F532CF8EAF3CBDFD1F50;
struct IEnumerable_1_t6C47A8FE62321E6AD75C312B8549AFD2B13F0591;
struct IEnumerable_1_t5C1E5CDFEA99062D152E83B174072FEDB9763788;
struct IEnumerable_1_t29E7244AE33B71FA0981E50D5BC73B7938F35C66;
struct IEnumerator_1_t43D2E4BA9246755F293DFA74F001FB1A70A648FD;
struct IEnumerator_1_t736E9F8BD2FD38A5E9EA2E8A510AFED788D05010;
struct IEnumerator_1_t314340AE97D977D09E798586531FC42217BB5280;
struct IEnumerator_1_tC0C08C9659581E6A592DEEC8CEE4A412A400B773;
struct IEnumerator_1_tD1458B7D83AB52223A503862617A8A15E008EE1E;
struct IEnumerator_1_t75CB2681E18F7F2791528FA2CA60361FDB5DA08D;
struct Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12;
struct Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD;
struct Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265;
struct Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95;
struct Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B;
struct Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107;
struct vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948;
struct vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8;
struct vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8;
struct vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113;
struct vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8;
struct vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518;
struct yc_1_t7C717E675CCE9ECF7732F8A5AF181623BB0A4357;
struct yc_1_t94105198FE3927F1AF6EBAA951E68C165A77B387;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA;
struct Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA;
struct Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263;
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129;
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F;
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA;
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
struct Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3;
struct MethodInfo_t;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct String_t;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
struct we_tB61F4F57709D980D97E9C050217A819451514510;

IL2CPP_EXTERN_C RuntimeClass* ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral07624473F417C06C74D59C64840A1532FCE2C626;
IL2CPP_EXTERN_C String_t* _stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750;
IL2CPP_EXTERN_C String_t* _stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6;
IL2CPP_EXTERN_C String_t* _stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1;
IL2CPP_EXTERN_C String_t* _stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF;
IL2CPP_EXTERN_C String_t* _stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25;
IL2CPP_EXTERN_C String_t* _stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE;
IL2CPP_EXTERN_C String_t* _stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5;
IL2CPP_EXTERN_C String_t* _stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7;
IL2CPP_EXTERN_C String_t* _stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C;
IL2CPP_EXTERN_C String_t* _stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;
struct SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA;
struct Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA;
struct Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct Comparer_1_t0A03F9FBBEA32FB1528366652D3D38513E8B1137  : public RuntimeObject
{
};
struct Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB  : public RuntimeObject
{
};
struct Comparer_1_t095EAC66FACE53D1D737138022C8D558069BC256  : public RuntimeObject
{
};
struct Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727  : public RuntimeObject
{
};
struct Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE  : public RuntimeObject
{
};
struct Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB  : public RuntimeObject
{
};
struct vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948  : public RuntimeObject
{
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___bbzm;
	int32_t ___bbzn;
	int32_t ___version;
};
struct vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8  : public RuntimeObject
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___bbzm;
	int32_t ___bbzn;
	int32_t ___version;
};
struct vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8  : public RuntimeObject
{
	SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___bbzm;
	int32_t ___bbzn;
	int32_t ___version;
};
struct vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113  : public RuntimeObject
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___bbzm;
	int32_t ___bbzn;
	int32_t ___version;
};
struct vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8  : public RuntimeObject
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___bbzm;
	int32_t ___bbzn;
	int32_t ___version;
};
struct vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518  : public RuntimeObject
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___bbzm;
	int32_t ___bbzn;
	int32_t ___version;
};
struct yc_1_t7C717E675CCE9ECF7732F8A5AF181623BB0A4357  : public RuntimeObject
{
	RuntimeObject* ___bclr;
	RuntimeObject* ___bcls;
	bool ___bclt;
};
struct yc_1_t94105198FE3927F1AF6EBAA951E68C165A77B387 : public RuntimeObject {};
struct String_t  : public RuntimeObject
{
	int32_t ____stringLength;
	Il2CppChar ____firstChar;
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 
{
	vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* ___bbzk;
	int32_t ___next;
	int32_t ___bbzl;
	RuntimeObject* ___current;
};
struct Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D 
{
	vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* ___bbzk;
	int32_t ___next;
	int32_t ___bbzl;
	float ___current;
};
typedef Il2CppFullySharedGenericStruct Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A;
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C 
{
	float ___m_value;
};
struct SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE 
{
	we_tB61F4F57709D980D97E9C050217A819451514510* ___skeleton;
	int32_t ___startSlot;
	int32_t ___endSlot;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material;
	bool ___forceSeparate;
	int32_t ___preActiveClippingSlotSource;
	int32_t ___rawTriangleCount;
	int32_t ___rawVertexCount;
	int32_t ___rawFirstVertexIndex;
	bool ___hasClipping;
	bool ___hasPMAAdditiveSlot;
};
struct SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_marshaled_pinvoke
{
	we_tB61F4F57709D980D97E9C050217A819451514510* ___skeleton;
	int32_t ___startSlot;
	int32_t ___endSlot;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material;
	int32_t ___forceSeparate;
	int32_t ___preActiveClippingSlotSource;
	int32_t ___rawTriangleCount;
	int32_t ___rawVertexCount;
	int32_t ___rawFirstVertexIndex;
	int32_t ___hasClipping;
	int32_t ___hasPMAAdditiveSlot;
};
struct SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_marshaled_com
{
	we_tB61F4F57709D980D97E9C050217A819451514510* ___skeleton;
	int32_t ___startSlot;
	int32_t ___endSlot;
	Material_t18053F08F347D0DCA5E1140EC7EC4533DD8A14E3* ___material;
	int32_t ___forceSeparate;
	int32_t ___preActiveClippingSlotSource;
	int32_t ___rawTriangleCount;
	int32_t ___rawVertexCount;
	int32_t ___rawFirstVertexIndex;
	int32_t ___hasClipping;
	int32_t ___hasPMAAdditiveSlot;
};
struct Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 
{
	float ___x;
	float ___y;
};
struct Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 
{
	float ___x;
	float ___y;
	float ___z;
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
struct Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB 
{
	vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* ___bbzk;
	int32_t ___next;
	int32_t ___bbzl;
	SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___current;
};
struct Enumerator_tD68896F57547B447260EF227D258AD2155162A3C 
{
	vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* ___bbzk;
	int32_t ___next;
	int32_t ___bbzl;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___current;
};
struct Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 
{
	vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* ___bbzk;
	int32_t ___next;
	int32_t ___bbzl;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___current;
};
struct Delegate_t  : public RuntimeObject
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	RuntimeObject* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	bool ___method_is_virtual;
};
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Exception_t  : public RuntimeObject
{
	String_t* ____className;
	String_t* ____message;
	RuntimeObject* ____data;
	Exception_t* ____innerException;
	String_t* ____helpURL;
	RuntimeObject* ____stackTrace;
	String_t* ____stackTraceString;
	String_t* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	RuntimeObject* ____dynamicMethods;
	int32_t ____HResult;
	String_t* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_pinvoke
{
	char* ____className;
	char* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_pinvoke* ____innerException;
	char* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	char* ____stackTraceString;
	char* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	char* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className;
	Il2CppChar* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_com* ____innerException;
	Il2CppChar* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	Il2CppChar* ____stackTraceString;
	Il2CppChar* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	Il2CppChar* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct MulticastDelegate_t  : public Delegate_t
{
	DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771* ___delegates;
};
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates;
};
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates;
};
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};
struct Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87  : public MulticastDelegate_t
{
};
struct Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A  : public MulticastDelegate_t
{
};
struct Action_1_t53CE111E7F4FCDF6A3167B9D2E925BD54B7C7392  : public MulticastDelegate_t
{
};
struct Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81  : public MulticastDelegate_t
{
};
struct Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2  : public MulticastDelegate_t
{
};
struct Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99  : public MulticastDelegate_t
{
};
struct Comparison_1_t62E531E7B8260E2C6C2718C3BDB8CF8655139645  : public MulticastDelegate_t
{
};
struct Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D  : public MulticastDelegate_t
{
};
struct Comparison_1_tD427FF87F078C99B12F84011F64FE5A8F9D91B23  : public MulticastDelegate_t
{
};
struct Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65  : public MulticastDelegate_t
{
};
struct Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7  : public MulticastDelegate_t
{
};
struct Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49  : public MulticastDelegate_t
{
};
struct Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12  : public MulticastDelegate_t
{
};
struct Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD  : public MulticastDelegate_t
{
};
struct Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265  : public MulticastDelegate_t
{
};
struct Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95  : public MulticastDelegate_t
{
};
struct Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B  : public MulticastDelegate_t
{
};
struct Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107  : public MulticastDelegate_t
{
};
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	String_t* ____paramName;
};
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
};
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
	RuntimeObject* ____actualValue;
};
struct Comparer_1_t0A03F9FBBEA32FB1528366652D3D38513E8B1137_StaticFields
{
	Comparer_1_t0A03F9FBBEA32FB1528366652D3D38513E8B1137* ___defaultComparer;
};
struct Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB_StaticFields
{
	Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* ___defaultComparer;
};
struct Comparer_1_t095EAC66FACE53D1D737138022C8D558069BC256_StaticFields
{
	Comparer_1_t095EAC66FACE53D1D737138022C8D558069BC256* ___defaultComparer;
};
struct Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727_StaticFields
{
	Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* ___defaultComparer;
};
struct Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE_StaticFields
{
	Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* ___defaultComparer;
};
struct Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB_StaticFields
{
	Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB* ___defaultComparer;
};
struct vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948_StaticFields
{
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___bbzp;
};
struct vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8_StaticFields
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___bbzp;
};
struct vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8_StaticFields
{
	SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___bbzp;
};
struct vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113_StaticFields
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___bbzp;
};
struct vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8_StaticFields
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___bbzp;
};
struct vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518_StaticFields
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___bbzp;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_StaticFields
{
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___zeroVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___oneVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___upVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___downVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___leftVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___rightVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___positiveInfinityVector;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___negativeInfinityVector;
};
struct Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_StaticFields
{
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___zeroVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___oneVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___upVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___downVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___leftVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___rightVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___forwardVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___backVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___positiveInfinityVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___negativeInfinityVector;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918  : public RuntimeArray
{
	ALIGN_FIELD (8) RuntimeObject* m_Items[1];

	inline RuntimeObject* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RuntimeObject* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RuntimeObject* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RuntimeObject* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C  : public RuntimeArray
{
	ALIGN_FIELD (8) float m_Items[1];

	inline float GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline float* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, float value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline float GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline float* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, float value)
	{
		m_Items[index] = value;
	}
};
struct SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA  : public RuntimeArray
{
	ALIGN_FIELD (8) SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE m_Items[1];

	inline SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___skeleton), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___material), (void*)NULL);
		#endif
	}
	inline SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___skeleton), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___material), (void*)NULL);
		#endif
	}
};
struct Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA  : public RuntimeArray
{
	ALIGN_FIELD (8) Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 m_Items[1];

	inline Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 value)
	{
		m_Items[index] = value;
	}
};
struct Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C  : public RuntimeArray
{
	ALIGN_FIELD (8) Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 m_Items[1];

	inline Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 value)
	{
		m_Items[index] = value;
	}
};
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
};


IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m7233245354C6BA3562DE8ECD3CA47BE52BC75BCF_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_m583B2C8334A7BCCE383FF13026ADDB4A89B12DB4_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_m973788A2D76B90CB6EFD10A384624BA6BDC0BB5A_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_mD48EE241AE58FAC8FEF276573EFEC5E491FF4011_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m23BD45E1AFA0EE5A30DB75A0C81CD021E5A8A863_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisRuntimeObject_mE8D92C287251BAF8256D85E5829F749359EC334E_gshared (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_mA916E705F2C093EB7699E4A67AEA43F09B6C494A_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_m115F6FD80B3BB9E84F20B5D9AFAF1013E2C459E7_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisRuntimeObject_m0C39C82AF29428CA1CFFE2E303EC3AE0524AB972_gshared (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisRuntimeObject_m5B818220FAB53B22E61917AC1A8AE36C1B1DA151_gshared (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_IndexOf_TisRuntimeObject_m4C0C698B1D627E6B3C3BE6DDA512E8E276DC6F73_gshared (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, RuntimeObject* ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9_gshared (Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_mA1F1198C471B1F395AEA8D7729052A884D9D8894_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___2_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* vm_1_jrn_m504027CC0038A4AC0D14E45722D13FA63C587A0B_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mE547B972E6FB2751122633EC958DB316A417723A_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_gshared_inline (Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_m38EAD88A8BD51040D7E11D20E476B0B0DAA95FDA_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___2_c, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_mF2422B2DD29F74CE66F791C3F68E288EC7C3DB9E_gshared_inline (Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_mEA294865A7DE74C50AC4AB4BDDE48A6E4A79C518_gshared (Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1* __this, vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m848BE270B5FB70570B29C412DF7424829F0FCD75_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_mDA1DDEDB33F7B57B935FB63A6F3E19D1E2465340_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m628FE9C74689902D113E70B54AA9DDBDDBFA4EBD_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_m6347EFE7C2DE1EC7BCAB4576C7EF4A6D7E3A0DE5_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_m835217CC874D52AA45C316079BE94270BF2CAB51_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisRuntimeObject_m71A883897624019E6587A0716169FDF72475BC3D_gshared (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, RuntimeObject* ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_m2ACDE04F6A8EEA471AEB1575AC990A543A02FD13_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_mC98806E5ED172DC40859325AAC1ED0DF952493BF_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_TisRuntimeObject_m06FF2E5011A594BEE1AF5EC3AEA51997A9812FE1_gshared (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Comparer_1_t0A03F9FBBEA32FB1528366652D3D38513E8B1137* Comparer_1_get_Default_mBE201B8DE0399BC709123B087F2215883366753F_gshared (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisRuntimeObject_mF8C07FB088390BE91CF3D4F9C8C4AC052B3FBCBA_gshared (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisRuntimeObject_mFC83E20748A5276FAA7611C2DCFCAE00737CF389_gshared (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, Comparison_1_t62E531E7B8260E2C6C2718C3BDB8CF8655139645* ___1_comparison, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 vm_1_GetEnumerator_mF1392E21E75D1A055861A3B564BD716790F038FC_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m8D3D90158E2858D32250E8FB70C23CE6F77DA53C_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_mA1698342E198DE7AA9DB3364B95E665501DA5FAD_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_m7E0FA1F417C73876816C780512AE5CFF0F3900C7_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_m5F71638512BB2BA1FAA798FEC6C5003EBBE08B70_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m66F4E0F7FC56F90209B9AE7071BA48850B647447_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_mBC4D592A5E222BCE68861AC5B639AE19B0EA3EBC_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_m9D75277A3AA8C381C89493F3A774E4E6D62B8EBF_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m9C818DD66A1602A12D30F5B73B7FB1929B02A37B_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, float ___3_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, float ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, float ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA_gshared (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_mDC075755988BC99E4AA06CE24CA2BEAA5B382EC4_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* vm_1_jrn_mA6941E1458B16DDBD5D01A6022E96AFAF3D6E812_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m714D8C2ED2A259FB6AE5F0B46CD6E277629B5A85_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_gshared_inline (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* __this, float ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_mD6A7C95162DB2A64144AB4ED7BF448C995B4E94E_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_gshared_inline (Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* __this, float ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_m4105DC21D25FB85E9AD9667824352090AAEA8859_gshared (Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D* __this, vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mE016A4F18D45CD95FFC74102B6A2091B2E65724D_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_m5A72E7BAB7C51231EAC363ED7F2B0D4A84E86A0C_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m81A2AB98586DEA871278AAD056638F3A6DAB0F64_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_mDBAC5970911F4228A5027F59BC8273B9DEEC51C5_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_m998E2FD3B19D2B9285E720E5909608ADB4BFDACA_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, float ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, float ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_m7B93CEE6FD7D44F2D1D81B13521EBC3B4E72BD12_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_m937B0567B313BE7DE443D59F6361E1F459258D5C_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* Comparer_1_get_Default_m274A64D04DB3423C1B692B26E7B2218981F713D4_gshared (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4F0C5938E183315C342F727129047120834D2572_gshared (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D* ___1_comparison, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D vm_1_GetEnumerator_mD8DB065E76C73BF3EB17440A58F7BFAC49D3DB82_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m2DCE23359E1FAD100EF71B54730E28528A205DB1_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_m3CB423F1FBDB96548C3FD4E5B91CD5FD8E0FA6E2_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_m02A6800FAD1CDB6C9EB3F111A65DB61658806E4B_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_mE11E522E9B2CD873EA446AFF291E4CD72428E959_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m343525A05667CAD5141491C3B44F77AF04D7DFC9_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mC402516549017AC3D78D0AB47292FC0E1E417E2A_gshared (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_m15E3A1FC650B9E7C606E33008EEC2DAC4E654735_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_m9B46E89930919D6CBB08B3BB5CD34829848563AD_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mFB2D3DF9FE68AA5A8F54F4748EF11EE383AAFB7C_gshared (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, int32_t ___1_index, int32_t ___2_length, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___3_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m80906945C5E8B071C1468F0BA3158D1739CCECE2_gshared (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, int32_t ___1_index, int32_t ___2_length, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_IndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m219E6F4B5DE2B25B1A947ABC3163379BCB8A50D3_gshared (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE_gshared (Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_m58CD72031E38A91646AD56A6FFF67A000428A98A_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___2_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* vm_1_jrn_mA3494601903D0E84D7DC263F3701FEDCF030F72F_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mCEA9F14085DB860C8DFE498DFC1475776FF12009_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_gshared_inline (Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_m2DB4FD3C333916562C53E6E42D909687C9EE546E_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___2_c, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m01AB2E4264E51451A42B0AB4BE5271E42C0969E8_gshared_inline (Action_1_t53CE111E7F4FCDF6A3167B9D2E925BD54B7C7392* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_m64FD39616CD32EACBD69D167DC49095F47BEB577_gshared (Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB* __this, vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m48ECCE91E9AF19674479AF7DE3CF75EA41BB7C74_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_mC570C0BCE938502ABF852E98F11712A3618A6EF8_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m1646E18C94A46959D6CBC9D899A7B2003352C1D6_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_m7D68890D9BB3D694451A713A9655439381348404_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_mFEAB944C47DDD38FE37825DCF4417BF37D7917E4_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m8748626BFF2BBDACABA764DBB6C58226B4D040E2_gshared (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_mF56F5047C8D44D34E2032702E206F6FFB76FC018_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_m1B40745509C9D00A91480AD5A830D99683D47396_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mCC1AB67AFDF08055ABFCDC04308D463F1E51248F_gshared (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Comparer_1_t095EAC66FACE53D1D737138022C8D558069BC256* Comparer_1_get_Default_m12E629E60599069DD356F55D62EA65EAECCB21AB_gshared (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mEE2AB976A22700EE843CDA735D2F25455CE7272E_gshared (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mDB68FEAF836C170695AAB044EC25344FDB2C8B9E_gshared (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, Comparison_1_tD427FF87F078C99B12F84011F64FE5A8F9D91B23* ___1_comparison, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB vm_1_GetEnumerator_m4BBBDA4CFD956D439476FD68F051AA2DF82605A3_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m5AEEC7CF5E8312014B14CFFDE5883068A3EE9E4B_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_m6E7D9FA9544E368ADE213F41DCF09ADA5AA532E0_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_mDDCABB241B75168B4FEC5543704085F7CDD1322D_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_m0005328DF0DDEDB529AEEF366F261701FF7191B7_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m403330450EA82D8FECBCCE8ECA4B178A13032C23_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_m6643416ACEA74453B5675C2D3D3A4AFC9D821EA7_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_m1B6D586AF0195E3C24C14B205A9691E4D5B3691B_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mB8ECA9F55A4358C7D7D0505F6335A78750502FDB_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___3_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137_gshared (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_m5526089832812C6EB5DE8D861EC9DE3A2704ACDB_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* vm_1_jrn_m514CE203E3167EA6D2F2BD1B8536473CDA40D091_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mAAF35836D64AD66E3019EC02391C5F8A0E881953_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_gshared_inline (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_m321FE91A387837D44783CE33A35754A5F6A78B4E_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_gshared_inline (Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_m3B7DCF3473B13131FC97AB3D210CB402BC55D4F4_gshared (Enumerator_tD68896F57547B447260EF227D258AD2155162A3C* __this, vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m8BED55AABA4F488B1FE71DACB87A5B43491B83D3_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_m4B87FBF0747645A6C2DE4B444A2DDE17795B1B3E_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m51C8725A2D3EBF27F9EB9C04E23BE591BFE2D933_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_m6262D1253FF1FE6AC847189FEAC9C3EAD7089CA3_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_mFB89268DA956969C6E40E9BE76309441B0D882E0_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_m406BAF321591F9C6B994FB3CBBF7817C37A4FD52_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_m606FF13E021815FF69D85B346CFBAB44767EAC2F_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* Comparer_1_get_Default_m77CF4606E152FBF45E30CBB1A44494A34750F94A_gshared (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mBE761BE0E1B934F55927B9EF1F7332433A52D06F_gshared (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65* ___1_comparison, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_tD68896F57547B447260EF227D258AD2155162A3C vm_1_GetEnumerator_m4F9ACA1A5978D904F2C63C0DF379E8ADF1C64CB2_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m6D992F0EA47F1A982F1C3A986998C212BA4D52BC_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_mCE749E9A7878FAE51CC1DAC7501DF2D83F100BB2_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_mB85DBB73011D682CB13F092F3C89C5826B9354D2_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_m21CE4D4D3AA28D1E91AB2686AC32C5E86BA112C9_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m7CE61B21D2400F200B6E2B7377E871A77D04A2A0_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_mA223C2438858B4F8995CC9E1A38487500F78C364_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_mCD0C31AF5C1539CC0E1621613309841554B9D633_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mAED93F7B6422EE8D865822B3F937F98C6BC38C63_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___3_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69_gshared (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_m817891AE7C8EADB2640F6999EF9513C7386D292A_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* vm_1_jrn_m8D2112E051C6ABB23A6D732EA6E3F61328BBF7DC_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mD74162518EACEEBFEA2615A9FE92215E0F44173A_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_gshared_inline (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_m546BA48B3EEF7D1B40F9D57A223FC5D73B9026EA_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_gshared_inline (Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_mB008C586E6CC7DE689ED66821671D7F8008EA30A_gshared (Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0* __this, vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m09D758B9BEF50D922D267004F626F3B6166A11D6_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_mA0B0B37A08B3F28536B940C61D8E5776046731B7_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m998147E1F2EF3A74CE9AB2FF2CFBE53375A48BD9_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_m69D0712E911F83FCF134FEFEE245D6F3EE3F241D_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_m57735BC3CFCE57FA162DEBCCCEF1AABD3567B863_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_m6A5C3E7416FFF7691079ABD0C084CF5C4ACAED79_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_m540B35DE6AD75634D7AE0A83FBB48E83CC8A9C8E_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* Comparer_1_get_Default_m90062886491261D5C06DB7265536F99C4C692544_gshared (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m5ADAEF4F229323891438DE1C1BA1EDE875FE0F25_gshared (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7* ___1_comparison, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 vm_1_GetEnumerator_m58D3B3B3B2AC58C9C98DA45697A001290831D818_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_mD2FFC99D278EFCC8DE93E3F8ADD442422A26A0B0_gshared (Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A* __this, vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* ___0_l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR RuntimeObject* Activator_CreateInstance_TisRuntimeObject_m62506836177F0F862A8D619638BF37F48721F138_gshared (const RuntimeMethod* method) ;

IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
inline void vm_1_jsf_m7233245354C6BA3562DE8ECD3CA47BE52BC75BCF (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, RuntimeObject*, const RuntimeMethod*))vm_1_jsf_m7233245354C6BA3562DE8ECD3CA47BE52BC75BCF_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqx_m583B2C8334A7BCCE383FF13026ADDB4A89B12DB4 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, RuntimeObject*, const RuntimeMethod*))vm_1_jqx_m583B2C8334A7BCCE383FF13026ADDB4A89B12DB4_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqw_m973788A2D76B90CB6EFD10A384624BA6BDC0BB5A (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, RuntimeObject*, const RuntimeMethod*))vm_1_jqw_m973788A2D76B90CB6EFD10A384624BA6BDC0BB5A_gshared)(__this, ___0_a, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
inline void vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, const RuntimeMethod*))vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jta_mD48EE241AE58FAC8FEF276573EFEC5E491FF4011 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, const RuntimeMethod*))vm_1_jta_mD48EE241AE58FAC8FEF276573EFEC5E491FF4011_gshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF (int32_t ___0_val1, int32_t ___1_val2, const RuntimeMethod* method) ;
inline void vm_1_jtb_m23BD45E1AFA0EE5A30DB75A0C81CD021E5A8A863 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, const RuntimeMethod*))vm_1_jtb_m23BD45E1AFA0EE5A30DB75A0C81CD021E5A8A863_gshared)(__this, ___0_a, method);
}
inline void Array_Resize_TisRuntimeObject_mE8D92C287251BAF8256D85E5829F749359EC334E (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918**, int32_t, const RuntimeMethod*))Array_Resize_TisRuntimeObject_mE8D92C287251BAF8256D85E5829F749359EC334E_gshared)(___0_array, ___1_newSize, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, const RuntimeMethod* method) ;
inline void vm_1_jqr_mA916E705F2C093EB7699E4A67AEA43F09B6C494A (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, RuntimeObject*, const RuntimeMethod*))vm_1_jqr_mA916E705F2C093EB7699E4A67AEA43F09B6C494A_gshared)(__this, ___0_a, method);
}
inline void vm_1_jrh_m115F6FD80B3BB9E84F20B5D9AFAF1013E2C459E7 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, int32_t, const RuntimeMethod*))vm_1_jrh_m115F6FD80B3BB9E84F20B5D9AFAF1013E2C459E7_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_BinarySearch_TisRuntimeObject_m0C39C82AF29428CA1CFFE2E303EC3AE0524AB972 (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_value, const RuntimeMethod* method)
{
	return ((  int32_t (*) (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisRuntimeObject_m0C39C82AF29428CA1CFFE2E303EC3AE0524AB972_gshared)(___0_array, ___1_index, ___2_length, ___3_value, method);
}
inline int32_t Array_BinarySearch_TisRuntimeObject_m5B818220FAB53B22E61917AC1A8AE36C1B1DA151 (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method)
{
	return ((  int32_t (*) (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, int32_t, int32_t, RuntimeObject*, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisRuntimeObject_m5B818220FAB53B22E61917AC1A8AE36C1B1DA151_gshared)(___0_array, ___1_index, ___2_length, ___3_value, ___4_comparer, method);
}
inline void vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, int32_t, const RuntimeMethod*))vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D_gshared)(__this, ___0_a, ___1_b, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB (RuntimeArray* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
inline int32_t Array_IndexOf_TisRuntimeObject_m4C0C698B1D627E6B3C3BE6DDA512E8E276DC6F73 (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, RuntimeObject* ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, RuntimeObject*, int32_t, int32_t, const RuntimeMethod*))Array_IndexOf_TisRuntimeObject_m4C0C698B1D627E6B3C3BE6DDA512E8E276DC6F73_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41 (RuntimeArray* ___0_sourceArray, int32_t ___1_sourceIndex, RuntimeArray* ___2_destinationArray, int32_t ___3_destinationIndex, int32_t ___4_length, const RuntimeMethod* method) ;
inline void vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9 (Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12*, const RuntimeMethod*))vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9_gshared)(___0_a, method);
}
inline int32_t vm_1_jrr_mA1F1198C471B1F395AEA8D7729052A884D9D8894 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, int32_t, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12*, const RuntimeMethod*))vm_1_jrr_mA1F1198C471B1F395AEA8D7729052A884D9D8894_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
inline vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* vm_1_jrn_m504027CC0038A4AC0D14E45722D13FA63C587A0B (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method)
{
	return ((  vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12*, const RuntimeMethod*))vm_1_jrn_m504027CC0038A4AC0D14E45722D13FA63C587A0B_gshared)(__this, ___0_a, method);
}
inline void vm_1__ctor_mE547B972E6FB2751122633EC958DB316A417723A (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, const RuntimeMethod*))vm_1__ctor_mE547B972E6FB2751122633EC958DB316A417723A_gshared)(__this, method);
}
inline bool Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_inline (Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method)
{
	return ((  bool (*) (Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12*, RuntimeObject*, const RuntimeMethod*))Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_gshared_inline)(__this, ___0_obj, method);
}
inline void vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, const RuntimeMethod*))vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jrw_m38EAD88A8BD51040D7E11D20E476B0B0DAA95FDA (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, int32_t, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12*, const RuntimeMethod*))vm_1_jrw_m38EAD88A8BD51040D7E11D20E476B0B0DAA95FDA_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline void Action_1_Invoke_mF2422B2DD29F74CE66F791C3F68E288EC7C3DB9E_inline (Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method)
{
	((  void (*) (Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87*, RuntimeObject*, const RuntimeMethod*))Action_1_Invoke_mF2422B2DD29F74CE66F791C3F68E288EC7C3DB9E_gshared_inline)(__this, ___0_obj, method);
}
inline void Enumerator__ctor_mEA294865A7DE74C50AC4AB4BDDE48A6E4A79C518 (Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1* __this, vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1*, vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, const RuntimeMethod*))Enumerator__ctor_mEA294865A7DE74C50AC4AB4BDDE48A6E4A79C518_gshared)(__this, ___0_l, method);
}
inline void vm_1__ctor_m848BE270B5FB70570B29C412DF7424829F0FCD75 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, int32_t, const RuntimeMethod*))vm_1__ctor_m848BE270B5FB70570B29C412DF7424829F0FCD75_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsc_mDA1DDEDB33F7B57B935FB63A6F3E19D1E2465340 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, int32_t, const RuntimeMethod*))vm_1_jsc_mDA1DDEDB33F7B57B935FB63A6F3E19D1E2465340_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsh_m628FE9C74689902D113E70B54AA9DDBDDBFA4EBD (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsh_m628FE9C74689902D113E70B54AA9DDBDDBFA4EBD_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsi_m6347EFE7C2DE1EC7BCAB4576C7EF4A6D7E3A0DE5 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsi_m6347EFE7C2DE1EC7BCAB4576C7EF4A6D7E3A0DE5_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jse_m835217CC874D52AA45C316079BE94270BF2CAB51 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jse_m835217CC874D52AA45C316079BE94270BF2CAB51_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_LastIndexOf_TisRuntimeObject_m71A883897624019E6587A0716169FDF72475BC3D (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, RuntimeObject* ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, RuntimeObject*, int32_t, int32_t, const RuntimeMethod*))Array_LastIndexOf_TisRuntimeObject_m71A883897624019E6587A0716169FDF72475BC3D_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, RuntimeObject* ___1_actualValue, String_t* ___2_message, const RuntimeMethod* method) ;
inline int32_t vm_1_jrz_m2ACDE04F6A8EEA471AEB1575AC990A543A02FD13 (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, RuntimeObject*, const RuntimeMethod*))vm_1_jrz_m2ACDE04F6A8EEA471AEB1575AC990A543A02FD13_gshared)(__this, ___0_a, method);
}
inline void vm_1_jso_mC98806E5ED172DC40859325AAC1ED0DF952493BF (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, int32_t, const RuntimeMethod*))vm_1_jso_mC98806E5ED172DC40859325AAC1ED0DF952493BF_gshared)(__this, ___0_a, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___0_message, const RuntimeMethod* method) ;
inline void Array_Reverse_TisRuntimeObject_m06FF2E5011A594BEE1AF5EC3AEA51997A9812FE1 (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, int32_t, int32_t, const RuntimeMethod*))Array_Reverse_TisRuntimeObject_m06FF2E5011A594BEE1AF5EC3AEA51997A9812FE1_gshared)(___0_array, ___1_index, ___2_length, method);
}
inline Comparer_1_t0A03F9FBBEA32FB1528366652D3D38513E8B1137* Comparer_1_get_Default_mBE201B8DE0399BC709123B087F2215883366753F (const RuntimeMethod* method)
{
	return ((  Comparer_1_t0A03F9FBBEA32FB1528366652D3D38513E8B1137* (*) (const RuntimeMethod*))Comparer_1_get_Default_mBE201B8DE0399BC709123B087F2215883366753F_gshared)(method);
}
inline void Array_Sort_TisRuntimeObject_mF8C07FB088390BE91CF3D4F9C8C4AC052B3FBCBA (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method)
{
	((  void (*) (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_Sort_TisRuntimeObject_mF8C07FB088390BE91CF3D4F9C8C4AC052B3FBCBA_gshared)(___0_array, ___1_index, ___2_length, ___3_comparer, method);
}
inline void Array_Sort_TisRuntimeObject_mFC83E20748A5276FAA7611C2DCFCAE00737CF389 (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_array, Comparison_1_t62E531E7B8260E2C6C2718C3BDB8CF8655139645* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, Comparison_1_t62E531E7B8260E2C6C2718C3BDB8CF8655139645*, const RuntimeMethod*))Array_Sort_TisRuntimeObject_mFC83E20748A5276FAA7611C2DCFCAE00737CF389_gshared)(___0_array, ___1_comparison, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900 (RuntimeArray* ___0_sourceArray, RuntimeArray* ___1_destinationArray, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, const RuntimeMethod* method) ;
inline Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 vm_1_GetEnumerator_mF1392E21E75D1A055861A3B564BD716790F038FC (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 (*) (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*, const RuntimeMethod*))vm_1_GetEnumerator_mF1392E21E75D1A055861A3B564BD716790F038FC_gshared)(__this, method);
}
inline void vm_1_jsf_m8D3D90158E2858D32250E8FB70C23CE6F77DA53C (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, RuntimeObject*, const RuntimeMethod*))vm_1_jsf_m8D3D90158E2858D32250E8FB70C23CE6F77DA53C_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqx_mA1698342E198DE7AA9DB3364B95E665501DA5FAD (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, RuntimeObject*, const RuntimeMethod*))vm_1_jqx_mA1698342E198DE7AA9DB3364B95E665501DA5FAD_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqw_m7E0FA1F417C73876816C780512AE5CFF0F3900C7 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, RuntimeObject*, const RuntimeMethod*))vm_1_jqw_m7E0FA1F417C73876816C780512AE5CFF0F3900C7_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, const RuntimeMethod*))vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jta_m5F71638512BB2BA1FAA798FEC6C5003EBBE08B70 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, const RuntimeMethod*))vm_1_jta_m5F71638512BB2BA1FAA798FEC6C5003EBBE08B70_gshared)(__this, method);
}
inline void vm_1_jtb_m66F4E0F7FC56F90209B9AE7071BA48850B647447 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, const RuntimeMethod*))vm_1_jtb_m66F4E0F7FC56F90209B9AE7071BA48850B647447_gshared)(__this, ___0_a, method);
}
inline void Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C**, int32_t, const RuntimeMethod*))Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04_gshared)(___0_array, ___1_newSize, method);
}
inline void vm_1_jqr_mBC4D592A5E222BCE68861AC5B639AE19B0EA3EBC (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, float, const RuntimeMethod*))vm_1_jqr_mBC4D592A5E222BCE68861AC5B639AE19B0EA3EBC_gshared)(__this, ___0_a, method);
}
inline void vm_1_jrh_m9D75277A3AA8C381C89493F3A774E4E6D62B8EBF (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, const RuntimeMethod*))vm_1_jrh_m9D75277A3AA8C381C89493F3A774E4E6D62B8EBF_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m9C818DD66A1602A12D30F5B73B7FB1929B02A37B (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, float ___3_value, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, int32_t, float, const RuntimeMethod*))Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m9C818DD66A1602A12D30F5B73B7FB1929B02A37B_gshared)(___0_array, ___1_index, ___2_length, ___3_value, method);
}
inline int32_t Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, float ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, int32_t, float, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395_gshared)(___0_array, ___1_index, ___2_length, ___3_value, ___4_comparer, method);
}
inline void vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, int32_t, const RuntimeMethod*))vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, float ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, float, int32_t, int32_t, const RuntimeMethod*))Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline void vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, const RuntimeMethod*))vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA_gshared)(___0_a, method);
}
inline int32_t vm_1_jrr_mDC075755988BC99E4AA06CE24CA2BEAA5B382EC4 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, int32_t, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, const RuntimeMethod*))vm_1_jrr_mDC075755988BC99E4AA06CE24CA2BEAA5B382EC4_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* vm_1_jrn_mA6941E1458B16DDBD5D01A6022E96AFAF3D6E812 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method)
{
	return ((  vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, const RuntimeMethod*))vm_1_jrn_mA6941E1458B16DDBD5D01A6022E96AFAF3D6E812_gshared)(__this, ___0_a, method);
}
inline void vm_1__ctor_m714D8C2ED2A259FB6AE5F0B46CD6E277629B5A85 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, const RuntimeMethod*))vm_1__ctor_m714D8C2ED2A259FB6AE5F0B46CD6E277629B5A85_gshared)(__this, method);
}
inline bool Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* __this, float ___0_obj, const RuntimeMethod* method)
{
	return ((  bool (*) (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, float, const RuntimeMethod*))Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_gshared_inline)(__this, ___0_obj, method);
}
inline void vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, const RuntimeMethod*))vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jrw_mD6A7C95162DB2A64144AB4ED7BF448C995B4E94E (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, int32_t, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD*, const RuntimeMethod*))vm_1_jrw_mD6A7C95162DB2A64144AB4ED7BF448C995B4E94E_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline void Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_inline (Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* __this, float ___0_obj, const RuntimeMethod* method)
{
	((  void (*) (Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A*, float, const RuntimeMethod*))Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_gshared_inline)(__this, ___0_obj, method);
}
inline void Enumerator__ctor_m4105DC21D25FB85E9AD9667824352090AAEA8859 (Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D* __this, vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D*, vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, const RuntimeMethod*))Enumerator__ctor_m4105DC21D25FB85E9AD9667824352090AAEA8859_gshared)(__this, ___0_l, method);
}
inline void vm_1__ctor_mE016A4F18D45CD95FFC74102B6A2091B2E65724D (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, const RuntimeMethod*))vm_1__ctor_mE016A4F18D45CD95FFC74102B6A2091B2E65724D_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsc_m5A72E7BAB7C51231EAC363ED7F2B0D4A84E86A0C (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, int32_t, const RuntimeMethod*))vm_1_jsc_m5A72E7BAB7C51231EAC363ED7F2B0D4A84E86A0C_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsh_m81A2AB98586DEA871278AAD056638F3A6DAB0F64 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsh_m81A2AB98586DEA871278AAD056638F3A6DAB0F64_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsi_mDBAC5970911F4228A5027F59BC8273B9DEEC51C5 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsi_mDBAC5970911F4228A5027F59BC8273B9DEEC51C5_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jse_m998E2FD3B19D2B9285E720E5909608ADB4BFDACA (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, float ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, float, const RuntimeMethod*))vm_1_jse_m998E2FD3B19D2B9285E720E5909608ADB4BFDACA_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, float ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, float, int32_t, int32_t, const RuntimeMethod*))Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline int32_t vm_1_jrz_m7B93CEE6FD7D44F2D1D81B13521EBC3B4E72BD12 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, float, const RuntimeMethod*))vm_1_jrz_m7B93CEE6FD7D44F2D1D81B13521EBC3B4E72BD12_gshared)(__this, ___0_a, method);
}
inline void vm_1_jso_m937B0567B313BE7DE443D59F6361E1F459258D5C (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, int32_t, const RuntimeMethod*))vm_1_jso_m937B0567B313BE7DE443D59F6361E1F459258D5C_gshared)(__this, ___0_a, method);
}
inline void Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, int32_t, const RuntimeMethod*))Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8_gshared)(___0_array, ___1_index, ___2_length, method);
}
inline Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* Comparer_1_get_Default_m274A64D04DB3423C1B692B26E7B2218981F713D4 (const RuntimeMethod* method)
{
	return ((  Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* (*) (const RuntimeMethod*))Comparer_1_get_Default_m274A64D04DB3423C1B692B26E7B2218981F713D4_gshared)(method);
}
inline void Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method)
{
	((  void (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF_gshared)(___0_array, ___1_index, ___2_length, ___3_comparer, method);
}
inline void Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4F0C5938E183315C342F727129047120834D2572 (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_array, Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D*, const RuntimeMethod*))Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4F0C5938E183315C342F727129047120834D2572_gshared)(___0_array, ___1_comparison, method);
}
inline Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D vm_1_GetEnumerator_mD8DB065E76C73BF3EB17440A58F7BFAC49D3DB82 (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D (*) (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*, const RuntimeMethod*))vm_1_GetEnumerator_mD8DB065E76C73BF3EB17440A58F7BFAC49D3DB82_gshared)(__this, method);
}
inline void vm_1_jsf_m2DCE23359E1FAD100EF71B54730E28528A205DB1 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, RuntimeObject*, const RuntimeMethod*))vm_1_jsf_m2DCE23359E1FAD100EF71B54730E28528A205DB1_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqx_m3CB423F1FBDB96548C3FD4E5B91CD5FD8E0FA6E2 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, RuntimeObject*, const RuntimeMethod*))vm_1_jqx_m3CB423F1FBDB96548C3FD4E5B91CD5FD8E0FA6E2_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqw_m02A6800FAD1CDB6C9EB3F111A65DB61658806E4B (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, RuntimeObject*, const RuntimeMethod*))vm_1_jqw_m02A6800FAD1CDB6C9EB3F111A65DB61658806E4B_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, const RuntimeMethod*))vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jta_mE11E522E9B2CD873EA446AFF291E4CD72428E959 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, const RuntimeMethod*))vm_1_jta_mE11E522E9B2CD873EA446AFF291E4CD72428E959_gshared)(__this, method);
}
inline void vm_1_jtb_m343525A05667CAD5141491C3B44F77AF04D7DFC9 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, const RuntimeMethod*))vm_1_jtb_m343525A05667CAD5141491C3B44F77AF04D7DFC9_gshared)(__this, ___0_a, method);
}
inline void Array_Resize_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mC402516549017AC3D78D0AB47292FC0E1E417E2A (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA**, int32_t, const RuntimeMethod*))Array_Resize_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mC402516549017AC3D78D0AB47292FC0E1E417E2A_gshared)(___0_array, ___1_newSize, method);
}
inline void vm_1_jqr_m15E3A1FC650B9E7C606E33008EEC2DAC4E654735 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, const RuntimeMethod*))vm_1_jqr_m15E3A1FC650B9E7C606E33008EEC2DAC4E654735_gshared)(__this, ___0_a, method);
}
inline void vm_1_jrh_m9B46E89930919D6CBB08B3BB5CD34829848563AD (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, int32_t, const RuntimeMethod*))vm_1_jrh_m9B46E89930919D6CBB08B3BB5CD34829848563AD_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_BinarySearch_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mFB2D3DF9FE68AA5A8F54F4748EF11EE383AAFB7C (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, int32_t ___1_index, int32_t ___2_length, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___3_value, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, int32_t, int32_t, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, const RuntimeMethod*))Array_BinarySearch_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mFB2D3DF9FE68AA5A8F54F4748EF11EE383AAFB7C_gshared)(___0_array, ___1_index, ___2_length, ___3_value, method);
}
inline int32_t Array_BinarySearch_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m80906945C5E8B071C1468F0BA3158D1739CCECE2 (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, int32_t ___1_index, int32_t ___2_length, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, int32_t, int32_t, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m80906945C5E8B071C1468F0BA3158D1739CCECE2_gshared)(___0_array, ___1_index, ___2_length, ___3_value, ___4_comparer, method);
}
inline void vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, int32_t, const RuntimeMethod*))vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_IndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m219E6F4B5DE2B25B1A947ABC3163379BCB8A50D3 (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, int32_t, int32_t, const RuntimeMethod*))Array_IndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m219E6F4B5DE2B25B1A947ABC3163379BCB8A50D3_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline void vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE (Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265*, const RuntimeMethod*))vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE_gshared)(___0_a, method);
}
inline int32_t vm_1_jrr_m58CD72031E38A91646AD56A6FFF67A000428A98A (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, int32_t, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265*, const RuntimeMethod*))vm_1_jrr_m58CD72031E38A91646AD56A6FFF67A000428A98A_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* vm_1_jrn_mA3494601903D0E84D7DC263F3701FEDCF030F72F (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method)
{
	return ((  vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265*, const RuntimeMethod*))vm_1_jrn_mA3494601903D0E84D7DC263F3701FEDCF030F72F_gshared)(__this, ___0_a, method);
}
inline void vm_1__ctor_mCEA9F14085DB860C8DFE498DFC1475776FF12009 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, const RuntimeMethod*))vm_1__ctor_mCEA9F14085DB860C8DFE498DFC1475776FF12009_gshared)(__this, method);
}
inline bool Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_inline (Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_obj, const RuntimeMethod* method)
{
	return ((  bool (*) (Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265*, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, const RuntimeMethod*))Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_gshared_inline)(__this, ___0_obj, method);
}
inline void vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, const RuntimeMethod*))vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jrw_m2DB4FD3C333916562C53E6E42D909687C9EE546E (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, int32_t, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265*, const RuntimeMethod*))vm_1_jrw_m2DB4FD3C333916562C53E6E42D909687C9EE546E_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline void Action_1_Invoke_m01AB2E4264E51451A42B0AB4BE5271E42C0969E8_inline (Action_1_t53CE111E7F4FCDF6A3167B9D2E925BD54B7C7392* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_obj, const RuntimeMethod* method)
{
	((  void (*) (Action_1_t53CE111E7F4FCDF6A3167B9D2E925BD54B7C7392*, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, const RuntimeMethod*))Action_1_Invoke_m01AB2E4264E51451A42B0AB4BE5271E42C0969E8_gshared_inline)(__this, ___0_obj, method);
}
inline void Enumerator__ctor_m64FD39616CD32EACBD69D167DC49095F47BEB577 (Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB* __this, vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB*, vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, const RuntimeMethod*))Enumerator__ctor_m64FD39616CD32EACBD69D167DC49095F47BEB577_gshared)(__this, ___0_l, method);
}
inline void vm_1__ctor_m48ECCE91E9AF19674479AF7DE3CF75EA41BB7C74 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, int32_t, const RuntimeMethod*))vm_1__ctor_m48ECCE91E9AF19674479AF7DE3CF75EA41BB7C74_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsc_mC570C0BCE938502ABF852E98F11712A3618A6EF8 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, int32_t, const RuntimeMethod*))vm_1_jsc_mC570C0BCE938502ABF852E98F11712A3618A6EF8_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsh_m1646E18C94A46959D6CBC9D899A7B2003352C1D6 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsh_m1646E18C94A46959D6CBC9D899A7B2003352C1D6_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsi_m7D68890D9BB3D694451A713A9655439381348404 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsi_m7D68890D9BB3D694451A713A9655439381348404_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jse_mFEAB944C47DDD38FE37825DCF4417BF37D7917E4 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, const RuntimeMethod*))vm_1_jse_mFEAB944C47DDD38FE37825DCF4417BF37D7917E4_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_LastIndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m8748626BFF2BBDACABA764DBB6C58226B4D040E2 (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, int32_t, int32_t, const RuntimeMethod*))Array_LastIndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m8748626BFF2BBDACABA764DBB6C58226B4D040E2_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline int32_t vm_1_jrz_mF56F5047C8D44D34E2032702E206F6FFB76FC018 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, const RuntimeMethod*))vm_1_jrz_mF56F5047C8D44D34E2032702E206F6FFB76FC018_gshared)(__this, ___0_a, method);
}
inline void vm_1_jso_m1B40745509C9D00A91480AD5A830D99683D47396 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, int32_t, const RuntimeMethod*))vm_1_jso_m1B40745509C9D00A91480AD5A830D99683D47396_gshared)(__this, ___0_a, method);
}
inline void Array_Reverse_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mCC1AB67AFDF08055ABFCDC04308D463F1E51248F (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, int32_t, int32_t, const RuntimeMethod*))Array_Reverse_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mCC1AB67AFDF08055ABFCDC04308D463F1E51248F_gshared)(___0_array, ___1_index, ___2_length, method);
}
inline Comparer_1_t095EAC66FACE53D1D737138022C8D558069BC256* Comparer_1_get_Default_m12E629E60599069DD356F55D62EA65EAECCB21AB (const RuntimeMethod* method)
{
	return ((  Comparer_1_t095EAC66FACE53D1D737138022C8D558069BC256* (*) (const RuntimeMethod*))Comparer_1_get_Default_m12E629E60599069DD356F55D62EA65EAECCB21AB_gshared)(method);
}
inline void Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mEE2AB976A22700EE843CDA735D2F25455CE7272E (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method)
{
	((  void (*) (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mEE2AB976A22700EE843CDA735D2F25455CE7272E_gshared)(___0_array, ___1_index, ___2_length, ___3_comparer, method);
}
inline void Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mDB68FEAF836C170695AAB044EC25344FDB2C8B9E (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_array, Comparison_1_tD427FF87F078C99B12F84011F64FE5A8F9D91B23* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, Comparison_1_tD427FF87F078C99B12F84011F64FE5A8F9D91B23*, const RuntimeMethod*))Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mDB68FEAF836C170695AAB044EC25344FDB2C8B9E_gshared)(___0_array, ___1_comparison, method);
}
inline Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB vm_1_GetEnumerator_m4BBBDA4CFD956D439476FD68F051AA2DF82605A3 (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB (*) (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*, const RuntimeMethod*))vm_1_GetEnumerator_m4BBBDA4CFD956D439476FD68F051AA2DF82605A3_gshared)(__this, method);
}
inline void vm_1_jsf_m5AEEC7CF5E8312014B14CFFDE5883068A3EE9E4B (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, RuntimeObject*, const RuntimeMethod*))vm_1_jsf_m5AEEC7CF5E8312014B14CFFDE5883068A3EE9E4B_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqx_m6E7D9FA9544E368ADE213F41DCF09ADA5AA532E0 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, RuntimeObject*, const RuntimeMethod*))vm_1_jqx_m6E7D9FA9544E368ADE213F41DCF09ADA5AA532E0_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqw_mDDCABB241B75168B4FEC5543704085F7CDD1322D (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, RuntimeObject*, const RuntimeMethod*))vm_1_jqw_mDDCABB241B75168B4FEC5543704085F7CDD1322D_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, const RuntimeMethod*))vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jta_m0005328DF0DDEDB529AEEF366F261701FF7191B7 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, const RuntimeMethod*))vm_1_jta_m0005328DF0DDEDB529AEEF366F261701FF7191B7_gshared)(__this, method);
}
inline void vm_1_jtb_m403330450EA82D8FECBCCE8ECA4B178A13032C23 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, const RuntimeMethod*))vm_1_jtb_m403330450EA82D8FECBCCE8ECA4B178A13032C23_gshared)(__this, ___0_a, method);
}
inline void Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA**, int32_t, const RuntimeMethod*))Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049_gshared)(___0_array, ___1_newSize, method);
}
inline void vm_1_jqr_m6643416ACEA74453B5675C2D3D3A4AFC9D821EA7 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))vm_1_jqr_m6643416ACEA74453B5675C2D3D3A4AFC9D821EA7_gshared)(__this, ___0_a, method);
}
inline void vm_1_jrh_m1B6D586AF0195E3C24C14B205A9691E4D5B3691B (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, const RuntimeMethod*))vm_1_jrh_m1B6D586AF0195E3C24C14B205A9691E4D5B3691B_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mB8ECA9F55A4358C7D7D0505F6335A78750502FDB (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___3_value, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, int32_t, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mB8ECA9F55A4358C7D7D0505F6335A78750502FDB_gshared)(___0_array, ___1_index, ___2_length, ___3_value, method);
}
inline int32_t Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, int32_t, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2_gshared)(___0_array, ___1_index, ___2_length, ___3_value, ___4_comparer, method);
}
inline void vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, int32_t, const RuntimeMethod*))vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, int32_t, int32_t, const RuntimeMethod*))Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline void vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137 (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, const RuntimeMethod*))vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137_gshared)(___0_a, method);
}
inline int32_t vm_1_jrr_m5526089832812C6EB5DE8D861EC9DE3A2704ACDB (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, int32_t, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, const RuntimeMethod*))vm_1_jrr_m5526089832812C6EB5DE8D861EC9DE3A2704ACDB_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* vm_1_jrn_m514CE203E3167EA6D2F2BD1B8536473CDA40D091 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method)
{
	return ((  vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, const RuntimeMethod*))vm_1_jrn_m514CE203E3167EA6D2F2BD1B8536473CDA40D091_gshared)(__this, ___0_a, method);
}
inline void vm_1__ctor_mAAF35836D64AD66E3019EC02391C5F8A0E881953 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, const RuntimeMethod*))vm_1__ctor_mAAF35836D64AD66E3019EC02391C5F8A0E881953_gshared)(__this, method);
}
inline bool Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method)
{
	return ((  bool (*) (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_gshared_inline)(__this, ___0_obj, method);
}
inline void vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, const RuntimeMethod*))vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jrw_m321FE91A387837D44783CE33A35754A5F6A78B4E (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, int32_t, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95*, const RuntimeMethod*))vm_1_jrw_m321FE91A387837D44783CE33A35754A5F6A78B4E_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline void Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_inline (Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method)
{
	((  void (*) (Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_gshared_inline)(__this, ___0_obj, method);
}
inline void Enumerator__ctor_m3B7DCF3473B13131FC97AB3D210CB402BC55D4F4 (Enumerator_tD68896F57547B447260EF227D258AD2155162A3C* __this, vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_tD68896F57547B447260EF227D258AD2155162A3C*, vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, const RuntimeMethod*))Enumerator__ctor_m3B7DCF3473B13131FC97AB3D210CB402BC55D4F4_gshared)(__this, ___0_l, method);
}
inline void vm_1__ctor_m8BED55AABA4F488B1FE71DACB87A5B43491B83D3 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, const RuntimeMethod*))vm_1__ctor_m8BED55AABA4F488B1FE71DACB87A5B43491B83D3_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsc_m4B87FBF0747645A6C2DE4B444A2DDE17795B1B3E (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, int32_t, const RuntimeMethod*))vm_1_jsc_m4B87FBF0747645A6C2DE4B444A2DDE17795B1B3E_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsh_m51C8725A2D3EBF27F9EB9C04E23BE591BFE2D933 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsh_m51C8725A2D3EBF27F9EB9C04E23BE591BFE2D933_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsi_m6262D1253FF1FE6AC847189FEAC9C3EAD7089CA3 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsi_m6262D1253FF1FE6AC847189FEAC9C3EAD7089CA3_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jse_mFB89268DA956969C6E40E9BE76309441B0D882E0 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))vm_1_jse_mFB89268DA956969C6E40E9BE76309441B0D882E0_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, int32_t, int32_t, const RuntimeMethod*))Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline int32_t vm_1_jrz_m406BAF321591F9C6B994FB3CBBF7817C37A4FD52 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*))vm_1_jrz_m406BAF321591F9C6B994FB3CBBF7817C37A4FD52_gshared)(__this, ___0_a, method);
}
inline void vm_1_jso_m606FF13E021815FF69D85B346CFBAB44767EAC2F (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, int32_t, const RuntimeMethod*))vm_1_jso_m606FF13E021815FF69D85B346CFBAB44767EAC2F_gshared)(__this, ___0_a, method);
}
inline void Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, int32_t, const RuntimeMethod*))Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3_gshared)(___0_array, ___1_index, ___2_length, method);
}
inline Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* Comparer_1_get_Default_m77CF4606E152FBF45E30CBB1A44494A34750F94A (const RuntimeMethod* method)
{
	return ((  Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* (*) (const RuntimeMethod*))Comparer_1_get_Default_m77CF4606E152FBF45E30CBB1A44494A34750F94A_gshared)(method);
}
inline void Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8 (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method)
{
	((  void (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8_gshared)(___0_array, ___1_index, ___2_length, ___3_comparer, method);
}
inline void Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mBE761BE0E1B934F55927B9EF1F7332433A52D06F (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_array, Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65*, const RuntimeMethod*))Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mBE761BE0E1B934F55927B9EF1F7332433A52D06F_gshared)(___0_array, ___1_comparison, method);
}
inline Enumerator_tD68896F57547B447260EF227D258AD2155162A3C vm_1_GetEnumerator_m4F9ACA1A5978D904F2C63C0DF379E8ADF1C64CB2 (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_tD68896F57547B447260EF227D258AD2155162A3C (*) (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*, const RuntimeMethod*))vm_1_GetEnumerator_m4F9ACA1A5978D904F2C63C0DF379E8ADF1C64CB2_gshared)(__this, method);
}
inline void vm_1_jsf_m6D992F0EA47F1A982F1C3A986998C212BA4D52BC (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, RuntimeObject*, const RuntimeMethod*))vm_1_jsf_m6D992F0EA47F1A982F1C3A986998C212BA4D52BC_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqx_mCE749E9A7878FAE51CC1DAC7501DF2D83F100BB2 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, RuntimeObject*, const RuntimeMethod*))vm_1_jqx_mCE749E9A7878FAE51CC1DAC7501DF2D83F100BB2_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqw_mB85DBB73011D682CB13F092F3C89C5826B9354D2 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, RuntimeObject*, const RuntimeMethod*))vm_1_jqw_mB85DBB73011D682CB13F092F3C89C5826B9354D2_gshared)(__this, ___0_a, method);
}
inline void vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, const RuntimeMethod*))vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jta_m21CE4D4D3AA28D1E91AB2686AC32C5E86BA112C9 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, const RuntimeMethod*))vm_1_jta_m21CE4D4D3AA28D1E91AB2686AC32C5E86BA112C9_gshared)(__this, method);
}
inline void vm_1_jtb_m7CE61B21D2400F200B6E2B7377E871A77D04A2A0 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, const RuntimeMethod*))vm_1_jtb_m7CE61B21D2400F200B6E2B7377E871A77D04A2A0_gshared)(__this, ___0_a, method);
}
inline void Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C**, int32_t, const RuntimeMethod*))Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81_gshared)(___0_array, ___1_newSize, method);
}
inline void vm_1_jqr_mA223C2438858B4F8995CC9E1A38487500F78C364 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))vm_1_jqr_mA223C2438858B4F8995CC9E1A38487500F78C364_gshared)(__this, ___0_a, method);
}
inline void vm_1_jrh_mCD0C31AF5C1539CC0E1621613309841554B9D633 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, const RuntimeMethod*))vm_1_jrh_mCD0C31AF5C1539CC0E1621613309841554B9D633_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mAED93F7B6422EE8D865822B3F937F98C6BC38C63 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___3_value, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, int32_t, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mAED93F7B6422EE8D865822B3F937F98C6BC38C63_gshared)(___0_array, ___1_index, ___2_length, ___3_value, method);
}
inline int32_t Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___3_value, RuntimeObject* ___4_comparer, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, int32_t, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, RuntimeObject*, const RuntimeMethod*))Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F_gshared)(___0_array, ___1_index, ___2_length, ___3_value, ___4_comparer, method);
}
inline void vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, int32_t, const RuntimeMethod*))vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, int32_t, int32_t, const RuntimeMethod*))Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline void vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69 (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method)
{
	((  void (*) (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, const RuntimeMethod*))vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69_gshared)(___0_a, method);
}
inline int32_t vm_1_jrr_m817891AE7C8EADB2640F6999EF9513C7386D292A (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, int32_t, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, const RuntimeMethod*))vm_1_jrr_m817891AE7C8EADB2640F6999EF9513C7386D292A_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* vm_1_jrn_m8D2112E051C6ABB23A6D732EA6E3F61328BBF7DC (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method)
{
	return ((  vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, const RuntimeMethod*))vm_1_jrn_m8D2112E051C6ABB23A6D732EA6E3F61328BBF7DC_gshared)(__this, ___0_a, method);
}
inline void vm_1__ctor_mD74162518EACEEBFEA2615A9FE92215E0F44173A (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, const RuntimeMethod*))vm_1__ctor_mD74162518EACEEBFEA2615A9FE92215E0F44173A_gshared)(__this, method);
}
inline bool Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method)
{
	return ((  bool (*) (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_gshared_inline)(__this, ___0_obj, method);
}
inline void vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, const RuntimeMethod*))vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9_gshared)(__this, ___0_a, method);
}
inline int32_t vm_1_jrw_m546BA48B3EEF7D1B40F9D57A223FC5D73B9026EA (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, int32_t, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B*, const RuntimeMethod*))vm_1_jrw_m546BA48B3EEF7D1B40F9D57A223FC5D73B9026EA_gshared)(__this, ___0_a, ___1_b, ___2_c, method);
}
inline void Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_inline (Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method)
{
	((  void (*) (Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_gshared_inline)(__this, ___0_obj, method);
}
inline void Enumerator__ctor_mB008C586E6CC7DE689ED66821671D7F8008EA30A (Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0* __this, vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0*, vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, const RuntimeMethod*))Enumerator__ctor_mB008C586E6CC7DE689ED66821671D7F8008EA30A_gshared)(__this, ___0_l, method);
}
inline void vm_1__ctor_m09D758B9BEF50D922D267004F626F3B6166A11D6 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, const RuntimeMethod*))vm_1__ctor_m09D758B9BEF50D922D267004F626F3B6166A11D6_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsc_mA0B0B37A08B3F28536B940C61D8E5776046731B7 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, int32_t, const RuntimeMethod*))vm_1_jsc_mA0B0B37A08B3F28536B940C61D8E5776046731B7_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsh_m998147E1F2EF3A74CE9AB2FF2CFBE53375A48BD9 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsh_m998147E1F2EF3A74CE9AB2FF2CFBE53375A48BD9_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jsi_m69D0712E911F83FCF134FEFEE245D6F3EE3F241D (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, RuntimeObject*, const RuntimeMethod*))vm_1_jsi_m69D0712E911F83FCF134FEFEE245D6F3EE3F241D_gshared)(__this, ___0_a, ___1_b, method);
}
inline void vm_1_jse_m57735BC3CFCE57FA162DEBCCCEF1AABD3567B863 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_b, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))vm_1_jse_m57735BC3CFCE57FA162DEBCCCEF1AABD3567B863_gshared)(__this, ___0_a, ___1_b, method);
}
inline int32_t Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_value, int32_t ___2_startIndex, int32_t ___3_count, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, int32_t, int32_t, const RuntimeMethod*))Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB_gshared)(___0_array, ___1_value, ___2_startIndex, ___3_count, method);
}
inline int32_t vm_1_jrz_m6A5C3E7416FFF7691079ABD0C084CF5C4ACAED79 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method)
{
	return ((  int32_t (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*))vm_1_jrz_m6A5C3E7416FFF7691079ABD0C084CF5C4ACAED79_gshared)(__this, ___0_a, method);
}
inline void vm_1_jso_m540B35DE6AD75634D7AE0A83FBB48E83CC8A9C8E (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method)
{
	((  void (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, int32_t, const RuntimeMethod*))vm_1_jso_m540B35DE6AD75634D7AE0A83FBB48E83CC8A9C8E_gshared)(__this, ___0_a, method);
}
inline void Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, int32_t, const RuntimeMethod*))Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084_gshared)(___0_array, ___1_index, ___2_length, method);
}
inline Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* Comparer_1_get_Default_m90062886491261D5C06DB7265536F99C4C692544 (const RuntimeMethod* method)
{
	return ((  Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* (*) (const RuntimeMethod*))Comparer_1_get_Default_m90062886491261D5C06DB7265536F99C4C692544_gshared)(method);
}
inline void Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, int32_t ___1_index, int32_t ___2_length, RuntimeObject* ___3_comparer, const RuntimeMethod* method)
{
	((  void (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5_gshared)(___0_array, ___1_index, ___2_length, ___3_comparer, method);
}
inline void Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m5ADAEF4F229323891438DE1C1BA1EDE875FE0F25 (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_array, Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7* ___1_comparison, const RuntimeMethod* method)
{
	((  void (*) (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7*, const RuntimeMethod*))Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m5ADAEF4F229323891438DE1C1BA1EDE875FE0F25_gshared)(___0_array, ___1_comparison, method);
}
inline Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 vm_1_GetEnumerator_m58D3B3B3B2AC58C9C98DA45697A001290831D818 (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 (*) (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*, const RuntimeMethod*))vm_1_GetEnumerator_m58D3B3B3B2AC58C9C98DA45697A001290831D818_gshared)(__this, method);
}
inline void Enumerator__ctor_mD2FFC99D278EFCC8DE93E3F8ADD442422A26A0B0 (Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A* __this, vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* ___0_l, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A*, vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, const RuntimeMethod*))Enumerator__ctor_mD2FFC99D278EFCC8DE93E3F8ADD442422A26A0B0_gshared)(__this, ___0_l, method);
}
inline RuntimeObject* Activator_CreateInstance_TisRuntimeObject_m62506836177F0F862A8D619638BF37F48721F138 (const RuntimeMethod* method)
{
	return ((  RuntimeObject* (*) (const RuntimeMethod*))Activator_CreateInstance_TisRuntimeObject_m62506836177F0F862A8D619638BF37F48721F138_gshared)(method);
}
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mE547B972E6FB2751122633EC958DB316A417723A_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = ((vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m95F4AEB16998D1EEFB918902D7236A4705C982DA_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m7233245354C6BA3562DE8ECD3CA47BE52BC75BCF(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = ((vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_m583B2C8334A7BCCE383FF13026ADDB4A89B12DB4(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_7 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbzm = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		vm_1_jqw_m973788A2D76B90CB6EFD10A384624BA6BDC0BB5A(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mF93906EF9CDC9B6603CCA995D4F8A5A7D3FC178A_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m848BE270B5FB70570B29C412DF7424829F0FCD75_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = ___0_a;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbzn = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_mA916E705F2C093EB7699E4A67AEA43F09B6C494A_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = __this->___bbzm;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		int32_t L_3 = __this->___bbzn;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		RuntimeObject* L_6 = ___0_a;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (RuntimeObject*)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = __this->___bbzm;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = vm_1_jta_mD48EE241AE58FAC8FEF276573EFEC5E491FF4011(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		vm_1_jtb_m23BD45E1AFA0EE5A30DB75A0C81CD021E5A8A863(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* vm_1_jqt_m956A1970E1B75F2ADDC2AE8B999B1C9CAE827959_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* V_1 = NULL;
	int32_t V_2 = 0;
	RuntimeObject* V_3 = NULL;
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = __this->___bbzm;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918** L_4 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918**)(&__this->___bbzm);
		int32_t L_5 = ___0_a;
		Array_Resize_TisRuntimeObject_mE8D92C287251BAF8256D85E5829F749359EC334E(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((&V_3), sizeof(RuntimeObject*));
		RuntimeObject* L_11 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (RuntimeObject*)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbzn = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqu_m4D81F04BBED258EEAA2D356B4725079DBC399CD5_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = __this->___bbzm;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		vm_1_jtb_m23BD45E1AFA0EE5A30DB75A0C81CD021E5A8A863(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_m973788A2D76B90CB6EFD10A384624BA6BDC0BB5A_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		NullCheck(L_4);
		InterfaceActionInvoker2< ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbzn;
		int32_t L_8 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_m583B2C8334A7BCCE383FF13026ADDB4A89B12DB4_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				RuntimeObject* L_5;
				L_5 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				RuntimeObject* L_6 = V_1;
				vm_1_jqr_mA916E705F2C093EB7699E4A67AEA43F09B6C494A(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqy_mA0E029B1D9F1BBF371F52EF83D544B089D98170F_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* L_0 = ___0_a;
		vm_1_jsf_m7233245354C6BA3562DE8ECD3CA47BE52BC75BCF(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbzn;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* L_5 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_6 = __this->___bbzm;
		int32_t L_7 = __this->___bbzn;
		NullCheck(L_5);
		vm_1_jrh_m115F6FD80B3BB9E84F20B5D9AFAF1013E2C459E7(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbzn;
		int32_t L_9 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqz_m82AFC71E3F1C4BA67347348AA13632556F618537_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m7233245354C6BA3562DE8ECD3CA47BE52BC75BCF(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		vm_1_jqw_m973788A2D76B90CB6EFD10A384624BA6BDC0BB5A(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_m583B2C8334A7BCCE383FF13026ADDB4A89B12DB4(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jra_m42B306065FDBC94DDFBACF2F4C575982F171F30D_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		RuntimeObject* L_2 = ___0_a;
		int32_t L_3;
		L_3 = Array_BinarySearch_TisRuntimeObject_m0C39C82AF29428CA1CFFE2E303EC3AE0524AB972(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 22));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrb_m938ACADA955061DE1D452B7015DE14F832B9CCC0_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		RuntimeObject* L_2 = ___0_a;
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = Array_BinarySearch_TisRuntimeObject_m5B818220FAB53B22E61917AC1A8AE36C1B1DA151(L_0, 0, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrc_mF61BF16490E0605DD1DA8194833441E341F2BED0_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = Array_BinarySearch_TisRuntimeObject_m5B818220FAB53B22E61917AC1A8AE36C1B1DA151(L_2, L_3, L_4, L_5, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrd_m46A471B31241A56EAB149ED45A9EB355BEB7C7D4_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = __this->___bbzm;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbzn = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jre_mED68127C9800833DFCBCB85C500AC0D39E12E074_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		RuntimeObject* L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisRuntimeObject_m4C0C698B1D627E6B3C3BE6DDA512E8E276DC6F73(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrg_mA956FC9E78492B1BC96592263B19536A5752D8DA_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_a, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_m115F6FD80B3BB9E84F20B5D9AFAF1013E2C459E7_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jri_mB9134EC90BA73294AC6354F30CCFD5F70B014705_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jrj_mEFD4855A66F61F637072292B08CBC4E4F2C4A2C4_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_mA1F1198C471B1F395AEA8D7729052A884D9D8894(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jrk_m4208635085FB5CBCA72EE1F50C968DCF60492C55_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	RuntimeObject* V_1 = NULL;
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_mA1F1198C471B1F395AEA8D7729052A884D9D8894(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((&V_1), sizeof(RuntimeObject*));
		RuntimeObject* L_5 = V_1;
		return L_5;
	}

IL_0023:
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_6 = __this->___bbzm;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		RuntimeObject* L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9_gshared (Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* vm_1_jrm_mE87600D3428D945829592C3100A7689A14596B4E_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_1 = ___0_a;
		vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* L_2;
		L_2 = vm_1_jrn_m504027CC0038A4AC0D14E45722D13FA63C587A0B(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* vm_1_jrn_m504027CC0038A4AC0D14E45722D13FA63C587A0B_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* V_0 = NULL;
	int32_t V_1 = 0;
	{
		vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* L_0 = (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_mE547B972E6FB2751122633EC958DB316A417723A(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_1 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* L_7 = V_0;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_8 = __this->___bbzm;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		RuntimeObject* L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		NullCheck(L_7);
		vm_1_jqr_mA916E705F2C093EB7699E4A67AEA43F09B6C494A(L_7, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbzn;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jro_m28EA80DE6E69BE42F96913B6D18B0552BC03DFEC_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_mA1F1198C471B1F395AEA8D7729052A884D9D8894(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrp_mAB31B1C5EF8130BA3F4CF3BCDAF54EB59AB15DE7_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4 = ___0_a;
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_5 = ___1_b;
		int32_t L_6;
		L_6 = vm_1_jrr_mA1F1198C471B1F395AEA8D7729052A884D9D8894(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrq_m955FE79AD5CDE431FB7AE47A1E37B90257CBADF1_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_5 = ___2_c;
		int32_t L_6;
		L_6 = vm_1_jrr_mA1F1198C471B1F395AEA8D7729052A884D9D8894(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_mA1F1198C471B1F395AEA8D7729052A884D9D8894_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_3 = ___2_c;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_4 = __this->___bbzm;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		RuntimeObject* L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		bool L_8;
		L_8 = Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_inline(L_3, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jrs_m57B08B16E717CE544D812CFF59111993DDA39413_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	RuntimeObject* V_1 = NULL;
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_m38EAD88A8BD51040D7E11D20E476B0B0DAA95FDA(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_5 = __this->___bbzm;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(RuntimeObject*));
		RuntimeObject* L_9 = V_1;
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrt_m395F0110AFFE799A95CD8DABFF270E267B048AD6_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_m38EAD88A8BD51040D7E11D20E476B0B0DAA95FDA(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jru_mF039B59C192BA29ABBC6993DC27BC003076EAB98_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_3 = ___1_b;
		int32_t L_4;
		L_4 = vm_1_jrw_m38EAD88A8BD51040D7E11D20E476B0B0DAA95FDA(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrv_m642FA45C007AB360D828E9F5742665C709FA6264_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_7 = ___2_c;
		int32_t L_8;
		L_8 = vm_1_jrw_m38EAD88A8BD51040D7E11D20E476B0B0DAA95FDA(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_m38EAD88A8BD51040D7E11D20E476B0B0DAA95FDA_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_2 = ___2_c;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		RuntimeObject* L_7 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_2);
		bool L_8;
		L_8 = Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_inline(L_2, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrx_mA4875CEDEC6C34D3FCA341A67842FA459AF55346_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* L_2 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		RuntimeObject* L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		Action_1_Invoke_mF2422B2DD29F74CE66F791C3F68E288EC7C3DB9E_inline(L_2, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 36));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 vm_1_GetEnumerator_mF1392E21E75D1A055861A3B564BD716790F038FC_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_mEA294865A7DE74C50AC4AB4BDDE48A6E4A79C518((&L_0), __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* vm_1_jry_mFF2CD1E36F57FE6FDF1941C37FC4629AB4E8BBAA_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_8 = V_0;
		int32_t L_9 = ___1_b;
		vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* L_10 = (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_m848BE270B5FB70570B29C412DF7424829F0FCD75(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_m2ACDE04F6A8EEA471AEB1575AC990A543A02FD13_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		RuntimeObject* L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisRuntimeObject_m4C0C698B1D627E6B3C3BE6DDA512E8E276DC6F73(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsa_mEEE19B5F08BF1AA94BA2D75D68023997E4DFB909_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = __this->___bbzm;
		RuntimeObject* L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbzn;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = Array_IndexOf_TisRuntimeObject_m4C0C698B1D627E6B3C3BE6DDA512E8E276DC6F73(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)), il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsb_mAFCD4A5D6DAABAB583168B7B0FA2BE1E3098001D_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_8 = __this->___bbzm;
		RuntimeObject* L_9 = ___0_a;
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = Array_IndexOf_TisRuntimeObject_m4C0C698B1D627E6B3C3BE6DDA512E8E276DC6F73(L_8, L_9, L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_mDA1DDEDB33F7B57B935FB63A6F3E19D1E2465340_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbzn;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_5 = __this->___bbzm;
		int32_t L_6 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_7 = __this->___bbzm;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbzn;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbzn;
		int32_t L_13 = ___1_b;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_15 = __this->___bbzm;
		int32_t L_16 = __this->___bbzn;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_m835217CC874D52AA45C316079BE94270BF2CAB51_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbzn;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		vm_1_jsc_mDA1DDEDB33F7B57B935FB63A6F3E19D1E2465340(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		RuntimeObject* L_6 = ___1_b;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (RuntimeObject*)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m7233245354C6BA3562DE8ECD3CA47BE52BC75BCF_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsg_m2A4E10B3BC6A454FE36118A6AC4646A60179B05C_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		vm_1_jsf_m7233245354C6BA3562DE8ECD3CA47BE52BC75BCF(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbzn;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_4 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_5 = V_0;
		vm_1_jrh_m115F6FD80B3BB9E84F20B5D9AFAF1013E2C459E7(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbzn;
		vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_8 = V_0;
		NullCheck(L_8);
		vm_1_jsc_mDA1DDEDB33F7B57B935FB63A6F3E19D1E2465340(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_9 = V_0;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_10 = __this->___bbzm;
		int32_t L_11 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		vm_1_jsh_m628FE9C74689902D113E70B54AA9DDBDDBFA4EBD(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		vm_1_jsi_m6347EFE7C2DE1EC7BCAB4576C7EF4A6D7E3A0DE5(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m628FE9C74689902D113E70B54AA9DDBDDBFA4EBD_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		vm_1_jqs_m33451E4111BB7E0DF566E1BE6E81C0344771B8D6(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		vm_1_jsc_mDA1DDEDB33F7B57B935FB63A6F3E19D1E2465340(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_6 = __this->___bbzm;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_m6347EFE7C2DE1EC7BCAB4576C7EF4A6D7E3A0DE5_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				RuntimeObject* L_5;
				L_5 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				RuntimeObject* L_8 = V_1;
				vm_1_jse_m835217CC874D52AA45C316079BE94270BF2CAB51(__this, L_7, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 43));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsj_m8617CB008CA956D5F409302359C1DD5F78FFF69C_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		RuntimeObject* L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisRuntimeObject_m71A883897624019E6587A0716169FDF72475BC3D(L_0, L_1, ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsk_m1D9B75FA36A58365CCF9EBF12AF2084BC10DAD05_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_m7F60AC1396DEFC09032A1BC2160AD7DB89F81B10(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = __this->___bbzm;
		RuntimeObject* L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = Array_LastIndexOf_TisRuntimeObject_m71A883897624019E6587A0716169FDF72475BC3D(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)), il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsl_mA1A6BEF18805854CD129CC306E681E618F7D2A9F_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_16 = __this->___bbzm;
		RuntimeObject* L_17 = ___0_a;
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = Array_LastIndexOf_TisRuntimeObject_m71A883897624019E6587A0716169FDF72475BC3D(L_16, L_17, L_18, L_19, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsm_mF0077D45F1FCD639A171DAA0E843257E2EB3AE12_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		int32_t L_1;
		L_1 = vm_1_jrz_m2ACDE04F6A8EEA471AEB1575AC990A543A02FD13(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 45));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		vm_1_jso_mC98806E5ED172DC40859325AAC1ED0DF952493BF(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsn_m16F062BA34E918A186E4E95D4DCFB8D61A983D5F_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_1 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbzn;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_14 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_15 = __this->___bbzm;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		RuntimeObject* L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_14);
		bool L_19;
		L_19 = Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_inline(L_14, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_20 = __this->___bbzm;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_23 = __this->___bbzm;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		RuntimeObject* L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_22), (RuntimeObject*)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbzn;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_32 = __this->___bbzm;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbzn = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_mC98806E5ED172DC40859325AAC1ED0DF952493BF_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		vm_1_jsc_mDA1DDEDB33F7B57B935FB63A6F3E19D1E2465340(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jsp_m95AD2E106C2CA02C0CFC597B3215546D96A44733_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	RuntimeObject* V_1 = NULL;
	{
		int32_t L_0 = __this->___bbzn;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbzn;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		RuntimeObject* L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_7 = __this->___bbzm;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(RuntimeObject*));
		RuntimeObject* L_9 = V_1;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (RuntimeObject*)L_9);
		int32_t L_10 = __this->___bbzn;
		__this->___bbzn = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsq_m123610154A19BFABE28544D9F76B220A6319345F_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		vm_1_jsc_mDA1DDEDB33F7B57B935FB63A6F3E19D1E2465340(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsr_m003747E966CA97601F67F0197EECEB3A91D14A2E_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Array_Reverse_TisRuntimeObject_m06FF2E5011A594BEE1AF5EC3AEA51997A9812FE1(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jss_mA1F35185BE2040D7E2D0CD3805DAC3AA58053419_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Array_Reverse_TisRuntimeObject_m06FF2E5011A594BEE1AF5EC3AEA51997A9812FE1(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jst_m4DB08682AA915FDCFD86B28A8C378DF6F3DB0906_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Comparer_1_t0A03F9FBBEA32FB1528366652D3D38513E8B1137* L_2;
		L_2 = Comparer_1_get_Default_mBE201B8DE0399BC709123B087F2215883366753F(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		Array_Sort_TisRuntimeObject_mF8C07FB088390BE91CF3D4F9C8C4AC052B3FBCBA(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsu_m342F04058C449DE87E1078617F53E9B5496BD0C5_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		RuntimeObject* L_2 = ___0_a;
		Array_Sort_TisRuntimeObject_mF8C07FB088390BE91CF3D4F9C8C4AC052B3FBCBA(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsv_m92A8EE2BB2ADF362C291824F54B5652E1D546F7B_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Comparison_1_t62E531E7B8260E2C6C2718C3BDB8CF8655139645* ___0_a, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		Comparison_1_t62E531E7B8260E2C6C2718C3BDB8CF8655139645* L_1 = ___0_a;
		Array_Sort_TisRuntimeObject_mFC83E20748A5276FAA7611C2DCFCAE00737CF389(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsw_m4F88AF033EA9E41BCA9A9D6B24AE408D69DB98AC_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDEFC2351DEB8CA399EE6B24BB149FBFA6D23930D(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		Array_Sort_TisRuntimeObject_mF8C07FB088390BE91CF3D4F9C8C4AC052B3FBCBA(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* vm_1_jsx_m339BD3FEB565C757F589B6317D018AEB16CD8128_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbzn;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = V_0;
		int32_t L_4 = __this->___bbzn;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsy_m17E85B25B7893AC6A549B68F098AD752B66B115D_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbzn;
		vm_1_jtb_m23BD45E1AFA0EE5A30DB75A0C81CD021E5A8A863(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsz_m89AFA74245F10539200738288D69E3469E393A8E_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mDA69752C999BCD18E79205CFBB8138AB1264F8B9(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* L_1 = ___0_a;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_mD48EE241AE58FAC8FEF276573EFEC5E491FF4011_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = __this->___bbzm;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m23BD45E1AFA0EE5A30DB75A0C81CD021E5A8A863_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbzn;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918** L_3 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918**)(&__this->___bbzm);
		int32_t L_4 = ___0_a;
		Array_Resize_TisRuntimeObject_mE8D92C287251BAF8256D85E5829F749359EC334E(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtc_m8995F6F8607E1360203A6F9F2908956421DFBF32_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 L_0;
		L_0 = vm_1_GetEnumerator_mF1392E21E75D1A055861A3B564BD716790F038FC(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtd_mE5EB222A61CCE4DA4D29B599AD3C1340547BFBE6_gshared (vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 L_0;
		L_0 = vm_1_GetEnumerator_mF1392E21E75D1A055861A3B564BD716790F038FC(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t30DDE8B39EC192B2569EAFF6790B2362A2DD15C1 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__cctor_mAFA1124FBE3607610EB4BD16E7B466D0CE9C5B3C_gshared (const RuntimeMethod* method) 
{
	{
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_0 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((vm_1_t7F6749B62CEC1CECB728C1712B0E79EC44E81948_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m714D8C2ED2A259FB6AE5F0B46CD6E277629B5A85_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = ((vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m0A0F2C8F34C7ACBEE18EE3CBBEE52231CB7AA7FD_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m8D3D90158E2858D32250E8FB70C23CE6F77DA53C(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = ((vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_mA1698342E198DE7AA9DB3364B95E665501DA5FAD(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_7 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbzm = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		vm_1_jqw_m7E0FA1F417C73876816C780512AE5CFF0F3900C7(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mFCAC2F6EC3AF58E16C8C182F1CC148AE5753E0BC_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mE016A4F18D45CD95FFC74102B6A2091B2E65724D_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = ___0_a;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbzn = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_mBC4D592A5E222BCE68861AC5B639AE19B0EA3EBC_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbzm;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		int32_t L_3 = __this->___bbzn;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		float L_6 = ___0_a;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (float)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbzm;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = vm_1_jta_m5F71638512BB2BA1FAA798FEC6C5003EBBE08B70(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		vm_1_jtb_m66F4E0F7FC56F90209B9AE7071BA48850B647447(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* vm_1_jqt_mF2780E74678839C0C91F0A84C8131C1400A494B7_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* V_1 = NULL;
	int32_t V_2 = 0;
	float V_3 = 0.0f;
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbzm;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C** L_4 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C**)(&__this->___bbzm);
		int32_t L_5 = ___0_a;
		Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((&V_3), sizeof(float));
		float L_11 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (float)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbzn = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqu_m9FE747B8A45AEB7A49FD9996ED18AD2E5347918C_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbzm;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		vm_1_jtb_m66F4E0F7FC56F90209B9AE7071BA48850B647447(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_m7E0FA1F417C73876816C780512AE5CFF0F3900C7_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		NullCheck(L_4);
		InterfaceActionInvoker2< SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbzn;
		int32_t L_8 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_mA1698342E198DE7AA9DB3364B95E665501DA5FAD_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	float V_1 = 0.0f;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				float L_5;
				L_5 = InterfaceFuncInvoker0< float >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				float L_6 = V_1;
				vm_1_jqr_mBC4D592A5E222BCE68861AC5B639AE19B0EA3EBC(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqy_m3302A593BF3CF59CF1D690370288FE79D8B024AE_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* L_0 = ___0_a;
		vm_1_jsf_m8D3D90158E2858D32250E8FB70C23CE6F77DA53C(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbzn;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* L_5 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = __this->___bbzm;
		int32_t L_7 = __this->___bbzn;
		NullCheck(L_5);
		vm_1_jrh_m9D75277A3AA8C381C89493F3A774E4E6D62B8EBF(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbzn;
		int32_t L_9 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqz_m12851A9831C8521D140DC9DC81B454C148AB484B_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m8D3D90158E2858D32250E8FB70C23CE6F77DA53C(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		vm_1_jqw_m7E0FA1F417C73876816C780512AE5CFF0F3900C7(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_mA1698342E198DE7AA9DB3364B95E665501DA5FAD(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jra_m76500B045CEAC94F1315A65E303391AEF4BC9FDE_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		float L_2 = ___0_a;
		int32_t L_3;
		L_3 = Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m9C818DD66A1602A12D30F5B73B7FB1929B02A37B(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 22));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrb_mB2564FF990191FAD4670DB481E9786E10F35DDFA_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		float L_2 = ___0_a;
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395(L_0, 0, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrc_mD33B3882E766A0E02868EEFEA873951A61A2B79B_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, float ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		float L_5 = ___2_c;
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = Array_BinarySearch_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m95B7C2BAA1A1E7FF65E4539C686A8F526F77E395(L_2, L_3, L_4, L_5, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrd_m83BD00A929EB1CEAB98461CDCB476507B1160797_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbzm;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbzn = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jre_m51F0956100BF46FB9B1D1F2D66EF515C6EA0396D_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		float L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrg_m833707A60599ADF4DE638BE42F9CA88373E6B277_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_m9D75277A3AA8C381C89493F3A774E4E6D62B8EBF_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jri_m82E4116C85DA7D22418251CAC3DF02D986142F3F_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jrj_m6AA361126E9442C464970FB26D66F71C9CE45323_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_mDC075755988BC99E4AA06CE24CA2BEAA5B382EC4(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float vm_1_jrk_mFC83F595D4E0F92F2FC24D84A2051BE9999DA726_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	float V_1 = 0.0f;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_mDC075755988BC99E4AA06CE24CA2BEAA5B382EC4(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((&V_1), sizeof(float));
		float L_5 = V_1;
		return L_5;
	}

IL_0023:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = __this->___bbzm;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		float L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA_gshared (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* vm_1_jrm_mE99236A25A9970BC7A4E53B3AF17519C370EFF20_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_1 = ___0_a;
		vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* L_2;
		L_2 = vm_1_jrn_mA6941E1458B16DDBD5D01A6022E96AFAF3D6E812(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* vm_1_jrn_mA6941E1458B16DDBD5D01A6022E96AFAF3D6E812_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* V_0 = NULL;
	int32_t V_1 = 0;
	{
		vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* L_0 = (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_m714D8C2ED2A259FB6AE5F0B46CD6E277629B5A85(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_1 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		float L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* L_7 = V_0;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_8 = __this->___bbzm;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		float L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		NullCheck(L_7);
		vm_1_jqr_mBC4D592A5E222BCE68861AC5B639AE19B0EA3EBC(L_7, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbzn;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jro_m3929B080E56AF8EC9A1B8D57F87B94069E7FBCE5_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_mDC075755988BC99E4AA06CE24CA2BEAA5B382EC4(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrp_m33B3BC0CCA540300F92802C7484B1F7B31074638_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4 = ___0_a;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_5 = ___1_b;
		int32_t L_6;
		L_6 = vm_1_jrr_mDC075755988BC99E4AA06CE24CA2BEAA5B382EC4(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrq_m355D5AFB9E684FDE81742AB41AE6D44D132B5781_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_5 = ___2_c;
		int32_t L_6;
		L_6 = vm_1_jrr_mDC075755988BC99E4AA06CE24CA2BEAA5B382EC4(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_mDC075755988BC99E4AA06CE24CA2BEAA5B382EC4_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_3 = ___2_c;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = __this->___bbzm;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		float L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		bool L_8;
		L_8 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_3, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float vm_1_jrs_m64354393EC2B4EE1F71909C3A7EB87B55660A263_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	float V_1 = 0.0f;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_mD6A7C95162DB2A64144AB4ED7BF448C995B4E94E(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbzm;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		float L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(float));
		float L_9 = V_1;
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrt_mC6C5C2F9792DBA28006AC6031C1BAEF805A82875_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_mD6A7C95162DB2A64144AB4ED7BF448C995B4E94E(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jru_m7B3FB3328820D15615C10A13243F58E32E9D7F5B_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_3 = ___1_b;
		int32_t L_4;
		L_4 = vm_1_jrw_mD6A7C95162DB2A64144AB4ED7BF448C995B4E94E(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrv_m7E65F7C75C9BB4542D4AC3AE585FB07F2BDAE371_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_7 = ___2_c;
		int32_t L_8;
		L_8 = vm_1_jrw_mD6A7C95162DB2A64144AB4ED7BF448C995B4E94E(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_mD6A7C95162DB2A64144AB4ED7BF448C995B4E94E_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_2 = ___2_c;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		float L_7 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_2);
		bool L_8;
		L_8 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_2, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrx_m41D69625539A50D3D3FEE82A48D0FAB67AFF9F57_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* L_2 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		float L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_inline(L_2, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 36));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D vm_1_GetEnumerator_mD8DB065E76C73BF3EB17440A58F7BFAC49D3DB82_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_m4105DC21D25FB85E9AD9667824352090AAEA8859((&L_0), __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* vm_1_jry_m3D38A7D417FFAFEC99B16C0C50DC0E689F6BA2A0_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_8 = V_0;
		int32_t L_9 = ___1_b;
		vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* L_10 = (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_mE016A4F18D45CD95FFC74102B6A2091B2E65724D(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_m7B93CEE6FD7D44F2D1D81B13521EBC3B4E72BD12_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		float L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsa_m34C417B7AC9F338BE59947E328DDEF814502BA38_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbzm;
		float L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbzn;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)), il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsb_m7F3449BB0A4613CAA6192D2F030624FA4801B444_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_8 = __this->___bbzm;
		float L_9 = ___0_a;
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = Array_IndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m858F1C0E1DD59AF384654973FA814AC359896F57(L_8, L_9, L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_m5A72E7BAB7C51231EAC363ED7F2B0D4A84E86A0C_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbzn;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbzm;
		int32_t L_6 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_7 = __this->___bbzm;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbzn;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbzn;
		int32_t L_13 = ___1_b;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_15 = __this->___bbzm;
		int32_t L_16 = __this->___bbzn;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_m998E2FD3B19D2B9285E720E5909608ADB4BFDACA_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, float ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbzn;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		vm_1_jsc_m5A72E7BAB7C51231EAC363ED7F2B0D4A84E86A0C(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		float L_6 = ___1_b;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (float)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m8D3D90158E2858D32250E8FB70C23CE6F77DA53C_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsg_m998501E0639269A9FB0C326158D35F6FC8C315A8_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		vm_1_jsf_m8D3D90158E2858D32250E8FB70C23CE6F77DA53C(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbzn;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_4 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = V_0;
		vm_1_jrh_m9D75277A3AA8C381C89493F3A774E4E6D62B8EBF(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbzn;
		vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_8 = V_0;
		NullCheck(L_8);
		vm_1_jsc_m5A72E7BAB7C51231EAC363ED7F2B0D4A84E86A0C(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_9 = V_0;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_10 = __this->___bbzm;
		int32_t L_11 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		vm_1_jsh_m81A2AB98586DEA871278AAD056638F3A6DAB0F64(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		vm_1_jsi_mDBAC5970911F4228A5027F59BC8273B9DEEC51C5(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m81A2AB98586DEA871278AAD056638F3A6DAB0F64_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		vm_1_jqs_m212599F22F5B62550CC1D37B4D508768C46D91B1(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		vm_1_jsc_m5A72E7BAB7C51231EAC363ED7F2B0D4A84E86A0C(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = __this->___bbzm;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_mDBAC5970911F4228A5027F59BC8273B9DEEC51C5_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	float V_1 = 0.0f;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				float L_5;
				L_5 = InterfaceFuncInvoker0< float >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				float L_8 = V_1;
				vm_1_jse_m998E2FD3B19D2B9285E720E5909608ADB4BFDACA(__this, L_7, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 43));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsj_m3A934DC05540FFD697CD28CF53F829E91BE6B4B5_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		float L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739(L_0, L_1, ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsk_mA9397AD34782C292C29887C7106F6C107062A0B0_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_m45A8221CBC9F5143879A80C456A9AE20E2599BD9(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = __this->___bbzm;
		float L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)), il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsl_m551790751CE13ECAC7AA0F769D146B27C816C09E_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_16 = __this->___bbzm;
		float L_17 = ___0_a;
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = Array_LastIndexOf_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m5828CE6FEB3BA43326FFAC8DB31AB2828091E739(L_16, L_17, L_18, L_19, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsm_m3D6421AAAC88B33B8170FEC9AB596F3A35B06718_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, float ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		float L_0 = ___0_a;
		int32_t L_1;
		L_1 = vm_1_jrz_m7B93CEE6FD7D44F2D1D81B13521EBC3B4E72BD12(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 45));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		vm_1_jso_m937B0567B313BE7DE443D59F6361E1F459258D5C(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsn_mCCBC05E45603E21CE7E965A700C901A4F8CD1793_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_1 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		float L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbzn;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_14 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_15 = __this->___bbzm;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		float L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_14);
		bool L_19;
		L_19 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_14, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_20 = __this->___bbzm;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_23 = __this->___bbzm;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		float L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_22), (float)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbzn;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_32 = __this->___bbzm;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbzn = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_m937B0567B313BE7DE443D59F6361E1F459258D5C_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		vm_1_jsc_m5A72E7BAB7C51231EAC363ED7F2B0D4A84E86A0C(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float vm_1_jsp_m4E7F66DFC178D8F1B5FC5A24656039A7DCC8B881_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	float V_1 = 0.0f;
	{
		int32_t L_0 = __this->___bbzn;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbzn;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		float L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_7 = __this->___bbzm;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(float));
		float L_9 = V_1;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (float)L_9);
		int32_t L_10 = __this->___bbzn;
		__this->___bbzn = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsq_m16E6F6F3160A79285E5A32D9BE1036C41F44CB5B_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		vm_1_jsc_m5A72E7BAB7C51231EAC363ED7F2B0D4A84E86A0C(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsr_mD0037B760E897F5933295CDE30EA3379053ECF6F_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jss_mCA7C54EB4D97BEDA14ED427F5674488E17F4C41F_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Array_Reverse_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_mD41090447225BE17383C1E8369E166FB72991CE8(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jst_mAD3161FA5DCFD70F6B154A2C55B582A44E13509C_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Comparer_1_tE191E68CB394DD255CCA7A56F4D1DEFED0BD3FDB* L_2;
		L_2 = Comparer_1_get_Default_m274A64D04DB3423C1B692B26E7B2218981F713D4(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsu_mF1E9A05089EBD893E6328F502F28D06CC6DEC666_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		RuntimeObject* L_2 = ___0_a;
		Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsv_mBE760B86EFBA09CCE70D814FD364F29CC8B74599_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D* ___0_a, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		Comparison_1_t11F78E54645546468696C9CAAB9785713FDD3C1D* L_1 = ___0_a;
		Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m4F0C5938E183315C342F727129047120834D2572(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsw_m5E8C103B28A6C5FB3D2765010C07107DC0848439_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m0EC346EF8460EA9AD8DD8A7B135769546A26C281(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		Array_Sort_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m7FDDF374B16885120D44BAE29B0FC6700486F5CF(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* vm_1_jsx_mE5AD1B0CA2CF5CF6396F15A7E122BC0B512F67DC_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbzn;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_1 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = V_0;
		int32_t L_4 = __this->___bbzn;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsy_mC93B2CD75AEEB7BD23C6B77FA210C5795E4A6E76_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbzn;
		vm_1_jtb_m66F4E0F7FC56F90209B9AE7071BA48850B647447(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsz_m3AB1B571E87E5A7DCAA8662B1BF99AAA3719123F_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m336007B96AC512366E27E2DF664BC3830F0504DA(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* L_1 = ___0_a;
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		float L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_m5F71638512BB2BA1FAA798FEC6C5003EBBE08B70_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = __this->___bbzm;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m66F4E0F7FC56F90209B9AE7071BA48850B647447_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbzn;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C** L_3 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C**)(&__this->___bbzm);
		int32_t L_4 = ___0_a;
		Array_Resize_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m879C2A54DAFE78F46D1185B50ED527EE182BFB04(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtc_mFCB9535FB80F5D51067674CFAC9FE6392F57D4BC_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D L_0;
		L_0 = vm_1_GetEnumerator_mD8DB065E76C73BF3EB17440A58F7BFAC49D3DB82(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtd_mC8EC37445F520C749C6E0C6CF637184354005AA7_gshared (vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D L_0;
		L_0 = vm_1_GetEnumerator_mD8DB065E76C73BF3EB17440A58F7BFAC49D3DB82(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t38F79A5FF903E73340C7616EE4A03AF560F67D4D L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__cctor_mE593D6A4892273A715209A70445AF400D8A42FE9_gshared (const RuntimeMethod* method) 
{
	{
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((vm_1_tC89761E3AFA314FF2423226530C09F311954EAB8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mCEA9F14085DB860C8DFE498DFC1475776FF12009_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = ((vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mF79A437F9C64863E3DDAA166628D4AE80125B472_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m2DCE23359E1FAD100EF71B54730E28528A205DB1(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_3 = ((vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_m3CB423F1FBDB96548C3FD4E5B91CD5FD8E0FA6E2(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_7 = (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)(SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbzm = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		vm_1_jqw_m02A6800FAD1CDB6C9EB3F111A65DB61658806E4B(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m6ACEDCA004FABE960E5CB392669B9ED4BA333B6F_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_3 = (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)(SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m48ECCE91E9AF19674479AF7DE3CF75EA41BB7C74_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = ___0_a;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbzn = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_m15E3A1FC650B9E7C606E33008EEC2DAC4E654735_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_1 = __this->___bbzm;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		int32_t L_3 = __this->___bbzn;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_6 = ___0_a;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_3 = __this->___bbzm;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = vm_1_jta_mE11E522E9B2CD873EA446AFF291E4CD72428E959(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		vm_1_jtb_m343525A05667CAD5141491C3B44F77AF04D7DFC9(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* vm_1_jqt_mC58CDBB1609642C38C5F70776AC63C6DFFA03E4E_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* V_1 = NULL;
	int32_t V_2 = 0;
	SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE V_3;
	memset((&V_3), 0, sizeof(V_3));
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_1 = __this->___bbzm;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA** L_4 = (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA**)(&__this->___bbzm);
		int32_t L_5 = ___0_a;
		Array_Resize_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mC402516549017AC3D78D0AB47292FC0E1E417E2A(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((&V_3), sizeof(SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE));
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_11 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbzn = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqu_m214AED65778E78D61523837A8DEA658BA63E599F_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_3 = __this->___bbzm;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		vm_1_jtb_m343525A05667CAD5141491C3B44F77AF04D7DFC9(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_m02A6800FAD1CDB6C9EB3F111A65DB61658806E4B_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		NullCheck(L_4);
		InterfaceActionInvoker2< SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbzn;
		int32_t L_8 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_m3CB423F1FBDB96548C3FD4E5B91CD5FD8E0FA6E2_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_5;
				L_5 = InterfaceFuncInvoker0< SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_6 = V_1;
				vm_1_jqr_m15E3A1FC650B9E7C606E33008EEC2DAC4E654735(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqy_m682BB0E2ED6EF5659A70145728A6433C72596E67_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* L_0 = ___0_a;
		vm_1_jsf_m2DCE23359E1FAD100EF71B54730E28528A205DB1(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbzn;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* L_5 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_6 = __this->___bbzm;
		int32_t L_7 = __this->___bbzn;
		NullCheck(L_5);
		vm_1_jrh_m9B46E89930919D6CBB08B3BB5CD34829848563AD(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbzn;
		int32_t L_9 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqz_m35E0F92A809A4D55C00F35162C47E941236CFCC4_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m2DCE23359E1FAD100EF71B54730E28528A205DB1(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		vm_1_jqw_m02A6800FAD1CDB6C9EB3F111A65DB61658806E4B(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_m3CB423F1FBDB96548C3FD4E5B91CD5FD8E0FA6E2(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jra_m60883BD55E5FA3EFC0AE8A46EAB0CBD33782B11F_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_2 = ___0_a;
		int32_t L_3;
		L_3 = Array_BinarySearch_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mFB2D3DF9FE68AA5A8F54F4748EF11EE383AAFB7C(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 22));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrb_m084AA9B338354928F41245628E9764E4051A3BF2_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_2 = ___0_a;
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = Array_BinarySearch_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m80906945C5E8B071C1468F0BA3158D1739CCECE2(L_0, 0, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrc_mAC5BC0E9B761382B1D6664A0F20CEF6B885C7B6E_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_5 = ___2_c;
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = Array_BinarySearch_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m80906945C5E8B071C1468F0BA3158D1739CCECE2(L_2, L_3, L_4, L_5, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrd_mAE6A20BBAA888706DFFC0C2ED86B873DE03F9599_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_1 = __this->___bbzm;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbzn = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jre_m2A894086F7F6BF8E0BF46966FB5FF26B43F92582_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m219E6F4B5DE2B25B1A947ABC3163379BCB8A50D3(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrg_m0B2DDD1B1B1A16264CB7A87F04758B16F60F11E8_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_m9B46E89930919D6CBB08B3BB5CD34829848563AD_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jri_mF0FCE0CBB807C3EEE5547CE1551A90596B9F6BB9_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jrj_m4E549541A670ECAD889BDB5450D06543EE310C05_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_m58CD72031E38A91646AD56A6FFF67A000428A98A(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE vm_1_jrk_m2528F3F96A9D68A598BD38D389C09AFD6E71CAA3_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_m58CD72031E38A91646AD56A6FFF67A000428A98A(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((&V_1), sizeof(SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE));
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_5 = V_1;
		return L_5;
	}

IL_0023:
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_6 = __this->___bbzm;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE_gshared (Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* vm_1_jrm_mCD39D366C50C60F7A06C54B6D7F40391CC9ECC28_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_1 = ___0_a;
		vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* L_2;
		L_2 = vm_1_jrn_mA3494601903D0E84D7DC263F3701FEDCF030F72F(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* vm_1_jrn_mA3494601903D0E84D7DC263F3701FEDCF030F72F_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* V_0 = NULL;
	int32_t V_1 = 0;
	{
		vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* L_0 = (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_mCEA9F14085DB860C8DFE498DFC1475776FF12009(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_1 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* L_7 = V_0;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_8 = __this->___bbzm;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		NullCheck(L_7);
		vm_1_jqr_m15E3A1FC650B9E7C606E33008EEC2DAC4E654735(L_7, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbzn;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jro_m6829F30D1895FB9EDD6A0FA1CC6E8A65FD6680FE_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_m58CD72031E38A91646AD56A6FFF67A000428A98A(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrp_mBA6F62EE9302EB2D2D1348E39A686E39B29B0EB8_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4 = ___0_a;
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_5 = ___1_b;
		int32_t L_6;
		L_6 = vm_1_jrr_m58CD72031E38A91646AD56A6FFF67A000428A98A(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrq_mE4F15186C4F504F33F016D0E866E8DF921153BAF_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_5 = ___2_c;
		int32_t L_6;
		L_6 = vm_1_jrr_m58CD72031E38A91646AD56A6FFF67A000428A98A(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_m58CD72031E38A91646AD56A6FFF67A000428A98A_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_3 = ___2_c;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_4 = __this->___bbzm;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		bool L_8;
		L_8 = Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_inline(L_3, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE vm_1_jrs_m7C90AE69E5A5B89DB8F2CCA46D650E9B8FBA8DC4_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_m2DB4FD3C333916562C53E6E42D909687C9EE546E(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_5 = __this->___bbzm;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE));
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_9 = V_1;
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrt_m12A5E645B0252884EA431AE475F389E91944EA0C_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_m2DB4FD3C333916562C53E6E42D909687C9EE546E(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jru_m288D9480BD2061F33EDF79EF84E04B4FEE6BC606_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_3 = ___1_b;
		int32_t L_4;
		L_4 = vm_1_jrw_m2DB4FD3C333916562C53E6E42D909687C9EE546E(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrv_mBB9DD9559D3E70429B13B1FAABA02F7EADC0E947_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_7 = ___2_c;
		int32_t L_8;
		L_8 = vm_1_jrw_m2DB4FD3C333916562C53E6E42D909687C9EE546E(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_m2DB4FD3C333916562C53E6E42D909687C9EE546E_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_2 = ___2_c;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_7 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_2);
		bool L_8;
		L_8 = Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_inline(L_2, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrx_mAB4A6C85642BC3E63D78530C1401955B1B4F6E1C_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Action_1_t53CE111E7F4FCDF6A3167B9D2E925BD54B7C7392* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Action_1_t53CE111E7F4FCDF6A3167B9D2E925BD54B7C7392* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t53CE111E7F4FCDF6A3167B9D2E925BD54B7C7392* L_2 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		Action_1_Invoke_m01AB2E4264E51451A42B0AB4BE5271E42C0969E8_inline(L_2, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 36));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB vm_1_GetEnumerator_m4BBBDA4CFD956D439476FD68F051AA2DF82605A3_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_m64FD39616CD32EACBD69D167DC49095F47BEB577((&L_0), __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* vm_1_jry_m0095E44D8BB4B77B69DF320D469F2D343B0D74F1_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_3 = (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)(SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_8 = V_0;
		int32_t L_9 = ___1_b;
		vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* L_10 = (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_m48ECCE91E9AF19674479AF7DE3CF75EA41BB7C74(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_mF56F5047C8D44D34E2032702E206F6FFB76FC018_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m219E6F4B5DE2B25B1A947ABC3163379BCB8A50D3(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsa_mE1329D5E6683B79FB6F9999A2D4BB2CF04CF1B59_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_1 = __this->___bbzm;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbzn;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = Array_IndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m219E6F4B5DE2B25B1A947ABC3163379BCB8A50D3(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)), il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsb_mD49DB2C9C7C01BE7238A01054D915924B272BE85_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_8 = __this->___bbzm;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_9 = ___0_a;
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = Array_IndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m219E6F4B5DE2B25B1A947ABC3163379BCB8A50D3(L_8, L_9, L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_mC570C0BCE938502ABF852E98F11712A3618A6EF8_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbzn;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_5 = __this->___bbzm;
		int32_t L_6 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_7 = __this->___bbzm;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbzn;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbzn;
		int32_t L_13 = ___1_b;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_15 = __this->___bbzm;
		int32_t L_16 = __this->___bbzn;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_mFEAB944C47DDD38FE37825DCF4417BF37D7917E4_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbzn;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		vm_1_jsc_mC570C0BCE938502ABF852E98F11712A3618A6EF8(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_6 = ___1_b;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m2DCE23359E1FAD100EF71B54730E28528A205DB1_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsg_m31A6B87A0CAA474686701ADAB10E7502F4052855_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		vm_1_jsf_m2DCE23359E1FAD100EF71B54730E28528A205DB1(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbzn;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_4 = (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)(SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_5 = V_0;
		vm_1_jrh_m9B46E89930919D6CBB08B3BB5CD34829848563AD(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbzn;
		vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_8 = V_0;
		NullCheck(L_8);
		vm_1_jsc_mC570C0BCE938502ABF852E98F11712A3618A6EF8(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_9 = V_0;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_10 = __this->___bbzm;
		int32_t L_11 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		vm_1_jsh_m1646E18C94A46959D6CBC9D899A7B2003352C1D6(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		vm_1_jsi_m7D68890D9BB3D694451A713A9655439381348404(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m1646E18C94A46959D6CBC9D899A7B2003352C1D6_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		vm_1_jqs_m1BD7B4BB1F0C21B09709F4060FBE02E70774244B(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		vm_1_jsc_mC570C0BCE938502ABF852E98F11712A3618A6EF8(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_6 = __this->___bbzm;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_m7D68890D9BB3D694451A713A9655439381348404_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_5;
				L_5 = InterfaceFuncInvoker0< SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_8 = V_1;
				vm_1_jse_mFEAB944C47DDD38FE37825DCF4417BF37D7917E4(__this, L_7, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 43));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsj_m41B37B1E4D58C9A4E020EC7B4705364A4FB8DC98_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m8748626BFF2BBDACABA764DBB6C58226B4D040E2(L_0, L_1, ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsk_m4F2ACB1022F372C281602698ED5A6B9DB96F128C_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_mA7C418D6319AEB3F58728E28B7C706301152C78B(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_1 = __this->___bbzm;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = Array_LastIndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m8748626BFF2BBDACABA764DBB6C58226B4D040E2(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)), il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsl_m83E2976EF2EEACF1226CB2C447555DF5B95CD504_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_16 = __this->___bbzm;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_17 = ___0_a;
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = Array_LastIndexOf_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_m8748626BFF2BBDACABA764DBB6C58226B4D040E2(L_16, L_17, L_18, L_19, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsm_mFDC1E86CFFD9F40F61A14417B86E3085D8FD5BF7_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_0 = ___0_a;
		int32_t L_1;
		L_1 = vm_1_jrz_mF56F5047C8D44D34E2032702E206F6FFB76FC018(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 45));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		vm_1_jso_m1B40745509C9D00A91480AD5A830D99683D47396(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsn_mEB13BC1F4B3B9717CF6BC4A5044ADB1CBAC48736_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_1 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbzn;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_14 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_15 = __this->___bbzm;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_14);
		bool L_19;
		L_19 = Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_inline(L_14, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_20 = __this->___bbzm;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_23 = __this->___bbzm;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_22), (SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbzn;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_32 = __this->___bbzm;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbzn = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_m1B40745509C9D00A91480AD5A830D99683D47396_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		vm_1_jsc_mC570C0BCE938502ABF852E98F11712A3618A6EF8(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE vm_1_jsp_m410369514B759631A5155FFDEE1ADD7B78601FE9_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___bbzn;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbzn;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_7 = __this->___bbzm;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE));
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_9 = V_1;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE)L_9);
		int32_t L_10 = __this->___bbzn;
		__this->___bbzn = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsq_m0F3477E636783865465DFD1B33B388BE3BE51FBC_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		vm_1_jsc_mC570C0BCE938502ABF852E98F11712A3618A6EF8(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsr_m46CECD0D8DE6A7A3A8658701DC30DB524B242F01_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Array_Reverse_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mCC1AB67AFDF08055ABFCDC04308D463F1E51248F(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jss_m1C2676008D736821CDC0FD05FF946183189300F6_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Array_Reverse_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mCC1AB67AFDF08055ABFCDC04308D463F1E51248F(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jst_mB420B36DE6A9742FFE48F08EB46855A72C659B63_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Comparer_1_t095EAC66FACE53D1D737138022C8D558069BC256* L_2;
		L_2 = Comparer_1_get_Default_m12E629E60599069DD356F55D62EA65EAECCB21AB(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mEE2AB976A22700EE843CDA735D2F25455CE7272E(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsu_mF39ECB058B77B8511DFD910D2B0A9DBB6B15F8E4_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		RuntimeObject* L_2 = ___0_a;
		Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mEE2AB976A22700EE843CDA735D2F25455CE7272E(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsv_m786333AF083C963EDEFDEB02538A6B6280863FC5_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Comparison_1_tD427FF87F078C99B12F84011F64FE5A8F9D91B23* ___0_a, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		Comparison_1_tD427FF87F078C99B12F84011F64FE5A8F9D91B23* L_1 = ___0_a;
		Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mDB68FEAF836C170695AAB044EC25344FDB2C8B9E(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsw_m27D324EED5788FCE60952E16086ED3340F5940B4_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m2C38318262650834DB1C477754A4AF11F6A7908C(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		Array_Sort_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mEE2AB976A22700EE843CDA735D2F25455CE7272E(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* vm_1_jsx_m938B26A0B9BB1DD2AA9ED7648C0FD09F7332E150_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbzn;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_1 = (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)(SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_3 = V_0;
		int32_t L_4 = __this->___bbzn;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsy_mC5CE64B46044090B542CFE21B3028FDDE643146F_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbzn;
		vm_1_jtb_m343525A05667CAD5141491C3B44F77AF04D7DFC9(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsz_mD07D39F50716EF6DF9340A001F4997930D005FA2_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_m6795AAD27E05730FE9B2698CA8748E6B1B51C8BE(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* L_1 = ___0_a;
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_mE11E522E9B2CD873EA446AFF291E4CD72428E959_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = __this->___bbzm;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m343525A05667CAD5141491C3B44F77AF04D7DFC9_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbzn;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA** L_3 = (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA**)(&__this->___bbzm);
		int32_t L_4 = ___0_a;
		Array_Resize_TisSubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE_mC402516549017AC3D78D0AB47292FC0E1E417E2A(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtc_mF887E51C43D7E7D2C57F16EB0338558CEAF82469_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB L_0;
		L_0 = vm_1_GetEnumerator_m4BBBDA4CFD956D439476FD68F051AA2DF82605A3(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtd_m240887613E4DCC965997E0AE0905BC389D671B94_gshared (vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB L_0;
		L_0 = vm_1_GetEnumerator_m4BBBDA4CFD956D439476FD68F051AA2DF82605A3(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_tB12D07E0F38E0FC3A754DA319E2D4606380A7AAB L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__cctor_m78DC3C4DD9BAB36511756E379E4BE3C4D32767BD_gshared (const RuntimeMethod* method) 
{
	{
		SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA* L_0 = (SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)(SubmeshInstructionU5BU5D_t08067A80A84CCAFF77BD85C982C10FC5C6F6B0FA*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((vm_1_tF8F0C5F1459EA89F7ED85D826AB8B5501BEDC3C8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mAAF35836D64AD66E3019EC02391C5F8A0E881953_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = ((vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mE8341882E3862D7A5D238099D75F7B061A2CCF6B_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m5AEEC7CF5E8312014B14CFFDE5883068A3EE9E4B(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = ((vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_m6E7D9FA9544E368ADE213F41DCF09ADA5AA532E0(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_7 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbzm = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		vm_1_jqw_mDDCABB241B75168B4FEC5543704085F7CDD1322D(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mD4662CE312F80A0DC75EFA33524B438AEDF2AD60_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m8BED55AABA4F488B1FE71DACB87A5B43491B83D3_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = ___0_a;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbzn = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_m6643416ACEA74453B5675C2D3D3A4AFC9D821EA7_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbzm;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		int32_t L_3 = __this->___bbzn;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = ___0_a;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbzm;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = vm_1_jta_m0005328DF0DDEDB529AEEF366F261701FF7191B7(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		vm_1_jtb_m403330450EA82D8FECBCCE8ECA4B178A13032C23(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* vm_1_jqt_m5B405D5B36803783FDBB581C2312434F83B7508E_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* V_1 = NULL;
	int32_t V_2 = 0;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_3;
	memset((&V_3), 0, sizeof(V_3));
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbzm;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA** L_4 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA**)(&__this->___bbzm);
		int32_t L_5 = ___0_a;
		Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((&V_3), sizeof(Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7));
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_11 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbzn = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqu_mE55AF94F693AF96D6189804427713279B2B902FA_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbzm;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		vm_1_jtb_m403330450EA82D8FECBCCE8ECA4B178A13032C23(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_mDDCABB241B75168B4FEC5543704085F7CDD1322D_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		NullCheck(L_4);
		InterfaceActionInvoker2< Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbzn;
		int32_t L_8 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_m6E7D9FA9544E368ADE213F41DCF09ADA5AA532E0_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5;
				L_5 = InterfaceFuncInvoker0< Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = V_1;
				vm_1_jqr_m6643416ACEA74453B5675C2D3D3A4AFC9D821EA7(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqy_m61C0BDECED4D99E2DCCB8A102DD9F509D8837E7B_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* L_0 = ___0_a;
		vm_1_jsf_m5AEEC7CF5E8312014B14CFFDE5883068A3EE9E4B(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbzn;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* L_5 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_6 = __this->___bbzm;
		int32_t L_7 = __this->___bbzn;
		NullCheck(L_5);
		vm_1_jrh_m1B6D586AF0195E3C24C14B205A9691E4D5B3691B(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbzn;
		int32_t L_9 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqz_mBF5A30DEB1B291F3819B227767ACB8AA6F48F009_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m5AEEC7CF5E8312014B14CFFDE5883068A3EE9E4B(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		vm_1_jqw_mDDCABB241B75168B4FEC5543704085F7CDD1322D(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_m6E7D9FA9544E368ADE213F41DCF09ADA5AA532E0(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jra_m0319CD61850C0654E15FCE1942D940D251B24552_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_2 = ___0_a;
		int32_t L_3;
		L_3 = Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mB8ECA9F55A4358C7D7D0505F6335A78750502FDB(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 22));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrb_m56BD0AA9E8505322BE5E0F95DCC7DB3AFF839D4F_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_2 = ___0_a;
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2(L_0, 0, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrc_m9A38F7102F61C2E477C6BF9B1CD4D712A08F3F06_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = ___2_c;
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = Array_BinarySearch_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m83B1C60B8124766F6EBE2167D55BD79E668386A2(L_2, L_3, L_4, L_5, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrd_mBBC49BDC327DEA9A5C572B11BE5121D6E09D35AC_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbzm;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbzn = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jre_mCB7626F0A57CABDA67288DDC7470DE6D08E38858_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrg_mA9F01872B5C4FB10587257C7E69E737F761ACD95_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_m1B6D586AF0195E3C24C14B205A9691E4D5B3691B_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jri_m4F414785DE2996E9E1D604EEDDB3CC3BBB113506_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jrj_mF1BD445A7A7D882F62638AEEEAA96CF68A174FD3_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_m5526089832812C6EB5DE8D861EC9DE3A2704ACDB(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 vm_1_jrk_mFE1E336C17426E0C4E5E6782E6D845F05D0BADE6_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_m5526089832812C6EB5DE8D861EC9DE3A2704ACDB(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7));
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = V_1;
		return L_5;
	}

IL_0023:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_6 = __this->___bbzm;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137_gshared (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* vm_1_jrm_m6CBCA9F60B52067DFDC264C0711203FA352B0CCD_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_1 = ___0_a;
		vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* L_2;
		L_2 = vm_1_jrn_m514CE203E3167EA6D2F2BD1B8536473CDA40D091(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* vm_1_jrn_m514CE203E3167EA6D2F2BD1B8536473CDA40D091_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* V_0 = NULL;
	int32_t V_1 = 0;
	{
		vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* L_0 = (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_mAAF35836D64AD66E3019EC02391C5F8A0E881953(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_1 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* L_7 = V_0;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_8 = __this->___bbzm;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		NullCheck(L_7);
		vm_1_jqr_m6643416ACEA74453B5675C2D3D3A4AFC9D821EA7(L_7, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbzn;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jro_m54328515D67093D68A0748A20D4E4B48C00066E0_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_m5526089832812C6EB5DE8D861EC9DE3A2704ACDB(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrp_m1A24B2C87D5F3B8B31473E366E216B4E65DC7E73_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4 = ___0_a;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_5 = ___1_b;
		int32_t L_6;
		L_6 = vm_1_jrr_m5526089832812C6EB5DE8D861EC9DE3A2704ACDB(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrq_m7A938FEC335DBE8B780F517BE4EE8CDA0FB58CD1_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_5 = ___2_c;
		int32_t L_6;
		L_6 = vm_1_jrr_m5526089832812C6EB5DE8D861EC9DE3A2704ACDB(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_m5526089832812C6EB5DE8D861EC9DE3A2704ACDB_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_3 = ___2_c;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = __this->___bbzm;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		bool L_8;
		L_8 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_3, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 vm_1_jrs_m04C76F1DBC417CF344ECB6744CEFDC17088F141E_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_m321FE91A387837D44783CE33A35754A5F6A78B4E(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbzm;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7));
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_9 = V_1;
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrt_m1DF2D49DAC92573E1592278C9B1DCDCBA17AE1EE_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_m321FE91A387837D44783CE33A35754A5F6A78B4E(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jru_m6B1BF653AFA60952573684D1B2D2FC0850B19879_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_3 = ___1_b;
		int32_t L_4;
		L_4 = vm_1_jrw_m321FE91A387837D44783CE33A35754A5F6A78B4E(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrv_m88F36DFEA3F7F18A5DD87E2993E3E133955F0C4F_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_7 = ___2_c;
		int32_t L_8;
		L_8 = vm_1_jrw_m321FE91A387837D44783CE33A35754A5F6A78B4E(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_m321FE91A387837D44783CE33A35754A5F6A78B4E_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_2 = ___2_c;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_7 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_2);
		bool L_8;
		L_8 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_2, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrx_mCDB604217FCE6FE19B1BDABF8DB42599B05D0C5F_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* L_2 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_inline(L_2, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 36));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_tD68896F57547B447260EF227D258AD2155162A3C vm_1_GetEnumerator_m4F9ACA1A5978D904F2C63C0DF379E8ADF1C64CB2_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_tD68896F57547B447260EF227D258AD2155162A3C L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_m3B7DCF3473B13131FC97AB3D210CB402BC55D4F4((&L_0), __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* vm_1_jry_mEFFFD63267B9CDE63281DF5E9EB7C9B69827A3C6_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_8 = V_0;
		int32_t L_9 = ___1_b;
		vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* L_10 = (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_m8BED55AABA4F488B1FE71DACB87A5B43491B83D3(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_m406BAF321591F9C6B994FB3CBBF7817C37A4FD52_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsa_mF029A20EC0907A87FE23C7BCF0184F6EC5D5CC7F_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbzm;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbzn;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)), il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsb_mFB70C9C07744BDA951334E6868631CC14F485652_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_8 = __this->___bbzm;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_9 = ___0_a;
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = Array_IndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m39638791D0424431044CD19811A35D2D43794F6D(L_8, L_9, L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_m4B87FBF0747645A6C2DE4B444A2DDE17795B1B3E_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbzn;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbzm;
		int32_t L_6 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_7 = __this->___bbzm;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbzn;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbzn;
		int32_t L_13 = ___1_b;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_15 = __this->___bbzm;
		int32_t L_16 = __this->___bbzn;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_mFB89268DA956969C6E40E9BE76309441B0D882E0_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbzn;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		vm_1_jsc_m4B87FBF0747645A6C2DE4B444A2DDE17795B1B3E(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = ___1_b;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m5AEEC7CF5E8312014B14CFFDE5883068A3EE9E4B_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsg_m8AB65C7C71089AA0177C0A396CFEF4687AF801C4_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		vm_1_jsf_m5AEEC7CF5E8312014B14CFFDE5883068A3EE9E4B(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbzn;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_4 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = V_0;
		vm_1_jrh_m1B6D586AF0195E3C24C14B205A9691E4D5B3691B(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbzn;
		vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_8 = V_0;
		NullCheck(L_8);
		vm_1_jsc_m4B87FBF0747645A6C2DE4B444A2DDE17795B1B3E(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_9 = V_0;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_10 = __this->___bbzm;
		int32_t L_11 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		vm_1_jsh_m51C8725A2D3EBF27F9EB9C04E23BE591BFE2D933(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		vm_1_jsi_m6262D1253FF1FE6AC847189FEAC9C3EAD7089CA3(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m51C8725A2D3EBF27F9EB9C04E23BE591BFE2D933_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		vm_1_jqs_mA6C349FF4F1AABDD3F8BC711C24D9286262FBEC5(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		vm_1_jsc_m4B87FBF0747645A6C2DE4B444A2DDE17795B1B3E(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_6 = __this->___bbzm;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_m6262D1253FF1FE6AC847189FEAC9C3EAD7089CA3_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5;
				L_5 = InterfaceFuncInvoker0< Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_8 = V_1;
				vm_1_jse_mFB89268DA956969C6E40E9BE76309441B0D882E0(__this, L_7, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 43));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsj_m500A71F9C16D5560D9D0F230F62630DA0AF01150_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078(L_0, L_1, ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsk_mACA1139EA5D9AC932FCEA8BD96F15B9E37C5353F_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_m49F9A830E279DBAE1DFBCD502076C48FE594009D(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = __this->___bbzm;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)), il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsl_mF12F1373525D94BDAB1402EAF87C61773B1CEBFB_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_16 = __this->___bbzm;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_17 = ___0_a;
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = Array_LastIndexOf_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m41D235C46A8FBCB3A7DE975CE7CBFD7751FE5078(L_16, L_17, L_18, L_19, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsm_m23F952A941AC7EA8EFC1BAA550F086A65FDB3C72_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_0 = ___0_a;
		int32_t L_1;
		L_1 = vm_1_jrz_m406BAF321591F9C6B994FB3CBBF7817C37A4FD52(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 45));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		vm_1_jso_m606FF13E021815FF69D85B346CFBAB44767EAC2F(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsn_m9AABE5ED94EED0B86B1FF4F0F9E441F0BB34306D_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_1 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbzn;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_14 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_15 = __this->___bbzm;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_14);
		bool L_19;
		L_19 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_14, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_20 = __this->___bbzm;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_23 = __this->___bbzm;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_22), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbzn;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_32 = __this->___bbzm;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbzn = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_m606FF13E021815FF69D85B346CFBAB44767EAC2F_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		vm_1_jsc_m4B87FBF0747645A6C2DE4B444A2DDE17795B1B3E(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 vm_1_jsp_m37FD4546594468662AE1BD9CB2F73A1178E62496_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___bbzn;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbzn;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_7 = __this->___bbzm;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7));
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_9 = V_1;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7)L_9);
		int32_t L_10 = __this->___bbzn;
		__this->___bbzn = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsq_m3BDF6F087AFA26823417064C177E60A290995B8E_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		vm_1_jsc_m4B87FBF0747645A6C2DE4B444A2DDE17795B1B3E(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsr_mE007CD815F1B0FC5C20FE39BFD2E1933A61EA41C_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jss_m2F2B30CD39F50EA4E4B5F798CFCC685AF240DCA7_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Array_Reverse_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m58C46E778DCE13DFC28D66B7F136C7B07523E4E3(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jst_m5736F6D8C50D3316A3CFB1E2BF4DAA37DD2B9D25_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Comparer_1_t5FA51F75A961701842266E5AE9A523EB0EC0B727* L_2;
		L_2 = Comparer_1_get_Default_m77CF4606E152FBF45E30CBB1A44494A34750F94A(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsu_m7DEF6BD6FF6CD2785D84A475C6C6E83C521AB630_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		RuntimeObject* L_2 = ___0_a;
		Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsv_m892F3F6FEBD13F2C45966CF6D1169DBF295CAECC_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		Comparison_1_t30B79D9F5F84D1FC372D3727914E6F0CA6B42F65* L_1 = ___0_a;
		Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_mBE761BE0E1B934F55927B9EF1F7332433A52D06F(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsw_m26662F349CAAB9FEB29D1C6C36DC36A24C0FA84C_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_mDD279EB2AF7788DBDCFCAD0712521FEF0B90E6E9(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		Array_Sort_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m4D5D30559E0610E5DD0BCBD5BD410B8CB7133BA8(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* vm_1_jsx_mC38FF2759D289F36A000C2369995214DD9C91B8B_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbzn;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_1 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_3 = V_0;
		int32_t L_4 = __this->___bbzn;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsy_m30F3C07472FF96F69866CBE6DC3BDDDAB66F562A_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbzn;
		vm_1_jtb_m403330450EA82D8FECBCCE8ECA4B178A13032C23(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsz_mEC268B6ADECC69398FFA84B05A7004BD4395E3A5_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE48FF1B382717782B7E25631519551623BF3137(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* L_1 = ___0_a;
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_m0005328DF0DDEDB529AEEF366F261701FF7191B7_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = __this->___bbzm;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m403330450EA82D8FECBCCE8ECA4B178A13032C23_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbzn;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA** L_3 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA**)(&__this->___bbzm);
		int32_t L_4 = ___0_a;
		Array_Resize_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m751F4C823AF1914F352A814D57BDEB5713089049(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtc_mFDCBE457490AC891506B3F4D5AF7C098065845EC_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_tD68896F57547B447260EF227D258AD2155162A3C L_0;
		L_0 = vm_1_GetEnumerator_m4F9ACA1A5978D904F2C63C0DF379E8ADF1C64CB2(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_tD68896F57547B447260EF227D258AD2155162A3C L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtd_m4ABA3805C114D4458B0AC9D62CEA03FC77FDFD94_gshared (vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_tD68896F57547B447260EF227D258AD2155162A3C L_0;
		L_0 = vm_1_GetEnumerator_m4F9ACA1A5978D904F2C63C0DF379E8ADF1C64CB2(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_tD68896F57547B447260EF227D258AD2155162A3C L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__cctor_m5DC3460C5FB22552200772A69267E6684ED960E7_gshared (const RuntimeMethod* method) 
{
	{
		Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA* L_0 = (Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)(Vector2U5BU5D_tFEBBC94BCC6C9C88277BA04047D2B3FDB6ED7FDA*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((vm_1_t3C62BA8E2BC7BAB117211074D5CA0E6BCEDCF113_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mD74162518EACEEBFEA2615A9FE92215E0F44173A_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = ((vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mBE60ABAC9AA6FABF3B6F783DDAFB6AC27D1BAE73_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m6D992F0EA47F1A982F1C3A986998C212BA4D52BC(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = ((vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_mCE749E9A7878FAE51CC1DAC7501DF2D83F100BB2(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_7 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbzm = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		vm_1_jqw_mB85DBB73011D682CB13F092F3C89C5826B9354D2(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mAEDAA5C199EDD9E0C3B7EA6D55D987352CAA9F7C_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m09D758B9BEF50D922D267004F626F3B6166A11D6_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = ___0_a;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbzn = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_mA223C2438858B4F8995CC9E1A38487500F78C364_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbzm;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		int32_t L_3 = __this->___bbzn;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = ___0_a;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbzm;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = vm_1_jta_m21CE4D4D3AA28D1E91AB2686AC32C5E86BA112C9(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		vm_1_jtb_m7CE61B21D2400F200B6E2B7377E871A77D04A2A0(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* vm_1_jqt_m5D3C3E073E1C7F014D67E906D7218DD02E28EDB8_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* V_1 = NULL;
	int32_t V_2 = 0;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_3;
	memset((&V_3), 0, sizeof(V_3));
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbzm;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C** L_4 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C**)(&__this->___bbzm);
		int32_t L_5 = ___0_a;
		Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((&V_3), sizeof(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2));
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_11 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbzn = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqu_mA62BCB94DB917B5BBB25FF9A056A812B7552683F_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbzm;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		vm_1_jtb_m7CE61B21D2400F200B6E2B7377E871A77D04A2A0(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_mB85DBB73011D682CB13F092F3C89C5826B9354D2_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		NullCheck(L_4);
		InterfaceActionInvoker2< Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbzn;
		int32_t L_8 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_mCE749E9A7878FAE51CC1DAC7501DF2D83F100BB2_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5;
				L_5 = InterfaceFuncInvoker0< Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = V_1;
				vm_1_jqr_mA223C2438858B4F8995CC9E1A38487500F78C364(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqy_mA29D6AF23E8E82E435E3515F462E954A4AB8D814_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* L_0 = ___0_a;
		vm_1_jsf_m6D992F0EA47F1A982F1C3A986998C212BA4D52BC(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbzn;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* L_5 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_6 = __this->___bbzm;
		int32_t L_7 = __this->___bbzn;
		NullCheck(L_5);
		vm_1_jrh_mCD0C31AF5C1539CC0E1621613309841554B9D633(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbzn;
		int32_t L_9 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqz_mD6C35B0870DEED9C0C3EBDB9817A127940E6ECEC_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		vm_1_jsf_m6D992F0EA47F1A982F1C3A986998C212BA4D52BC(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		vm_1_jqw_mB85DBB73011D682CB13F092F3C89C5826B9354D2(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		vm_1_jqx_mCE749E9A7878FAE51CC1DAC7501DF2D83F100BB2(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jra_m0DB992CE9BD88DC6B2E1094F433456C5B9D5296A_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_2 = ___0_a;
		int32_t L_3;
		L_3 = Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mAED93F7B6422EE8D865822B3F937F98C6BC38C63(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 22));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrb_m6EF2F1FEB6FD63DA064A4CF78798F6A2C0EA36FE_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_2 = ___0_a;
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F(L_0, 0, L_1, L_2, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrc_mF169CF12AA544138575F08FC52647FEB0D027036_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = ___2_c;
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = Array_BinarySearch_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m4B1BD2C264CE071640953D019BE7DA3B63DDF06F(L_2, L_3, L_4, L_5, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 24));
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrd_m1938B5A81E602F2D29C8784729AD36CBDC21ED5F_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbzm;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbzn = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jre_m0DDB66A169099D649A3C1D624C42E34BD5339314_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrg_mD142412BA65643D390E7F221A8A4E662302B9C28_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_mCD0C31AF5C1539CC0E1621613309841554B9D633_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jri_m8E6DAB8CED2A8524A3C0C4ECB828488A40FECD1F_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jrj_m3CCF24A9C22606C69ADA2443F5C88D9295213025_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_m817891AE7C8EADB2640F6999EF9513C7386D292A(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 vm_1_jrk_m442210F138B2B12C623CACD71604171B73E5249A_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_m817891AE7C8EADB2640F6999EF9513C7386D292A(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2));
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = V_1;
		return L_5;
	}

IL_0023:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_6 = __this->___bbzm;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69_gshared (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* vm_1_jrm_m1FB8105FBEF7890F504DDAAB634F8F53DB11C3B0_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_1 = ___0_a;
		vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* L_2;
		L_2 = vm_1_jrn_m8D2112E051C6ABB23A6D732EA6E3F61328BBF7DC(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* vm_1_jrn_m8D2112E051C6ABB23A6D732EA6E3F61328BBF7DC_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* V_0 = NULL;
	int32_t V_1 = 0;
	{
		vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* L_0 = (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_mD74162518EACEEBFEA2615A9FE92215E0F44173A(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_1 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* L_7 = V_0;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_8 = __this->___bbzm;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		NullCheck(L_7);
		vm_1_jqr_mA223C2438858B4F8995CC9E1A38487500F78C364(L_7, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 20));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbzn;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jro_m5BCB8B92E46EEAA9ABDBFDFB49E45552CA7C514C_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrr_m817891AE7C8EADB2640F6999EF9513C7386D292A(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrp_m6F44A96D06DEF6826CFE3B89A4D039B99A61E906_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4 = ___0_a;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_5 = ___1_b;
		int32_t L_6;
		L_6 = vm_1_jrr_m817891AE7C8EADB2640F6999EF9513C7386D292A(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrq_m7EB2855040677D07422F004D644DE7077B224F3D_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_5 = ___2_c;
		int32_t L_6;
		L_6 = vm_1_jrr_m817891AE7C8EADB2640F6999EF9513C7386D292A(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_m817891AE7C8EADB2640F6999EF9513C7386D292A_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_3 = ___2_c;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = __this->___bbzm;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		bool L_8;
		L_8 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_3, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 vm_1_jrs_m6447BBEF94F368AE5FB53D795BE2850A29579CC6_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_m546BA48B3EEF7D1B40F9D57A223FC5D73B9026EA(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbzm;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((&V_1), sizeof(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2));
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9 = V_1;
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrt_m96CA1D2FAF372D80DA402B733E6373D203BCC747_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___0_a;
		int32_t L_3;
		L_3 = vm_1_jrw_m546BA48B3EEF7D1B40F9D57A223FC5D73B9026EA(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jru_m919172570D49895611D9FFC0ED02DE68DC211409_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_3 = ___1_b;
		int32_t L_4;
		L_4 = vm_1_jrw_m546BA48B3EEF7D1B40F9D57A223FC5D73B9026EA(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrv_mBA726B16B98379CA9F2257265357F945230380AD_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_7 = ___2_c;
		int32_t L_8;
		L_8 = vm_1_jrw_m546BA48B3EEF7D1B40F9D57A223FC5D73B9026EA(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_m546BA48B3EEF7D1B40F9D57A223FC5D73B9026EA_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_2 = ___2_c;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_7 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_2);
		bool L_8;
		L_8 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_2, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrx_m57DAE5DF87542E9016C2456C842F2F38CC5AF193_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* L_2 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_inline(L_2, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 36));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 vm_1_GetEnumerator_m58D3B3B3B2AC58C9C98DA45697A001290831D818_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_mB008C586E6CC7DE689ED66821671D7F8008EA30A((&L_0), __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* vm_1_jry_mB78F7D0A650AADC568C4CCDFA86142618B2F1EDA_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_8 = V_0;
		int32_t L_9 = ___1_b;
		vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* L_10 = (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		vm_1__ctor_m09D758B9BEF50D922D267004F626F3B6166A11D6(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_m6A5C3E7416FFF7691079ABD0C084CF5C4ACAED79_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672(L_0, L_1, 0, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsa_mECA1FC44BEA1F403120DBE0EBD190B544FCBC0F7_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbzm;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbzn;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)), il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsb_m24E67226A1731C45B1311815340DCE77EE938060_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_8 = __this->___bbzm;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9 = ___0_a;
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = Array_IndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3E23294C983591428D5481A6201C56FA7DD46672(L_8, L_9, L_10, L_11, il2cpp_rgctx_method(method->klass->rgctx_data, 26));
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_mA0B0B37A08B3F28536B940C61D8E5776046731B7_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbzn;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbzm;
		int32_t L_6 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_7 = __this->___bbzm;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbzn;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbzn;
		int32_t L_13 = ___1_b;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_15 = __this->___bbzm;
		int32_t L_16 = __this->___bbzn;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_m57735BC3CFCE57FA162DEBCCCEF1AABD3567B863_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbzn;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		vm_1_jsc_mA0B0B37A08B3F28536B940C61D8E5776046731B7(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = ___1_b;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m6D992F0EA47F1A982F1C3A986998C212BA4D52BC_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsg_mCBC80F5A565F1E048E2F14D279A99156C139914F_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		vm_1_jsf_m6D992F0EA47F1A982F1C3A986998C212BA4D52BC(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbzn;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_4 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = V_0;
		vm_1_jrh_mCD0C31AF5C1539CC0E1621613309841554B9D633(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbzn;
		vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_8 = V_0;
		NullCheck(L_8);
		vm_1_jsc_mA0B0B37A08B3F28536B940C61D8E5776046731B7(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_9 = V_0;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_10 = __this->___bbzm;
		int32_t L_11 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		vm_1_jsh_m998147E1F2EF3A74CE9AB2FF2CFBE53375A48BD9(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		vm_1_jsi_m69D0712E911F83FCF134FEFEE245D6F3EE3F241D(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_m998147E1F2EF3A74CE9AB2FF2CFBE53375A48BD9_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		vm_1_jqs_mFE6B460993225743A2A15BC364BBA5E0B7115F5B(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		vm_1_jsc_mA0B0B37A08B3F28536B940C61D8E5776046731B7(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_6 = __this->___bbzm;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_m69D0712E911F83FCF134FEFEE245D6F3EE3F241D_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5;
				L_5 = InterfaceFuncInvoker0< Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4);
				V_1 = L_5;
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_8 = V_1;
				vm_1_jse_m57735BC3CFCE57FA162DEBCCCEF1AABD3567B863(__this, L_7, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 43));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsj_m580148A41AD1EEE09563D1B98782021BD2B08E85_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB(L_0, L_1, ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsk_m9AA6064706143A570A8B390D81D1C4AF289A4122_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		vm_1_jsd_m99416ECC30EE060B69EA407DD5BDACA3D582A7B9(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = __this->___bbzm;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_2 = ___0_a;
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB(L_1, L_2, L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)), il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsl_m4CB16E5810DC9DBFBA61DBF93AB98F646519C8DD_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_16 = __this->___bbzm;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_17 = ___0_a;
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = Array_LastIndexOf_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2BC4CEF6B6F4F82FD59BC458FA7A16F6C0EDC8DB(L_16, L_17, L_18, L_19, il2cpp_rgctx_method(method->klass->rgctx_data, 44));
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsm_m714CBE9C902C3AC4301680A9989871B723710424_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_0 = ___0_a;
		int32_t L_1;
		L_1 = vm_1_jrz_m6A5C3E7416FFF7691079ABD0C084CF5C4ACAED79(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 45));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		vm_1_jso_m540B35DE6AD75634D7AE0A83FBB48E83CC8A9C8E(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsn_mAE64FB98DF64126DC1905051D842C8239CE58AD2_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_1 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbzn;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_14 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_15 = __this->___bbzm;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_18 = (L_15)->GetAt(static_cast<il2cpp_array_size_t>(L_17));
		NullCheck(L_14);
		bool L_19;
		L_19 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_14, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_20 = __this->___bbzm;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_23 = __this->___bbzm;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_22), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbzn;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_32 = __this->___bbzm;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbzn = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_m540B35DE6AD75634D7AE0A83FBB48E83CC8A9C8E_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		vm_1_jsc_mA0B0B37A08B3F28536B940C61D8E5776046731B7(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 vm_1_jsp_m2329A34E4276C5AD37B54628221CED9D4D511DC1_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		int32_t L_0 = __this->___bbzn;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbzn;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_7 = __this->___bbzm;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2));
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_9 = V_1;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2)L_9);
		int32_t L_10 = __this->___bbzn;
		__this->___bbzn = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsq_mD9CF73846B6F968565F0E2B140E0FFD6BD141710_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		vm_1_jsc_mA0B0B37A08B3F28536B940C61D8E5776046731B7(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsr_mB3E0039A4CEB7877904A14FF525776B1D078AAC8_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jss_m6E8101282B9126B079B81A7041794BD46404E2A7_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Array_Reverse_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mDEEDD12A164F41DC4C3EE36DCDDE671EA8C18084(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jst_mBDF347BE5BDD86EEE0111C5761002543804630FF_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Comparer_1_tB7F51412D69F88D22DA5DD6C60AC774519C01DDE* L_2;
		L_2 = Comparer_1_get_Default_m90062886491261D5C06DB7265536F99C4C692544(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsu_m3B424A75994218AC4154555620009FD5C193E702_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		RuntimeObject* L_2 = ___0_a;
		Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsv_mA2AC6B006EC04EEB271FA4D8144E998B8828F20B_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7* ___0_a, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		Comparison_1_t388CFEE675F4A6E15BB604A7AD4C3A5B6D265FB7* L_1 = ___0_a;
		Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m5ADAEF4F229323891438DE1C1BA1EDE875FE0F25(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsw_m2B4E1BE49FB22C8523686D38CD2D334B6E15D88C_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		vm_1_jqv_m28DB7AA970A4F1A7B021DB0ED8657C130B9C48C1(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		Array_Sort_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m3CA841E40073D0F005011B0D0DC91D6FF6BCBEF5(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* vm_1_jsx_mE6AACFEAC2958462A0B0C236E24C8914ADCDB4A8_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbzn;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_1 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_3 = V_0;
		int32_t L_4 = __this->___bbzn;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsy_mB648AE39E0EBB9B8686FD040031287B6013DC2A7_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbzn;
		vm_1_jtb_m7CE61B21D2400F200B6E2B7377E871A77D04A2A0(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsz_m6D3D97EDCDD3AE07AEBEDB87F015A28154F07CA7_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		vm_1_jrl_mAE541EB9B788011921BE040151BAF42B81DCDB69(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* L_1 = ___0_a;
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		NullCheck(L_1);
		bool L_6;
		L_6 = Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_inline(L_1, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 32));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_m21CE4D4D3AA28D1E91AB2686AC32C5E86BA112C9_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = __this->___bbzm;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_m7CE61B21D2400F200B6E2B7377E871A77D04A2A0_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbzn;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C** L_3 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C**)(&__this->___bbzm);
		int32_t L_4 = ___0_a;
		Array_Resize_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_m2C32D4CA9236DF142CBF717B64D1FE3FB9BD0A81(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtc_m89045F178F213D9635919FDEE1C9CF1BC0B7A6BB_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 L_0;
		L_0 = vm_1_GetEnumerator_m58D3B3B3B2AC58C9C98DA45697A001290831D818(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtd_mD316E775C7AC53928F827D6519CA786F3DA5EA3B_gshared (vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8* __this, const RuntimeMethod* method) 
{
	{
		Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 L_0;
		L_0 = vm_1_GetEnumerator_m58D3B3B3B2AC58C9C98DA45697A001290831D818(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 54));
		Enumerator_t2592A9A5771F25AF61C9CA1E56FE7E8AB77533A0 L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), &L_1);
		return (RuntimeObject*)L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__cctor_mC1D4C3092D92398626A66C3FCA3584BFC9978BDB_gshared (const RuntimeMethod* method) 
{
	{
		Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C* L_0 = (Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)(Vector3U5BU5D_tFF1859CCE176131B909E2044F76443064254679C*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((vm_1_tD91EA827389D366068F4F25F7C9EC47136C490A8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mBF68CF5262AE71CB0CABFD940F3734032D7C6266_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = ((vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m6F99272463A242A4F421DACA952B5305CEEBDF57_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (L_2)
		{
			goto IL_002a;
		}
	}
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = ((vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->klass->rgctx_data, 2)))->___bbzp;
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		RuntimeObject* L_4 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
		return;
	}

IL_002a:
	{
		RuntimeObject* L_5 = V_0;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_7 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_6);
		__this->___bbzm = L_7;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_7);
		RuntimeObject* L_8 = V_0;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(__this, L_8, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_m032A05AD86FF6D7CD90A03411521EF849DE2BC4C_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0015:
	{
		int32_t L_2 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		__this->___bbzm = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_3);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__ctor_mE3E1E92D9C58B630C698B92CC4046DE4D00457D6_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = ___0_a;
		__this->___bbzm = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bbzm), (void*)L_0);
		int32_t L_1 = ___1_b;
		__this->___bbzn = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqr_mD924051B9FBFD1F7BEDE061065CFCAA7657A2D0E_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbzm;
		NullCheck(L_1);
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)(((RuntimeArray*)L_1)->max_length))))))
		{
			goto IL_0017;
		}
	}
	{
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_0017:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		int32_t L_3 = __this->___bbzn;
		V_0 = L_3;
		int32_t L_4 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_4, 1));
		int32_t L_5 = V_0;
		il2cpp_codegen_memcpy(L_6, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_2);
		il2cpp_codegen_memcpy((L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), L_6, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), (void*)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqs_m21E1A1EE7C7FC2502C2A2278DED897530273DAF6_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___bbzn;
		int32_t L_1 = ___0_a;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = V_0;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbzm;
		NullCheck(L_3);
		if ((((int32_t)L_2) <= ((int32_t)((int32_t)(((RuntimeArray*)L_3)->max_length)))))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4;
		L_4 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 12)))(__this, il2cpp_rgctx_method(method->klass->rgctx_data, 12));
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_5;
		L_5 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_multiply(L_4, 2)), 4, NULL);
		int32_t L_6 = V_0;
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_5, L_6, NULL);
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* vm_1_jqt_mFE41D919AF31E56EEF00F548F8BAEC28D67DB1E1_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_11 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	int32_t V_0 = 0;
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* V_1 = NULL;
	int32_t V_2 = 0;
	Il2CppFullySharedGenericAny V_3 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	memset(V_3, 0, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		NullCheck(L_0);
		V_0 = ((int32_t)(((RuntimeArray*)L_0)->max_length));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbzm;
		V_1 = L_1;
		int32_t L_2 = ___0_a;
		int32_t L_3 = V_0;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC** L_4 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC**)(&__this->___bbzm);
		int32_t L_5 = ___0_a;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC**, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))(L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		goto IL_0042;
	}

IL_0022:
	{
		int32_t L_6 = ___0_a;
		int32_t L_7 = V_0;
		if ((((int32_t)L_6) >= ((int32_t)L_7)))
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_8 = ___0_a;
		V_2 = L_8;
		goto IL_003e;
	}

IL_002a:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_9 = V_1;
		int32_t L_10 = V_2;
		il2cpp_codegen_initobj((Il2CppFullySharedGenericAny*)V_3, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		il2cpp_codegen_memcpy(L_11, V_3, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_9);
		il2cpp_codegen_memcpy((L_9)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_10)), L_11, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_9)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_10)), (void*)L_11);
		int32_t L_12 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_003e:
	{
		int32_t L_13 = V_2;
		int32_t L_14 = V_0;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_002a;
		}
	}

IL_0042:
	{
		int32_t L_15 = ___0_a;
		__this->___bbzn = L_15;
		return __this;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqu_m8D882186954CB6C4C1747A2078C07BA7C90110DB_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t G_B4_0 = 0;
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		NullCheck(L_0);
		int32_t L_1 = ___0_a;
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)L_1)))
		{
			goto IL_002f;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if (!(((RuntimeArray*)L_2)->max_length))
		{
			goto IL_0020;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbzm;
		NullCheck(L_3);
		G_B4_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_3)->max_length)), 2));
		goto IL_0021;
	}

IL_0020:
	{
		G_B4_0 = 4;
	}

IL_0021:
	{
		V_0 = G_B4_0;
		int32_t L_4 = V_0;
		int32_t L_5 = ___0_a;
		if ((((int32_t)L_4) >= ((int32_t)L_5)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_6 = ___0_a;
		V_0 = L_6;
	}

IL_0028:
	{
		int32_t L_7 = V_0;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(__this, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
	}

IL_002f:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqv_m3CF04875D7E92941D83DFA9A95623836BF290D94_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___0_a;
		int32_t L_5 = ___1_b;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqw_m6327B2F76132A0936963CD7B47A09E0C78A827AD_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000b;
		}
	}
	{
		return;
	}

IL_000b:
	{
		int32_t L_3 = V_0;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		RuntimeObject* L_4 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		NullCheck(L_4);
		InterfaceActionInvoker2< __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_4, L_5, L_6);
		int32_t L_7 = __this->___bbzn;
		int32_t L_8 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqx_m7862966A6A377F629746F8A689E0305AD616061C_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	RuntimeObject* V_0 = NULL;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	memset(V_1, 0, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		RuntimeObject* L_0 = ___0_a;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_002a;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_002a:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0017_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4, (Il2CppFullySharedGenericAny*)L_5);
				il2cpp_codegen_memcpy(V_1, L_5, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
				il2cpp_codegen_memcpy(L_6, V_1, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
				InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)), il2cpp_rgctx_method(method->klass->rgctx_data, 20), __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_6: *(void**)L_6));
			}

IL_0017_1:
			{
				RuntimeObject* L_7 = V_0;
				NullCheck((RuntimeObject*)L_7);
				bool L_8;
				L_8 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_7);
				if (L_8)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_002b;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqy_mED3DBA95784CD376553AB757BA30664FC3E7B557_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* ___0_a, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* L_0 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))(__this, (RuntimeObject*)L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* L_1 = ___0_a;
		NullCheck(L_1);
		int32_t L_2 = L_1->___bbzn;
		V_0 = L_2;
		int32_t L_3 = V_0;
		if (L_3)
		{
			goto IL_0012;
		}
	}
	{
		return;
	}

IL_0012:
	{
		int32_t L_4 = V_0;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* L_5 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_6 = __this->___bbzm;
		int32_t L_7 = __this->___bbzn;
		NullCheck(L_5);
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))(L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_8 = __this->___bbzn;
		int32_t L_9 = V_0;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_10, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jqz_mA81769F35850F5BC149AD1F94D31A4E6B4E3EAAE_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	RuntimeObject* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		RuntimeObject* L_1 = ___0_a;
		V_0 = ((RuntimeObject*)IsInst((RuntimeObject*)L_1, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_2 = V_0;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		RuntimeObject* L_3 = V_0;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 9)))(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 9));
		goto IL_0021;
	}

IL_001a:
	{
		RuntimeObject* L_4 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 6)))(__this, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 6));
	}

IL_0021:
	{
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jra_m37AE9296F964A77341D57EE7F73DE52F8153D05F_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		int32_t L_3;
		L_3 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 22)), il2cpp_rgctx_method(method->klass->rgctx_data, 22), NULL, L_0, 0, L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_2: *(void**)L_2));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrb_mF0A7574226EDCBBBD803F1A26A8671BAE55A227A_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		RuntimeObject* L_3 = ___1_b;
		int32_t L_4;
		L_4 = InvokerFuncInvoker5< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, Il2CppFullySharedGenericAny, RuntimeObject* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 24)), il2cpp_rgctx_method(method->klass->rgctx_data, 24), NULL, L_0, 0, L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_2: *(void**)L_2), L_3);
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrc_m1568339C3282EA49C3DFFED13B0004821F54A484_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, Il2CppFullySharedGenericAny ___2_c, RuntimeObject* ___3_d, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		il2cpp_codegen_memcpy(L_5, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___2_c : &___2_c), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		RuntimeObject* L_6 = ___3_d;
		int32_t L_7;
		L_7 = InvokerFuncInvoker5< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, Il2CppFullySharedGenericAny, RuntimeObject* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 24)), il2cpp_rgctx_method(method->klass->rgctx_data, 24), NULL, L_2, L_3, L_4, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_5: *(void**)L_5), L_6);
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrd_m661CF027DD6BACFDBAE7D424F8515713E857EC74_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, bool ___0_a, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_a;
		if (!L_0)
		{
			goto IL_0017;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbzm;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		NullCheck(L_2);
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_1, 0, ((int32_t)(((RuntimeArray*)L_2)->max_length)), NULL);
	}

IL_0017:
	{
		__this->___bbzn = 0;
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jre_m82647E759512395C36CB755F78A72FE1FCE3B9F2_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 26)), il2cpp_rgctx_method(method->klass->rgctx_data, 26), NULL, L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_1: *(void**)L_1), 0, L_2);
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrg_m3F34243057B2BEA53275F4AD07E9CE5A11850BA8_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___0_a, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, 0, L_2, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrh_m0142FB915AFD2E95C2E6C0E9FE9CCA8D33FDB2FF_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		int32_t L_3 = __this->___bbzn;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_0, 0, (RuntimeArray*)L_1, L_2, L_3, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jri_m4719C60677458C495451275AFD07D248671A6556_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___1_b, int32_t ___2_c, int32_t ___3_d, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___3_d;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = ___3_d;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_2, L_3, (RuntimeArray*)L_4, L_5, L_6, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jrj_m1A175065C35FEFED5E05F00DE8CAB52B46880763_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return (bool)((((int32_t)((((int32_t)L_3) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrk_m056715137A6DD103B23ABDA20E89D59027941BFE_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	const Il2CppFullySharedGenericAny L_9 = L_5;
	int32_t V_0 = 0;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	memset(V_1, 0, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) == ((uint32_t)(-1)))))
		{
			goto IL_0023;
		}
	}
	{
		il2cpp_codegen_initobj((Il2CppFullySharedGenericAny*)V_1, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		il2cpp_codegen_memcpy(L_5, V_1, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		il2cpp_codegen_memcpy(il2cppRetVal, L_5, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		return;
	}

IL_0023:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_6 = __this->___bbzm;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		il2cpp_codegen_memcpy(L_9, (L_6)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_8)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		il2cpp_codegen_memcpy(il2cppRetVal, L_9, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrl_mCD8C63F9CDC035C0B57F61F84A2F52F6FFD13F32_gshared (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE2EEFB4BE0C9F57BA62E733F26387F8BA68AF67C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* vm_1_jrm_m12FD42F6BCEF87CD423360EDCBDAB5DB46ECB19B_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_1 = ___0_a;
		vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* L_2;
		L_2 = ((  vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 30)))(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 30));
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* vm_1_jrn_mB92A8464A7D3549264C2AD8D2F95A52EDFE46B24_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	const Il2CppFullySharedGenericAny L_11 = L_5;
	vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* V_0 = NULL;
	int32_t V_1 = 0;
	{
		vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* L_0 = (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 31)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 31));
		V_0 = L_0;
		V_1 = 0;
		goto IL_0034;
	}

IL_000a:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_1 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		il2cpp_codegen_memcpy(L_5, (L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_4)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_1);
		bool L_6;
		L_6 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_5: *(void**)L_5));
		if (!L_6)
		{
			goto IL_0030;
		}
	}
	{
		vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* L_7 = V_0;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_8 = __this->___bbzm;
		int32_t L_9 = V_1;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		il2cpp_codegen_memcpy(L_11, (L_8)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_10)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_7);
		InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 20)), il2cpp_rgctx_method(method->klass->rgctx_data, 20), L_7, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_11: *(void**)L_11));
	}

IL_0030:
	{
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0034:
	{
		int32_t L_13 = V_1;
		int32_t L_14 = __this->___bbzn;
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_000a;
		}
	}
	{
		vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jro_m7DA48D8DCEAAAF3B436E2A88EE6E69DE94976CA7_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrp_mF4E65894FACFF0C115BA854B80B82B111C84055A_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4 = ___0_a;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_5 = ___1_b;
		int32_t L_6;
		L_6 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, L_4)), L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrq_mF6397357756CA6D566C61A147DDD12778E895070_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___2_c, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_5 = ___2_c;
		int32_t L_6;
		L_6 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 29)))(__this, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 29));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrr_mBE77D4BEC084AA4B2203E0CB27BE13E03D28A3D8_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___2_c, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_a;
		V_1 = L_2;
		goto IL_0022;
	}

IL_0008:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_3 = ___2_c;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = __this->___bbzm;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		int32_t L_6 = L_5;
		il2cpp_codegen_memcpy(L_7, (L_4)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_6)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_3);
		bool L_8;
		L_8 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_7: *(void**)L_7));
		if (!L_8)
		{
			goto IL_001e;
		}
	}
	{
		int32_t L_9 = V_1;
		return L_9;
	}

IL_001e:
	{
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0022:
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_0008;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrs_m281C758D1EC2187CE5D5798BB1C90090896BEE3B_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_8 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	const Il2CppFullySharedGenericAny L_9 = L_8;
	int32_t V_0 = 0;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	memset(V_1, 0, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		V_0 = L_3;
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0026;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbzm;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		il2cpp_codegen_memcpy(L_8, (L_5)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_7)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		il2cpp_codegen_memcpy(il2cppRetVal, L_8, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		return;
	}

IL_0026:
	{
		il2cpp_codegen_initobj((Il2CppFullySharedGenericAny*)V_1, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		il2cpp_codegen_memcpy(L_9, V_1, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		il2cpp_codegen_memcpy(il2cppRetVal, L_9, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrt_m7377A2CE62C2E4E4C64AD7377EB18C93D98B8AC4_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = __this->___bbzn;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___0_a;
		int32_t L_3;
		L_3 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))(__this, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jru_m650273E36B87CA5A6D45D67DE003D75E2D5AB677_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___1_b, const RuntimeMethod* method) 
{
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___1_b;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_2 = ___0_a;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_3 = ___1_b;
		int32_t L_4;
		L_4 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))(__this, 0, ((int32_t)il2cpp_codegen_add(L_2, 1)), L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrv_m7F1F5030028E2535390AA279A849DC01D3547DCB_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___2_c, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___2_c;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_1, L_2)), 1));
		int32_t L_3 = V_0;
		int32_t L_4 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_b;
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_7 = ___2_c;
		int32_t L_8;
		L_8 = ((  int32_t (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 34)))(__this, L_5, L_6, L_7, il2cpp_rgctx_method(method->klass->rgctx_data, 34));
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrw_mBE5EFF5C452DC9E3C53C2BD87DA3C5D744718623_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___2_c, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		V_0 = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		goto IL_0020;
	}

IL_0006:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_2 = ___2_c;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		int32_t L_5 = ((int32_t)il2cpp_codegen_subtract(L_4, 1));
		V_0 = L_5;
		NullCheck(L_3);
		int32_t L_6 = L_5;
		il2cpp_codegen_memcpy(L_7, (L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_6)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_2);
		bool L_8;
		L_8 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_7: *(void**)L_7));
		if (!L_8)
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}

IL_0020:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = ___0_a;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_0006;
		}
	}
	{
		return (-1);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jrx_m01B21042120BFFE00B5EA0B031729B1A76856ECA_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99* ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	int32_t V_0 = 0;
	{
		Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF9010398F7F524C05AB19445BDCE02E617A3E267)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		V_0 = 0;
		goto IL_0028;
	}

IL_0012:
	{
		Action_1_t923A20D1D4F6B55B2ED5AE21B90F1A0CE0450D99* L_2 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		il2cpp_codegen_memcpy(L_6, (L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_2);
		InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 36)), il2cpp_rgctx_method(method->klass->rgctx_data, 36), L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_6: *(void**)L_6));
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0028:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_0012;
		}
	}
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_GetEnumerator_m9DD8FE5BB7F58275EEA49EAF50366970AE8B9BFA_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_Enumerator_t07D482055E6CB606C5A6387F374D9DE979C7F005 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37));
	const Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A L_0 = alloca(SizeOf_Enumerator_t07D482055E6CB606C5A6387F374D9DE979C7F005);
	{
		memset(L_0, 0, SizeOf_Enumerator_t07D482055E6CB606C5A6387F374D9DE979C7F005);
		Enumerator__ctor_mD2FFC99D278EFCC8DE93E3F8ADD442422A26A0B0((Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A*)L_0, __this, il2cpp_rgctx_method(method->klass->rgctx_data, 38));
		il2cpp_codegen_memcpy(il2cppRetVal, L_0, SizeOf_Enumerator_t07D482055E6CB606C5A6387F374D9DE979C7F005);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* vm_1_jry_m9911D5DAAC863C0B55B66F243E1E2DBB9A017F4B_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* V_0 = NULL;
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_2);
		V_0 = L_3;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_6 = V_0;
		int32_t L_7 = ___1_b;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_8 = V_0;
		int32_t L_9 = ___1_b;
		vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* L_10 = (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*)il2cpp_codegen_object_new(il2cpp_rgctx_data(method->klass->rgctx_data, 0));
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 39)))(L_10, L_8, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 39));
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jrz_mBE8A0E1C36BB851D0E860FB965FB00CC132FAF6F_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		int32_t L_2 = __this->___bbzn;
		int32_t L_3;
		L_3 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 26)), il2cpp_rgctx_method(method->klass->rgctx_data, 26), NULL, L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_1: *(void**)L_1), 0, L_2);
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsa_m7A5A4149FA0D73886BDBC13312283CED215A2F21_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		int32_t L_0 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbzm;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		int32_t L_3 = ___1_b;
		int32_t L_4 = __this->___bbzn;
		int32_t L_5 = ___1_b;
		int32_t L_6;
		L_6 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 26)), il2cpp_rgctx_method(method->klass->rgctx_data, 26), NULL, L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_2: *(void**)L_2), L_3, ((int32_t)il2cpp_codegen_subtract(L_4, L_5)));
		return L_6;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsb_m87CA19154909E97DE65F4BAB5BD286108663008E_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000f:
	{
		int32_t L_2 = ___2_c;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_001e:
	{
		int32_t L_4 = ___1_b;
		int32_t L_5 = ___2_c;
		int32_t L_6 = __this->___bbzn;
		if ((!(((uint32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) > ((uint32_t)L_6))))
		{
			goto IL_0034;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_7 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8323D44D38CA9D8ED487159B21F762B262510EE5)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0034:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_8 = __this->___bbzm;
		il2cpp_codegen_memcpy(L_9, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		int32_t L_12;
		L_12 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 26)), il2cpp_rgctx_method(method->klass->rgctx_data, 26), NULL, L_8, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_9: *(void**)L_9), L_10, L_11);
		return L_12;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsc_m7B1B6401441DF562F68999B9E894781867CC8BA9_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = ___1_b;
		___0_a = ((int32_t)il2cpp_codegen_subtract(L_1, L_2));
	}

IL_0009:
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = __this->___bbzn;
		if ((((int32_t)L_3) >= ((int32_t)L_4)))
		{
			goto IL_002f;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbzm;
		int32_t L_6 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_7 = __this->___bbzm;
		int32_t L_8 = ___0_a;
		int32_t L_9 = ___1_b;
		int32_t L_10 = __this->___bbzn;
		int32_t L_11 = ___0_a;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_5, L_6, (RuntimeArray*)L_7, ((int32_t)il2cpp_codegen_add(L_8, L_9)), ((int32_t)il2cpp_codegen_subtract(L_10, L_11)), NULL);
	}

IL_002f:
	{
		int32_t L_12 = __this->___bbzn;
		int32_t L_13 = ___1_b;
		__this->___bbzn = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = ___1_b;
		if ((((int32_t)L_14) >= ((int32_t)0)))
		{
			goto IL_0054;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_15 = __this->___bbzm;
		int32_t L_16 = __this->___bbzn;
		int32_t L_17 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_15, L_16, ((-L_17)), NULL);
	}

IL_0054:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsd_m8D139C5DC0F2366B7507B83022AAE42BC7407510_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) > ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jse_mB85A2713C9789E9FC69A01341FD3DCF46D11541F_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, Il2CppFullySharedGenericAny ___1_b, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		int32_t L_0 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		int32_t L_1 = __this->___bbzn;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		NullCheck(L_2);
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)(((RuntimeArray*)L_2)->max_length))))))
		{
			goto IL_001e;
		}
	}
	{
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
	}

IL_001e:
	{
		int32_t L_3 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_3, 1, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = __this->___bbzm;
		int32_t L_5 = ___0_a;
		il2cpp_codegen_memcpy(L_6, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___1_b : &___1_b), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_4);
		il2cpp_codegen_memcpy((L_4)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), L_6, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_4)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), (void*)L_6);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsf_m3BA16A5C006D66FD7302B417628463A74D4C45DC_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_a;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral469F05BE9BB4C7903C353D0EB9F6384C84A48B25)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsg_m6FD34017DFC896EAAC0923F8E885E347CB26A4EC_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 4)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 4));
		int32_t L_1 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		RuntimeObject* L_2 = ___1_b;
		if ((!(((RuntimeObject*)(RuntimeObject*)L_2) == ((RuntimeObject*)(vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*)__this))))
		{
			goto IL_004f;
		}
	}
	{
		int32_t L_3 = __this->___bbzn;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_4 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_3);
		V_0 = L_4;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = V_0;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 21)))(__this, L_5, 0, il2cpp_rgctx_method(method->klass->rgctx_data, 21));
		int32_t L_6 = __this->___bbzn;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, L_6, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_7 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_8 = V_0;
		NullCheck(L_8);
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_7, ((int32_t)(((RuntimeArray*)L_8)->max_length)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_9 = V_0;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_10 = __this->___bbzm;
		int32_t L_11 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_12 = V_0;
		NullCheck(L_12);
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_9, 0, (RuntimeArray*)L_10, L_11, ((int32_t)(((RuntimeArray*)L_12)->max_length)), NULL);
		goto IL_006b;
	}

IL_004f:
	{
		RuntimeObject* L_13 = ___1_b;
		V_1 = ((RuntimeObject*)IsInst((RuntimeObject*)L_13, il2cpp_rgctx_data(method->klass->rgctx_data, 5)));
		RuntimeObject* L_14 = V_1;
		if (!L_14)
		{
			goto IL_0063;
		}
	}
	{
		int32_t L_15 = ___0_a;
		RuntimeObject* L_16 = V_1;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 41)))(__this, L_15, L_16, il2cpp_rgctx_method(method->klass->rgctx_data, 41));
		goto IL_006b;
	}

IL_0063:
	{
		int32_t L_17 = ___0_a;
		RuntimeObject* L_18 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 42)))(__this, L_17, L_18, il2cpp_rgctx_method(method->klass->rgctx_data, 42));
	}

IL_006b:
	{
		int32_t L_19 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_19, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsh_mAEE4C4EE17A1A65B77435BC46DED771A9BB59C35_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_0);
		V_0 = L_1;
		int32_t L_2 = V_0;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 10)))(__this, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 10));
		int32_t L_3 = ___0_a;
		int32_t L_4 = V_0;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		RuntimeObject* L_5 = ___1_b;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_6 = __this->___bbzm;
		int32_t L_7 = ___0_a;
		NullCheck(L_5);
		InterfaceActionInvoker2< __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t >::Invoke(5, il2cpp_rgctx_data(method->klass->rgctx_data, 5), L_5, L_6, L_7);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsi_m082959EF14B679F0FE4822561DC81B6957D2D931_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, RuntimeObject* ___1_b, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	const Il2CppFullySharedGenericAny L_8 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	RuntimeObject* V_0 = NULL;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	memset(V_1, 0, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		RuntimeObject* L_0 = ___1_b;
		NullCheck(L_0);
		RuntimeObject* L_1;
		L_1 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 3), L_0);
		V_0 = L_1;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0027:
			{
				{
					RuntimeObject* L_2 = V_0;
					if (!L_2)
					{
						goto IL_0030;
					}
				}
				{
					RuntimeObject* L_3 = V_0;
					NullCheck((RuntimeObject*)L_3);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, (RuntimeObject*)L_3);
				}

IL_0030:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_001d_1;
			}

IL_0009_1:
			{
				RuntimeObject* L_4 = V_0;
				NullCheck(L_4);
				InterfaceActionInvoker1Invoker< Il2CppFullySharedGenericAny* >::Invoke(0, il2cpp_rgctx_data(method->klass->rgctx_data, 18), L_4, (Il2CppFullySharedGenericAny*)L_5);
				il2cpp_codegen_memcpy(V_1, L_5, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
				int32_t L_6 = ___0_a;
				int32_t L_7 = L_6;
				___0_a = ((int32_t)il2cpp_codegen_add(L_7, 1));
				il2cpp_codegen_memcpy(L_8, V_1, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
				InvokerActionInvoker2< int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 43)), il2cpp_rgctx_method(method->klass->rgctx_data, 43), __this, L_7, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_8: *(void**)L_8));
			}

IL_001d_1:
			{
				RuntimeObject* L_9 = V_0;
				NullCheck((RuntimeObject*)L_9);
				bool L_10;
				L_10 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, (RuntimeObject*)L_9);
				if (L_10)
				{
					goto IL_0009_1;
				}
			}
			{
				goto IL_0031;
			}
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0031:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsj_m60B0A26856525D1F43632634391E1C6BB893051C_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		int32_t L_2 = __this->___bbzn;
		int32_t L_3 = __this->___bbzn;
		int32_t L_4;
		L_4 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 44)), il2cpp_rgctx_method(method->klass->rgctx_data, 44), NULL, L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_1: *(void**)L_1), ((int32_t)il2cpp_codegen_subtract(L_2, 1)), L_3);
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsk_mC162A5F0B61FB034056F25229A499F939561F191_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		int32_t L_0 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 33)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 33));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = __this->___bbzm;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		int32_t L_3 = ___1_b;
		int32_t L_4 = ___1_b;
		int32_t L_5;
		L_5 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 44)), il2cpp_rgctx_method(method->klass->rgctx_data, 44), NULL, L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_2: *(void**)L_2), L_3, ((int32_t)il2cpp_codegen_add(L_4, 1)));
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsl_m26152646A13D02E032D638FF9EF0B73833A1537C_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, int32_t ___1_b, int32_t ___2_c, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_17 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		int32_t L_0 = ___1_b;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		int32_t L_1 = ___1_b;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2D65EE85CADB9008DEE48BCD5A9E95E54D15F3FF)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_001a:
	{
		int32_t L_5 = ___2_c;
		if ((((int32_t)L_5) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_6 = ___2_c;
		int32_t L_7 = L_6;
		RuntimeObject* L_8 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_7);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral158BA1ED10A53D1BA59A2C5D9C58736662B34750)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_0034:
	{
		int32_t L_10 = ___1_b;
		int32_t L_11 = ___2_c;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_10, L_11)), 1))) >= ((int32_t)0)))
		{
			goto IL_0052;
		}
	}
	{
		int32_t L_12 = ___2_c;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var)), &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral07624473F417C06C74D59C64840A1532FCE2C626)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral237DA396E8FE2D1C94C98875D84C7D661FF86FB6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0052:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_16 = __this->___bbzm;
		il2cpp_codegen_memcpy(L_17, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		int32_t L_18 = ___1_b;
		int32_t L_19 = ___2_c;
		int32_t L_20;
		L_20 = InvokerFuncInvoker4< int32_t, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Il2CppFullySharedGenericAny, int32_t, int32_t >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 44)), il2cpp_rgctx_method(method->klass->rgctx_data, 44), NULL, L_16, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_17: *(void**)L_17), L_18, L_19);
		return L_20;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsm_mC1649E850D2B838F722ED0062DDF48F3F5B8D874_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	int32_t V_0 = 0;
	{
		il2cpp_codegen_memcpy(L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? ___0_a : &___0_a), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		int32_t L_1;
		L_1 = InvokerFuncInvoker1< int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 45)), il2cpp_rgctx_method(method->klass->rgctx_data, 45), __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_0: *(void**)L_0));
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0013;
		}
	}
	{
		int32_t L_3 = V_0;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 46)))(__this, L_3, il2cpp_rgctx_method(method->klass->rgctx_data, 46));
	}

IL_0013:
	{
		int32_t L_4 = V_0;
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jsn_mF18B3C855CB0399455E313B6E5F510CDA616AB48_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	const Il2CppFullySharedGenericAny L_18 = L_5;
	const Il2CppFullySharedGenericAny L_26 = L_5;
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		V_1 = 0;
		V_0 = 0;
		goto IL_0026;
	}

IL_000e:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_1 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		il2cpp_codegen_memcpy(L_5, (L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_4)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_1);
		bool L_6;
		L_6 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_5: *(void**)L_5));
		if (L_6)
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0026:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000e;
		}
	}

IL_002f:
	{
		int32_t L_10 = V_0;
		int32_t L_11 = __this->___bbzn;
		if ((!(((uint32_t)L_10) == ((uint32_t)L_11))))
		{
			goto IL_003a;
		}
	}
	{
		return 0;
	}

IL_003a:
	{
		int32_t L_12 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		goto IL_0082;
	}

IL_004e:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_14 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_15 = __this->___bbzm;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		int32_t L_17 = L_16;
		il2cpp_codegen_memcpy(L_18, (L_15)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_17)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_14);
		bool L_19;
		L_19 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_14, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_18: *(void**)L_18));
		if (L_19)
		{
			goto IL_007e;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_20 = __this->___bbzm;
		int32_t L_21 = V_0;
		int32_t L_22 = L_21;
		V_0 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_23 = __this->___bbzm;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		int32_t L_25 = L_24;
		il2cpp_codegen_memcpy(L_26, (L_23)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_25)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_20);
		il2cpp_codegen_memcpy((L_20)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_22)), L_26, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_20)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_22)), (void*)L_26);
	}

IL_007e:
	{
		int32_t L_27 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
	}

IL_0082:
	{
		int32_t L_28 = V_1;
		int32_t L_29 = __this->___bbzn;
		if ((((int32_t)L_28) < ((int32_t)L_29)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_30 = V_1;
		int32_t L_31 = V_0;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_30, L_31))) <= ((int32_t)0)))
		{
			goto IL_00a0;
		}
	}
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_32 = __this->___bbzm;
		int32_t L_33 = V_0;
		int32_t L_34 = V_1;
		int32_t L_35 = V_0;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_32, L_33, ((int32_t)il2cpp_codegen_subtract(L_34, L_35)), NULL);
	}

IL_00a0:
	{
		int32_t L_36 = V_0;
		__this->___bbzn = L_36;
		int32_t L_37 = V_1;
		int32_t L_38 = V_0;
		return ((int32_t)il2cpp_codegen_subtract(L_37, L_38));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jso_m77F629366E20C4DF83B0784452450703D4B816C0_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000d;
		}
	}
	{
		int32_t L_1 = ___0_a;
		int32_t L_2 = __this->___bbzn;
		if ((!(((uint32_t)L_1) >= ((uint32_t)L_2))))
		{
			goto IL_0018;
		}
	}

IL_000d:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_3 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, method);
	}

IL_0018:
	{
		int32_t L_4 = ___0_a;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_4, (-1), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, 1, NULL);
		int32_t L_7 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsp_m75A213B163A13D5FB3D1B76CBBABA643F37A6774_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	int32_t V_0 = 0;
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	memset(V_1, 0, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	{
		int32_t L_0 = __this->___bbzn;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral57462D5D876383291750F779D30A75A0AD5ED4AE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_0013:
	{
		int32_t L_2 = __this->___bbzn;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_2, 1));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = __this->___bbzm;
		int32_t L_4 = V_0;
		NullCheck(L_3);
		int32_t L_5 = L_4;
		il2cpp_codegen_memcpy(L_6, (L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_5)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_7 = __this->___bbzm;
		int32_t L_8 = V_0;
		il2cpp_codegen_initobj((Il2CppFullySharedGenericAny*)V_1, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		il2cpp_codegen_memcpy(L_9, V_1, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_7);
		il2cpp_codegen_memcpy((L_7)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_8)), L_9, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(method->klass->rgctx_data, 11), (void**)(L_7)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_8)), (void*)L_9);
		int32_t L_10 = __this->___bbzn;
		__this->___bbzn = ((int32_t)il2cpp_codegen_subtract(L_10, 1));
		int32_t L_11 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_11, 1));
		il2cpp_codegen_memcpy(il2cppRetVal, L_6, SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsq_m14E09918151269186CC94FC255849CE77D022BEC_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		int32_t L_2 = ___1_b;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0035;
		}
	}
	{
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 40)))(__this, L_3, ((-L_4)), il2cpp_rgctx_method(method->klass->rgctx_data, 40));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = __this->___bbzm;
		int32_t L_6 = __this->___bbzn;
		int32_t L_7 = ___1_b;
		Array_Clear_m50BAA3751899858B097D3FF2ED31F284703FE5CB((RuntimeArray*)L_5, L_6, L_7, NULL);
		int32_t L_8 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_8, 1));
	}

IL_0035:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsr_m2CD842D455C417BC37029A441C2E2BA55B3632DE_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 47)))(L_0, 0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jss_m844CB21340CC590230BFA421EEAAD392D248032E_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 47)))(L_2, L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 47));
		int32_t L_5 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jst_m5AB3F9118A66C439D6B2D981DF9427179950EB60_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB* L_2;
		L_2 = ((  Comparer_1_tF59A960F33DD69C2CF0330F3FF6AD7828FF0F3FB* (*) (const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 48)))(il2cpp_rgctx_method(method->klass->rgctx_data, 48));
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 51)))(L_0, 0, L_1, (RuntimeObject*)L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsu_mA4FA0D3C3C8E35449D42292D063FB98884AA5C88_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, RuntimeObject* ___0_a, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		int32_t L_1 = __this->___bbzn;
		RuntimeObject* L_2 = ___0_a;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 51)))(L_0, 0, L_1, L_2, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_3 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_3, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsv_m7619F11D0D22D09C67799555D990EBB5A2C6F564_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* ___0_a, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* L_1 = ___0_a;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 53)))(L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 53));
		int32_t L_2 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_2, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsw_mCA7A6DDDE054521494722FE82F8A207CD8115719_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, int32_t ___1_b, RuntimeObject* ___2_c, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = ___1_b;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 25)))(__this, L_0, L_1, il2cpp_rgctx_method(method->klass->rgctx_data, 25));
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		int32_t L_3 = ___0_a;
		int32_t L_4 = ___1_b;
		RuntimeObject* L_5 = ___2_c;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*, int32_t, int32_t, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 51)))(L_2, L_3, L_4, L_5, il2cpp_rgctx_method(method->klass->rgctx_data, 51));
		int32_t L_6 = __this->___version;
		__this->___version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* vm_1_jsx_m2E1621344110E36662B8A88A8A1EB5BEAFDEA49B_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, const RuntimeMethod* method) 
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* V_0 = NULL;
	{
		int32_t L_0 = __this->___bbzn;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(method->klass->rgctx_data, 8), (uint32_t)L_0);
		V_0 = L_1;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_3 = V_0;
		int32_t L_4 = __this->___bbzn;
		Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_2, (RuntimeArray*)L_3, L_4, NULL);
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = V_0;
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jsy_m16837D84C253EB1FA31FF3384E3D5C41B87AC764_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___bbzn;
		((  void (*) (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 13)))(__this, L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 13));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool vm_1_jsz_mD41AA914656E09FA568B1636C5DD737E7B1F5096_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* ___0_a, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
	int32_t V_0 = 0;
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_0 = ___0_a;
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->klass->rgctx_data, 2));
		((  void (*) (Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 28)))(L_0, il2cpp_rgctx_method(method->klass->rgctx_data, 28));
		V_0 = 0;
		goto IL_0024;
	}

IL_000a:
	{
		Predicate_1_t81499D2838AC2641B3FA14CD4DBF7E1594A9E107* L_1 = ___0_a;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_2 = __this->___bbzm;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		il2cpp_codegen_memcpy(L_5, (L_2)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_4)), SizeOf_b_t00C494D7B9AF5997EEA737F44375DCD72D686652);
		NullCheck(L_1);
		bool L_6;
		L_6 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 32)), il2cpp_rgctx_method(method->klass->rgctx_data, 32), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 11)) ? L_5: *(void**)L_5));
		if (L_6)
		{
			goto IL_0020;
		}
	}
	{
		return (bool)0;
	}

IL_0020:
	{
		int32_t L_7 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_7, 1));
	}

IL_0024:
	{
		int32_t L_8 = V_0;
		int32_t L_9 = __this->___bbzn;
		if ((((int32_t)L_8) < ((int32_t)L_9)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t vm_1_jta_m9D2D81324E92DD872084A5D8FC041D22C245FE5A_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = __this->___bbzm;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1_jtb_mD73724E41BDC550652E44C29CAD7F86A47D9C97E_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, int32_t ___0_a, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_a;
		int32_t L_1 = __this->___bbzn;
		if ((!(((uint32_t)L_0) < ((uint32_t)L_1))))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_2, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC** L_3 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC**)(&__this->___bbzm);
		int32_t L_4 = ___0_a;
		((  void (*) (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC**, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 14)))(L_3, L_4, il2cpp_rgctx_method(method->klass->rgctx_data, 14));
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtc_m8DC581CF38688039E68581C01FE1EDA35F0564B8_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_Enumerator_t07D482055E6CB606C5A6387F374D9DE979C7F005 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37));
	const Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A L_0 = alloca(SizeOf_Enumerator_t07D482055E6CB606C5A6387F374D9DE979C7F005);
	{
		InvokerActionInvoker1< Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 54)), il2cpp_rgctx_method(method->klass->rgctx_data, 54), __this, (Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A*)L_0);
		RuntimeObject* L_1 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), L_0);
		return (RuntimeObject*)L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* vm_1_jtd_mB00B363E073C395E3DCF7EAB49AA9ECA681C04D3_gshared (vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_Enumerator_t07D482055E6CB606C5A6387F374D9DE979C7F005 = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37));
	const Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A L_0 = alloca(SizeOf_Enumerator_t07D482055E6CB606C5A6387F374D9DE979C7F005);
	{
		InvokerActionInvoker1< Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 54)), il2cpp_rgctx_method(method->klass->rgctx_data, 54), __this, (Enumerator_t5486FB6A1E6341B88627FB083E1113EBF6EFB36A*)L_0);
		RuntimeObject* L_1 = Box(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 37), L_0);
		return (RuntimeObject*)L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vm_1__cctor_mA91D382F2CF5B7CAFA0C015F4F5CB33F3D7C3D27_gshared (const RuntimeMethod* method) 
{
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)(__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC*)SZArrayNew(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 8), (uint32_t)0);
		((vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((vm_1_t1D22BB92A3A6D20DE01704415D82E1C3F616B518_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(InitializedTypeInfo(method->klass)->rgctx_data, 2)))->___bbzp), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* yc_1_ksp_m4F8AFC5BB34787C2739396E7B5252EDC9B1A71CB_gshared (yc_1_t7C717E675CCE9ECF7732F8A5AF181623BB0A4357* __this, const RuntimeMethod* method) 
{
	{
		bool L_0 = __this->___bclt;
		if (L_0)
		{
			goto IL_000f;
		}
	}
	{
		RuntimeObject* L_1 = __this->___bcls;
		return L_1;
	}

IL_000f:
	{
		RuntimeObject* L_2 = __this->___bclr;
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* yc_1_ksq_m1188F5F743215C077B9E23698CCBBA57122C01EE_gshared (yc_1_t7C717E675CCE9ECF7732F8A5AF181623BB0A4357* __this, const RuntimeMethod* method) 
{
	{
		bool L_0 = __this->___bclt;
		__this->___bclt = (bool)((((int32_t)L_0) == ((int32_t)0))? 1 : 0);
		bool L_1 = __this->___bclt;
		if (L_1)
		{
			goto IL_001e;
		}
	}
	{
		RuntimeObject* L_2 = __this->___bcls;
		return L_2;
	}

IL_001e:
	{
		RuntimeObject* L_3 = __this->___bclr;
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void yc_1__ctor_m61D4FD855D9C3821C57330E641E9596A5A3D3ED5_gshared (yc_1_t7C717E675CCE9ECF7732F8A5AF181623BB0A4357* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0;
		L_0 = Activator_CreateInstance_TisRuntimeObject_m62506836177F0F862A8D619638BF37F48721F138(il2cpp_rgctx_method(method->klass->rgctx_data, 2));
		__this->___bclr = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bclr), (void*)L_0);
		RuntimeObject* L_1;
		L_1 = Activator_CreateInstance_TisRuntimeObject_m62506836177F0F862A8D619638BF37F48721F138(il2cpp_rgctx_method(method->klass->rgctx_data, 2));
		__this->___bcls = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___bcls), (void*)L_1);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void yc_1_ksp_m652F56895616584FB5E1C6DCD0B562008BB75F5B_gshared (yc_1_t94105198FE3927F1AF6EBAA951E68C165A77B387* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 1));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
	const Il2CppFullySharedGenericAny L_2 = L_1;
	{
		bool L_0 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),2));
		if (L_0)
		{
			goto IL_000f;
		}
	}
	{
		il2cpp_codegen_memcpy(L_1, il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),1)), SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		il2cpp_codegen_memcpy(il2cppRetVal, L_1, SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		return;
	}

IL_000f:
	{
		il2cpp_codegen_memcpy(L_2, il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0)), SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		il2cpp_codegen_memcpy(il2cppRetVal, L_2, SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void yc_1_ksq_m138D5BC4CB436AAD5D715FB8983F67A19C9F481B_gshared (yc_1_t94105198FE3927F1AF6EBAA951E68C165A77B387* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 1));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
	const Il2CppFullySharedGenericAny L_3 = L_2;
	{
		bool L_0 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),2));
		il2cpp_codegen_write_instance_field_data<bool>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),2), (bool)((((int32_t)L_0) == ((int32_t)0))? 1 : 0));
		bool L_1 = *(bool*)il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),2));
		if (L_1)
		{
			goto IL_001e;
		}
	}
	{
		il2cpp_codegen_memcpy(L_2, il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),1)), SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		il2cpp_codegen_memcpy(il2cppRetVal, L_2, SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		return;
	}

IL_001e:
	{
		il2cpp_codegen_memcpy(L_3, il2cpp_codegen_get_instance_field_data_pointer(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0)), SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		il2cpp_codegen_memcpy(il2cppRetVal, L_3, SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void yc_1__ctor_m5D2E515873EB8B2D6CFB42798490C619035CE449_gshared (yc_1_t94105198FE3927F1AF6EBAA951E68C165A77B387* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF = il2cpp_codegen_sizeof(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 1));
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
	{
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 2)), il2cpp_rgctx_method(method->klass->rgctx_data, 2), NULL, (Il2CppFullySharedGenericAny*)L_0);
		il2cpp_codegen_write_instance_field_data(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),0), L_0, SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 2)), il2cpp_rgctx_method(method->klass->rgctx_data, 2), NULL, (Il2CppFullySharedGenericAny*)L_1);
		il2cpp_codegen_write_instance_field_data(__this, il2cpp_rgctx_field(il2cpp_rgctx_data_no_init(method->klass->rgctx_data, 0),1), L_1, SizeOf_a_t004FEC183503E42BB44A7C0484DA2A8295896FBF);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m6AC449189DCEE89A4FA2A2B724DE296A1DFB6A9B_gshared_inline (Predicate_1_t8342C85FF4E41CD1F7024AC0CDC3E5312A32CB12* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	typedef bool (*FunctionPointerType) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_mF2422B2DD29F74CE66F791C3F68E288EC7C3DB9E_gshared_inline (Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, RuntimeObject*, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m4E65B2A24A1D224A284A6E2ECCA25CD11AFDE9F3_gshared_inline (Predicate_1_tECA06EB82DA6AEBC4F101B945A192111822901DD* __this, float ___0_obj, const RuntimeMethod* method) 
{
	typedef bool (*FunctionPointerType) (RuntimeObject*, float, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_mA8F89FB04FEA0F48A4F22EC84B5F9ADB2914341F_gshared_inline (Action_1_t310F18CB4338A2740CA701F160C62E2C3198E66A* __this, float ___0_obj, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, float, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_mE4138653D020C9357D58AE3797521919197AC104_gshared_inline (Predicate_1_t22EAF2F0781718CAF76AA86124E74BD66B1CE265* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_obj, const RuntimeMethod* method) 
{
	typedef bool (*FunctionPointerType) (RuntimeObject*, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m01AB2E4264E51451A42B0AB4BE5271E42C0969E8_gshared_inline (Action_1_t53CE111E7F4FCDF6A3167B9D2E925BD54B7C7392* __this, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE ___0_obj, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, SubmeshInstruction_tB396601CB7EA7C3AB37015141BE820FC587ED9BE, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m066CEBA461E3029BF92EE4DB3ACBCB8A4409AE40_gshared_inline (Predicate_1_t7744EBE2271FC2C4CBF28703CF361AF669D73B95* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method) 
{
	typedef bool (*FunctionPointerType) (RuntimeObject*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m3C60C84018CAD36C0EC956A14935394A7DD116C6_gshared_inline (Action_1_t17E52B12DC24FA6C9DD52F87043C85BEA889BB81* __this, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___0_obj, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Predicate_1_Invoke_m9FE817A40A1AA77B5B15B6C0E90EB7A4715A819D_gshared_inline (Predicate_1_tE96ECD003F473EE07C8DCDFCCD657300A8DE453B* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method) 
{
	typedef bool (*FunctionPointerType) (RuntimeObject*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Action_1_Invoke_m211AB6C2AA7326F6BFC8338EC888360A219AFF41_gshared_inline (Action_1_t2EDB30EAB747FDF563DD6410FC76AF861A09A0C2* __this, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___0_obj, const RuntimeMethod* method) 
{
	typedef void (*FunctionPointerType) (RuntimeObject*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2, const RuntimeMethod*);
	((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_obj, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
