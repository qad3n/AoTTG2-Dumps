// ==================== AoTTG2 cross-reference ====================
// Type: Photon.Voice.BufferReaderPushAdapterAsyncPool
// Update status: unchanged since the previous dump
// Real method bodies (native C decompile): source/cpp/Photon/Voice/BufferReaderPushAdapterAsyncPool.c
// Prior real C# source (older reference): Assets/Photon/PhotonVoice/PhotonVoiceApi/Core/VoiceSourceAdapter.cs
// Bodies below are the native C lifted into C# syntax by tools/pipeline/lift_csharp.py.
// ===============================================================
using Il2CppDummyDll;

namespace Photon.Voice;

[Token(Token = "0x2000091")]
public class BufferReaderPushAdapterAsyncPool<T> : BufferReaderPushAdapterBase<T>
{
	[Token(Token = "0x6000327")]
	public BufferReaderPushAdapterAsyncPool(IDataReader<T> reader)
	{
	}

	[Token(Token = "0x6000328")]
	public override void Service(LocalVoice localVoice)
	{
	}

	// Compiler-generated members the metadata stubs omit (static constructor, lambdas,
	// iterator and async state machines), lifted from source/cpp/Photon/Voice/BufferReaderPushAdapterAsyncPool.c.

	// Photon.Voice.BufferReaderPushAdapterAsyncPool<short>$$.ctor: clean
	private void short___ctor(IDataReader<T> reader)
	{
		base();
		this.reader = reader;
		return;
	}

	// Photon.Voice.BufferReaderPushAdapterAsyncPool<short>$$Service: 9 lines keep C-only constructs
	private void short__Service(LocalVoice localVoice)
	{
		byte bVar1;
		FactoryPrimitiveArrayPool<short> pPVar2;
		Il2CppClass pIVar3;
		Il2CppRuntimeInterfaceOffsetPair pIVar4;
		sbyte cVar6;
		Il2CppClass pIVar7;
		Int16[] obj;
		VirtualInvokeData pVVar8;
		ulong uVar9;
		object obj_00;
		long lVar10;

		pIVar7 = method.klass.rgctx_data._3_Photon_Voice_LocalVoiceFramed_T_;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		if (localVoice != null) {
			bVar1 = (pIVar7._2).typeHierarchyDepth;
			if (((localVoice.klass._2).typeHierarchyDepth < bVar1) ||((localVoice.klass._2).typeHierarchy[(ulong)bVar1 - 1] != pIVar7)) {
				throw new InvalidCastException();
			}
			pPVar2 = (FactoryPrimitiveArrayPool<short>)(*(ulong)((sbyte)localVoice + 0x120));
			if (pPVar2 != null) {
				obj = pPVar2.New();
				obj_00 = (object)this.reader;
				if (obj_00 != null) {
					do {
						pIVar7 = method.klass.rgctx_data._0_Photon_Voice_IDataReader_T_;
						if (((pIVar7._2).bitflags1 & 1) == 0) {
							pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
						}
						pIVar3 = obj_00.klass;
						uVar9 = (ulong)(pIVar3._2).interface_offsets_count;
						if (uVar9 != 0) {
							pIVar4 = (pIVar3._1).interfaceOffsets;
							lVar10 = 0;
							do {
								if (*(Il2CppClass*)((long)&pIVar4.interfaceType + lVar10) == pIVar7) {
									pVVar8 = pIVar3.vtable + *(int)((long)&pIVar4.offset + lVar10);
									goto label_04929ee3;
								}
								lVar10 = lVar10 + 0x10;
							} while (uVar9 * 0x10 != lVar10);
						}
						pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(obj_00, pIVar7, 0);
	label_04929ee3: ;
						cVar6 = (*pVVar8.methodPtr)(obj_00,obj,pVVar8.method);
						if (cVar6 == false) {
							if ((obj != null) &&(pPVar2 = (FactoryPrimitiveArrayPool<short>)(*(ulong)((sbyte)localVoice + 0x120)), pPVar2 != null)) {
								pPVar2.Free(obj, (int32_t)obj.Length);
								return;
							}
							break;
						}
						localVoice.PushDataAsync(obj);
						pPVar2 = (FactoryPrimitiveArrayPool<short>)(*(ulong)((sbyte)localVoice + 0x120));
						if (pPVar2 == null) break;
						obj = pPVar2.New() ;
						obj_00 = (object)this.reader;
					} while (obj_00 != null);
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.BufferReaderPushAdapterAsyncPool<float>$$.ctor: clean
	private void float___ctor(IDataReader<T> reader)
	{
		base();
		this.reader = reader;
		return;
	}

	// Photon.Voice.BufferReaderPushAdapterAsyncPool<float>$$Service: 9 lines keep C-only constructs
	private void float__Service(LocalVoice localVoice)
	{
		byte bVar1;
		FactoryPrimitiveArrayPool<T> pPVar2;
		Il2CppClass pIVar3;
		Il2CppRuntimeInterfaceOffsetPair pIVar4;
		sbyte cVar6;
		Il2CppClass pIVar7;
		Single[] obj;
		VirtualInvokeData pVVar8;
		ulong uVar9;
		object obj_00;
		long lVar10;

		pIVar7 = method.klass.rgctx_data._3_Photon_Voice_LocalVoiceFramed_T_;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		if (localVoice != null) {
			bVar1 = (pIVar7._2).typeHierarchyDepth;
			if (((localVoice.klass._2).typeHierarchyDepth < bVar1) ||((localVoice.klass._2).typeHierarchy[(ulong)bVar1 - 1] != pIVar7)) {
				throw new InvalidCastException();
			}
			pPVar2 = (FactoryPrimitiveArrayPool<T>)(*(ulong)((sbyte)localVoice + 0x120));
			if (pPVar2 != null) {
				obj = pPVar2.New();
				obj_00 = (object)this.reader;
				if (obj_00 != null) {
					do {
						pIVar7 = method.klass.rgctx_data._0_Photon_Voice_IDataReader_T_;
						if (((pIVar7._2).bitflags1 & 1) == 0) {
							pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
						}
						pIVar3 = obj_00.klass;
						uVar9 = (ulong)(pIVar3._2).interface_offsets_count;
						if (uVar9 != 0) {
							pIVar4 = (pIVar3._1).interfaceOffsets;
							lVar10 = 0;
							do {
								if (*(Il2CppClass*)((long)&pIVar4.interfaceType + lVar10) == pIVar7) {
									pVVar8 = pIVar3.vtable + *(int)((long)&pIVar4.offset + lVar10);
									goto label_0492a0c3;
								}
								lVar10 = lVar10 + 0x10;
							} while (uVar9 * 0x10 != lVar10);
						}
						pVVar8 = GetInterfaceInvokeDataFromVTableSlowPath(obj_00, pIVar7, 0);
	label_0492a0c3: ;
						cVar6 = (*pVVar8.methodPtr)(obj_00,obj,pVVar8.method);
						if (cVar6 == false) {
							if ((obj != null) &&(pPVar2 = (FactoryPrimitiveArrayPool<T>)(*(ulong)((sbyte)localVoice + 0x120)), pPVar2 != null)) {
								pPVar2.Free(obj, (int32_t)obj.Length);
								return;
							}
							break;
						}
						localVoice.PushDataAsync(obj);
						pPVar2 = (FactoryPrimitiveArrayPool<T>)(*(ulong)((sbyte)localVoice + 0x120));
						if (pPVar2 == null) break;
						obj = pPVar2.New() ;
						obj_00 = (object)this.reader;
					} while (obj_00 != null);
				}
			}
		}
		throw new NullReferenceException();
	}

	// Photon.Voice.BufferReaderPushAdapterAsyncPool<__Il2CppFullySharedGenericType>$$.ctor: 1 lines keep C-only constructs
	private void Il2CppFullySharedGenericType___ctor(IDataReader<T> reader)
	{
		(*method.klass.rgctx_data._1_Photon_Voice_BufferReaderPushAdapterBase_T___ctor.methodPointer)();
		return;
	}

	// Photon.Voice.BufferReaderPushAdapterAsyncPool<__Il2CppFullySharedGenericType>$$Service: 18 lines keep C-only constructs
	private void Il2CppFullySharedGenericType__Service(LocalVoice localVoice)
	{
		byte bVar1;
		Il2CppClass pIVar2;
		Il2CppRuntimeInterfaceOffsetPair pIVar3;
		Photon_Voice_BufferReaderPushAdapterAsyncPool_T__RGCTXs pPVar4;
		MethodInfo pMVar5;
		Il2CppMethodPointer vtableDispatch;
		sbyte cVar6;
		Il2CppClass pIVar7;
		long lVar8;
		VirtualInvokeData pVVar9;
		ulong uVar10;
		object obj;
		long lVar11;

		pIVar7 = method.klass.rgctx_data._3_Photon_Voice_LocalVoiceFramed_T_;
		if (((pIVar7._2).bitflags1 & 1) == 0) {
			pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
		}
		if (localVoice != null) {
			bVar1 = (pIVar7._2).typeHierarchyDepth;
			if (((localVoice.klass._2).typeHierarchyDepth < bVar1) ||((localVoice.klass._2).typeHierarchy[(ulong)bVar1 - 1] != pIVar7)) {
				throw new InvalidCastException();
			}
			lVar8 = (*method.klass.rgctx_data._4_Photon_Voice_LocalVoiceFramed_T__get_BufferFactory.methodPointer)(localVoice);
			if (lVar8 != 0) {
				lVar8 = (*method.klass.rgctx_data._6_Photon_Voice_FactoryPrimitiveArrayPool_T__New.methodPointer)();
				obj = (object)this.reader;
				if (obj != null) {
					do {
						pIVar7 = method.klass.rgctx_data._0_Photon_Voice_IDataReader_T_;
						if (((pIVar7._2).bitflags1 & 1) == 0) {
							pIVar7 = il2cpp_codegen_class_init_checked(pIVar7);
						}
						pIVar2 = obj.klass;
						uVar10 = (ulong)(pIVar2._2).interface_offsets_count;
						if (uVar10 != 0) {
							pIVar3 = (pIVar2._1).interfaceOffsets;
							lVar11 = 0;
							do {
								if (*(Il2CppClass*)((long)&pIVar3.interfaceType + lVar11) == pIVar7) {
									pVVar9 = pIVar2.vtable + *(int)((long)&pIVar3.offset + lVar11);
									goto label_0492a2a3;
								}
								lVar11 = lVar11 + 0x10;
							} while (uVar10 * 0x10 != lVar11);
						}
						pVVar9 = GetInterfaceInvokeDataFromVTableSlowPath(obj, pIVar7, 0);
	label_0492a2a3: ;
						cVar6 = (*pVVar9.methodPtr)(obj,lVar8,pVVar9.method);
						pPVar4 = method.klass.rgctx_data;
						if (cVar6 == false) {
							lVar11 = (*pPVar4._4_Photon_Voice_LocalVoiceFramed_T__get_BufferFactory.methodPointer)(localVoice);
							if ((lVar8 != 0) && (lVar11 != 0)) {
								pMVar5 = method.klass.rgctx_data._11_Photon_Voice_FactoryPrimitiveArrayPool_T__Free;
								vtableDispatch = pMVar5.methodPointer;
								(*vtableDispatch)(lVar11,lVar8,(ulong)*(uint)(lVar8 + 0x18),pMVar5,vtableDispatch);
								return;
							}
							break;
						}
						(*pPVar4._8_Photon_Voice_LocalVoiceFramed_T__PushDataAsync.methodPointer)(localVoice,lVar8);
						lVar8 = (*method.klass.rgctx_data._4_Photon_Voice_LocalVoiceFramed_T__get_BufferFactory. methodPointer)(localVoice);
						if (lVar8 == 0) break;
						lVar8 = (*method.klass.rgctx_data._6_Photon_Voice_FactoryPrimitiveArrayPool_T__New.methodPointer )();
						obj = (object)this.reader;
					} while (obj != null);
				}
			}
		}
		throw new NullReferenceException();
	}
}
