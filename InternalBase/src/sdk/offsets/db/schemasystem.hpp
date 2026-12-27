#pragma once

#include <cstddef>
#include <cstdint>

// Module: schemasystem.dll (84 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::schemasystem {

namespace AABBWS_t {
    inline std::ptrdiff_t m_vMinBounds = 0; // VectorWS
    inline std::ptrdiff_t m_vMaxBounds = 0; // VectorWS
} // namespace AABBWS_t

namespace AABB_t {
    inline std::ptrdiff_t m_vMinBounds = 0; // Vector
    inline std::ptrdiff_t m_vMaxBounds = 0; // Vector
} // namespace AABB_t

namespace CExampleSchemaVData_Monomorphic {
    inline std::ptrdiff_t m_nExample1 = 0; // int32
    inline std::ptrdiff_t m_nExample2 = 0; // int32
} // namespace CExampleSchemaVData_Monomorphic

namespace CExampleSchemaVData_PolymorphicBase {
    inline std::ptrdiff_t m_nBase = 0; // int32
} // namespace CExampleSchemaVData_PolymorphicBase

namespace CExampleSchemaVData_PolymorphicDerivedA {
    inline std::ptrdiff_t m_nDerivedA = 0; // int32
} // namespace CExampleSchemaVData_PolymorphicDerivedA

namespace CExampleSchemaVData_PolymorphicDerivedB {
    inline std::ptrdiff_t m_nDerivedB = 0; // int32
} // namespace CExampleSchemaVData_PolymorphicDerivedB

namespace CFuseProgram {
    inline std::ptrdiff_t m_programBuffer = 0; // CUtlVector< uint8 >
    inline std::ptrdiff_t m_variablesRead = 0; // CUtlVector< FuseVariableIndex_t >
    inline std::ptrdiff_t m_variablesWritten = 0; // CUtlVector< FuseVariableIndex_t >
    inline std::ptrdiff_t m_nMaxTempVarsUsed = 0; // int32
} // namespace CFuseProgram

namespace CFuseSymbolTable {
    inline std::ptrdiff_t m_constants = 0; // CUtlVector< ConstantInfo_t >
    inline std::ptrdiff_t m_variables = 0; // CUtlVector< VariableInfo_t >
    inline std::ptrdiff_t m_functions = 0; // CUtlVector< FunctionInfo_t >
    inline std::ptrdiff_t m_constantMap = 0; // CUtlHashtable< CUtlStringToken, int32 >
    inline std::ptrdiff_t m_variableMap = 0; // CUtlHashtable< CUtlStringToken, int32 >
    inline std::ptrdiff_t m_functionMap = 0; // CUtlHashtable< CUtlStringToken, int32 >
} // namespace CFuseSymbolTable

namespace CSchemaSystemInternalRegistration {
    inline std::ptrdiff_t m_Vector2D = 0; // Vector2D
    inline std::ptrdiff_t m_Vector = 0; // Vector
    inline std::ptrdiff_t m_VectorWS = 0; // VectorWS
    inline std::ptrdiff_t m_VectorAligned = 0; // VectorAligned
    inline std::ptrdiff_t m_Quaternion = 0; // Quaternion
    inline std::ptrdiff_t m_QAngle = 0; // QAngle
    inline std::ptrdiff_t m_RotationVector = 0; // RotationVector
    inline std::ptrdiff_t m_RadianEuler = 0; // RadianEuler
    inline std::ptrdiff_t m_DegreeEuler = 0; // DegreeEuler
    inline std::ptrdiff_t m_QuaternionStorage = 0; // QuaternionStorage
    inline std::ptrdiff_t m_matrix3x4_t = 0; // matrix3x4_t
    inline std::ptrdiff_t m_matrix3x4a_t = 0; // matrix3x4a_t
    inline std::ptrdiff_t m_Color = 0; // Color
    inline std::ptrdiff_t m_Vector4D = 0; // Vector4D
    inline std::ptrdiff_t m_CTransform = 0; // CTransform
    inline std::ptrdiff_t m_pKeyValues = 0; // KeyValues*
    inline std::ptrdiff_t m_CUtlBinaryBlock = 0; // CUtlBinaryBlock
    inline std::ptrdiff_t m_CUtlString = 0; // CUtlString
    inline std::ptrdiff_t m_CUtlSymbol = 0; // CUtlSymbol
    inline std::ptrdiff_t m_stringToken = 0; // CUtlStringToken
    inline std::ptrdiff_t m_stringTokenWithStorage = 0; // CUtlStringTokenWithStorage
    inline std::ptrdiff_t m_ResourceTypes = 0; // CResourceArray< CResourcePointer< CResourceString > >
    inline std::ptrdiff_t m_KV3 = 0; // KeyValues3
} // namespace CSchemaSystemInternalRegistration

namespace ConstantInfo_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nameToken = 0; // CUtlStringToken
    inline std::ptrdiff_t m_flValue = 0; // float32
} // namespace ConstantInfo_t

namespace FourQuaternions {
    inline std::ptrdiff_t x = 0; // fltx4
    inline std::ptrdiff_t y = 0; // fltx4
    inline std::ptrdiff_t z = 0; // fltx4
    inline std::ptrdiff_t w = 0; // fltx4
} // namespace FourQuaternions

namespace FunctionInfo_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nameToken = 0; // CUtlStringToken
    inline std::ptrdiff_t m_nParamCount = 0; // int32
    inline std::ptrdiff_t m_nIndex = 0; // FuseFunctionIndex_t
    inline std::ptrdiff_t m_bIsPure = 0; // bool
} // namespace FunctionInfo_t

namespace FuseFunctionIndex_t {
    inline std::ptrdiff_t m_Value = 0; // uint16
} // namespace FuseFunctionIndex_t

namespace FuseVariableIndex_t {
    inline std::ptrdiff_t m_Value = 0; // uint16
} // namespace FuseVariableIndex_t

namespace ManifestTestResource_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_child = 0; // CStrongHandle< InfoForResourceTypeManifestTestResource_t >
} // namespace ManifestTestResource_t

namespace NoiseOscillatorDef_t {
    inline std::ptrdiff_t m_flPhase = 0; // float32
    inline std::ptrdiff_t m_flFrequency = 0; // float32
    inline std::ptrdiff_t m_flAmplitude = 0; // float32
} // namespace NoiseOscillatorDef_t

namespace NoiseStreamDef_t {
    inline std::ptrdiff_t m_nType = 0; // NoiseStreamType_t
    inline std::ptrdiff_t m_nModifier = 0; // NoiseStreamModifier_t
    inline std::ptrdiff_t m_nTurbulence = 0; // NoiseStreamTurbulence_t
    inline std::ptrdiff_t m_flOutputMin = 0; // float32
    inline std::ptrdiff_t m_flOutputMax = 0; // float32
    inline std::ptrdiff_t m_flScale = 0; // float32
    inline std::ptrdiff_t m_vOffsetRate = 0; // Vector
    inline std::ptrdiff_t m_flOffset = 0; // float32
    inline std::ptrdiff_t m_nOctaves = 0; // int32
    inline std::ptrdiff_t m_flTurbulenceScale = 0; // float32
    inline std::ptrdiff_t m_flTurbulenceMix = 0; // float32
    inline std::ptrdiff_t m_Oscillators = 0; // CUtlVector< NoiseOscillatorDef_t >
} // namespace NoiseStreamDef_t

namespace PackedAABB_t {
    inline std::ptrdiff_t m_nPackedMin = 0; // uint32
    inline std::ptrdiff_t m_nPackedMax = 0; // uint32
} // namespace PackedAABB_t

namespace RenderInputLayoutField_t {
    inline std::ptrdiff_t m_pSemanticName = 0; // char[32]
    inline std::ptrdiff_t m_nSemanticIndex = 0; // int8
    inline std::ptrdiff_t m_nOffset = 0; // int16
    inline std::ptrdiff_t m_nSlot = 0; // int8
    inline std::ptrdiff_t m_nSlotType = 0; // RenderSlotType_t
    inline std::ptrdiff_t m_szShaderSemantic = 0; // char[32]
} // namespace RenderInputLayoutField_t

namespace ResourceId_t {
    inline std::ptrdiff_t m_Value = 0; // uint64
} // namespace ResourceId_t

namespace RsBlendStateDesc_t {
    inline std::ptrdiff_t m_srcBlendBits = 0; // uint32
    inline std::ptrdiff_t m_destBlendBits = 0; // uint32
    inline std::ptrdiff_t m_srcBlendAlphaBits = 0; // uint32
    inline std::ptrdiff_t m_destBlendAlphaBits = 0; // uint32
    inline std::ptrdiff_t m_renderTargetWriteMaskBits = 0; // uint32
    inline std::ptrdiff_t m_blendOpBits = 0; // bitfield:30
    inline std::ptrdiff_t m_bAlphaToCoverageEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_bIndependentBlendEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_blendOpAlphaBits = 0; // uint32
    inline std::ptrdiff_t m_blendEnableBits = 0; // uint8
    inline std::ptrdiff_t m_srgbWriteEnableBits = 0; // uint8
} // namespace RsBlendStateDesc_t

namespace RsDepthStencilStateDesc_t {
    inline std::ptrdiff_t m_bDepthTestEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_bDepthWriteEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_depthFunc = 0; // bitfield:4
    inline std::ptrdiff_t m_stencilState = 0; // RsStencilStateDesc_t
} // namespace RsDepthStencilStateDesc_t

namespace RsRasterizerStateDesc_t {
    inline std::ptrdiff_t m_nFillMode = 0; // RsFillMode_t
    inline std::ptrdiff_t m_nCullMode = 0; // RsCullMode_t
    inline std::ptrdiff_t m_bDepthClipEnable = 0; // bool
    inline std::ptrdiff_t m_bMultisampleEnable = 0; // bool
    inline std::ptrdiff_t m_nDepthBias = 0; // int32
    inline std::ptrdiff_t m_flDepthBiasClamp = 0; // float32
    inline std::ptrdiff_t m_flSlopeScaledDepthBias = 0; // float32
} // namespace RsRasterizerStateDesc_t

namespace RsStencilStateDesc_t {
    inline std::ptrdiff_t m_frontStencilFunc = 0; // bitfield:4
    inline std::ptrdiff_t m_backStencilFunc = 0; // bitfield:4
    inline std::ptrdiff_t m_bStencilEnable = 0; // bitfield:1
    inline std::ptrdiff_t m_frontStencilFailOp = 0; // bitfield:3
    inline std::ptrdiff_t m_frontStencilDepthFailOp = 0; // bitfield:3
    inline std::ptrdiff_t m_frontStencilPassOp = 0; // bitfield:3
    inline std::ptrdiff_t m_backStencilFailOp = 0; // bitfield:3
    inline std::ptrdiff_t m_backStencilDepthFailOp = 0; // bitfield:3
    inline std::ptrdiff_t m_backStencilPassOp = 0; // bitfield:3
    inline std::ptrdiff_t m_nStencilReadMask = 0; // uint8
    inline std::ptrdiff_t m_nStencilWriteMask = 0; // uint8
} // namespace RsStencilStateDesc_t

namespace SheetSequenceIntegerId_t {
    inline std::ptrdiff_t m_Value = 0; // uint32
} // namespace SheetSequenceIntegerId_t

namespace VariableInfo_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
    inline std::ptrdiff_t m_nameToken = 0; // CUtlStringToken
    inline std::ptrdiff_t m_nIndex = 0; // FuseVariableIndex_t
    inline std::ptrdiff_t m_nNumComponents = 0; // uint8
    inline std::ptrdiff_t m_eVarType = 0; // FuseVariableType_t
    inline std::ptrdiff_t m_eAccess = 0; // FuseVariableAccess_t
} // namespace VariableInfo_t

namespace VsInputSignatureElement_t {
    inline std::ptrdiff_t m_pName = 0; // char[64]
    inline std::ptrdiff_t m_pSemantic = 0; // char[64]
    inline std::ptrdiff_t m_pD3DSemanticName = 0; // char[64]
    inline std::ptrdiff_t m_nD3DSemanticIndex = 0; // int32
} // namespace VsInputSignatureElement_t

namespace VsInputSignature_t {
    inline std::ptrdiff_t m_elems = 0; // CUtlVector< VsInputSignatureElement_t >
    inline std::ptrdiff_t m_depth_elems = 0; // CUtlVector< VsInputSignatureElement_t >
} // namespace VsInputSignature_t

namespace detail {
using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);
inline void bind_all(SchemaResolveFn resolve) {
    // AABBWS_t
    AABBWS_t::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "AABBWS_t", "m_vMinBounds"));
    AABBWS_t::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "AABBWS_t", "m_vMaxBounds"));
    // AABB_t
    AABB_t::m_vMinBounds = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "AABB_t", "m_vMinBounds"));
    AABB_t::m_vMaxBounds = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "AABB_t", "m_vMaxBounds"));
    // CExampleSchemaVData_Monomorphic
    CExampleSchemaVData_Monomorphic::m_nExample1 = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CExampleSchemaVData_Monomorphic", "m_nExample1"));
    CExampleSchemaVData_Monomorphic::m_nExample2 = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CExampleSchemaVData_Monomorphic", "m_nExample2"));
    // CExampleSchemaVData_PolymorphicBase
    CExampleSchemaVData_PolymorphicBase::m_nBase = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CExampleSchemaVData_PolymorphicBase", "m_nBase"));
    // CExampleSchemaVData_PolymorphicDerivedA
    CExampleSchemaVData_PolymorphicDerivedA::m_nDerivedA = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CExampleSchemaVData_PolymorphicDerivedA", "m_nDerivedA"));
    // CExampleSchemaVData_PolymorphicDerivedB
    CExampleSchemaVData_PolymorphicDerivedB::m_nDerivedB = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CExampleSchemaVData_PolymorphicDerivedB", "m_nDerivedB"));
    // CFuseProgram
    CFuseProgram::m_programBuffer = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseProgram", "m_programBuffer"));
    CFuseProgram::m_variablesRead = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseProgram", "m_variablesRead"));
    CFuseProgram::m_variablesWritten = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseProgram", "m_variablesWritten"));
    CFuseProgram::m_nMaxTempVarsUsed = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseProgram", "m_nMaxTempVarsUsed"));
    // CFuseSymbolTable
    CFuseSymbolTable::m_constants = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseSymbolTable", "m_constants"));
    CFuseSymbolTable::m_variables = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseSymbolTable", "m_variables"));
    CFuseSymbolTable::m_functions = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseSymbolTable", "m_functions"));
    CFuseSymbolTable::m_constantMap = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseSymbolTable", "m_constantMap"));
    CFuseSymbolTable::m_variableMap = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseSymbolTable", "m_variableMap"));
    CFuseSymbolTable::m_functionMap = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CFuseSymbolTable", "m_functionMap"));
    // CSchemaSystemInternalRegistration
    CSchemaSystemInternalRegistration::m_Vector2D = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_Vector2D"));
    CSchemaSystemInternalRegistration::m_Vector = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_Vector"));
    CSchemaSystemInternalRegistration::m_VectorWS = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_VectorWS"));
    CSchemaSystemInternalRegistration::m_VectorAligned = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_VectorAligned"));
    CSchemaSystemInternalRegistration::m_Quaternion = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_Quaternion"));
    CSchemaSystemInternalRegistration::m_QAngle = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_QAngle"));
    CSchemaSystemInternalRegistration::m_RotationVector = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_RotationVector"));
    CSchemaSystemInternalRegistration::m_RadianEuler = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_RadianEuler"));
    CSchemaSystemInternalRegistration::m_DegreeEuler = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_DegreeEuler"));
    CSchemaSystemInternalRegistration::m_QuaternionStorage = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_QuaternionStorage"));
    CSchemaSystemInternalRegistration::m_matrix3x4_t = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_matrix3x4_t"));
    CSchemaSystemInternalRegistration::m_matrix3x4a_t = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_matrix3x4a_t"));
    CSchemaSystemInternalRegistration::m_Color = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_Color"));
    CSchemaSystemInternalRegistration::m_Vector4D = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_Vector4D"));
    CSchemaSystemInternalRegistration::m_CTransform = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_CTransform"));
    CSchemaSystemInternalRegistration::m_pKeyValues = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_pKeyValues"));
    CSchemaSystemInternalRegistration::m_CUtlBinaryBlock = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_CUtlBinaryBlock"));
    CSchemaSystemInternalRegistration::m_CUtlString = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_CUtlString"));
    CSchemaSystemInternalRegistration::m_CUtlSymbol = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_CUtlSymbol"));
    CSchemaSystemInternalRegistration::m_stringToken = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_stringToken"));
    CSchemaSystemInternalRegistration::m_stringTokenWithStorage = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_stringTokenWithStorage"));
    CSchemaSystemInternalRegistration::m_ResourceTypes = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_ResourceTypes"));
    CSchemaSystemInternalRegistration::m_KV3 = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "CSchemaSystemInternalRegistration", "m_KV3"));
    // ConstantInfo_t
    ConstantInfo_t::m_name = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "ConstantInfo_t", "m_name"));
    ConstantInfo_t::m_nameToken = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "ConstantInfo_t", "m_nameToken"));
    ConstantInfo_t::m_flValue = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "ConstantInfo_t", "m_flValue"));
    // FourQuaternions
    FourQuaternions::x = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FourQuaternions", "x"));
    FourQuaternions::y = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FourQuaternions", "y"));
    FourQuaternions::z = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FourQuaternions", "z"));
    FourQuaternions::w = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FourQuaternions", "w"));
    // FunctionInfo_t
    FunctionInfo_t::m_name = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FunctionInfo_t", "m_name"));
    FunctionInfo_t::m_nameToken = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FunctionInfo_t", "m_nameToken"));
    FunctionInfo_t::m_nParamCount = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FunctionInfo_t", "m_nParamCount"));
    FunctionInfo_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FunctionInfo_t", "m_nIndex"));
    FunctionInfo_t::m_bIsPure = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FunctionInfo_t", "m_bIsPure"));
    // FuseFunctionIndex_t
    FuseFunctionIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FuseFunctionIndex_t", "m_Value"));
    // FuseVariableIndex_t
    FuseVariableIndex_t::m_Value = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "FuseVariableIndex_t", "m_Value"));
    // ManifestTestResource_t
    ManifestTestResource_t::m_name = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "ManifestTestResource_t", "m_name"));
    ManifestTestResource_t::m_child = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "ManifestTestResource_t", "m_child"));
    // NoiseOscillatorDef_t
    NoiseOscillatorDef_t::m_flPhase = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseOscillatorDef_t", "m_flPhase"));
    NoiseOscillatorDef_t::m_flFrequency = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseOscillatorDef_t", "m_flFrequency"));
    NoiseOscillatorDef_t::m_flAmplitude = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseOscillatorDef_t", "m_flAmplitude"));
    // NoiseStreamDef_t
    NoiseStreamDef_t::m_nType = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_nType"));
    NoiseStreamDef_t::m_nModifier = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_nModifier"));
    NoiseStreamDef_t::m_nTurbulence = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_nTurbulence"));
    NoiseStreamDef_t::m_flOutputMin = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_flOutputMin"));
    NoiseStreamDef_t::m_flOutputMax = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_flOutputMax"));
    NoiseStreamDef_t::m_flScale = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_flScale"));
    NoiseStreamDef_t::m_vOffsetRate = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_vOffsetRate"));
    NoiseStreamDef_t::m_flOffset = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_flOffset"));
    NoiseStreamDef_t::m_nOctaves = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_nOctaves"));
    NoiseStreamDef_t::m_flTurbulenceScale = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_flTurbulenceScale"));
    NoiseStreamDef_t::m_flTurbulenceMix = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_flTurbulenceMix"));
    NoiseStreamDef_t::m_Oscillators = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "NoiseStreamDef_t", "m_Oscillators"));
    // PackedAABB_t
    PackedAABB_t::m_nPackedMin = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "PackedAABB_t", "m_nPackedMin"));
    PackedAABB_t::m_nPackedMax = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "PackedAABB_t", "m_nPackedMax"));
    // RenderInputLayoutField_t
    RenderInputLayoutField_t::m_pSemanticName = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RenderInputLayoutField_t", "m_pSemanticName"));
    RenderInputLayoutField_t::m_nSemanticIndex = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RenderInputLayoutField_t", "m_nSemanticIndex"));
    RenderInputLayoutField_t::m_nOffset = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RenderInputLayoutField_t", "m_nOffset"));
    RenderInputLayoutField_t::m_nSlot = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RenderInputLayoutField_t", "m_nSlot"));
    RenderInputLayoutField_t::m_nSlotType = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RenderInputLayoutField_t", "m_nSlotType"));
    RenderInputLayoutField_t::m_szShaderSemantic = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RenderInputLayoutField_t", "m_szShaderSemantic"));
    // ResourceId_t
    ResourceId_t::m_Value = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "ResourceId_t", "m_Value"));
    // RsBlendStateDesc_t
    RsBlendStateDesc_t::m_srcBlendBits = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_srcBlendBits"));
    RsBlendStateDesc_t::m_destBlendBits = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_destBlendBits"));
    RsBlendStateDesc_t::m_srcBlendAlphaBits = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_srcBlendAlphaBits"));
    RsBlendStateDesc_t::m_destBlendAlphaBits = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_destBlendAlphaBits"));
    RsBlendStateDesc_t::m_renderTargetWriteMaskBits = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_renderTargetWriteMaskBits"));
    RsBlendStateDesc_t::m_blendOpBits = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_blendOpBits"));
    RsBlendStateDesc_t::m_bAlphaToCoverageEnable = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_bAlphaToCoverageEnable"));
    RsBlendStateDesc_t::m_bIndependentBlendEnable = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_bIndependentBlendEnable"));
    RsBlendStateDesc_t::m_blendOpAlphaBits = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_blendOpAlphaBits"));
    RsBlendStateDesc_t::m_blendEnableBits = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_blendEnableBits"));
    RsBlendStateDesc_t::m_srgbWriteEnableBits = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsBlendStateDesc_t", "m_srgbWriteEnableBits"));
    // RsDepthStencilStateDesc_t
    RsDepthStencilStateDesc_t::m_bDepthTestEnable = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsDepthStencilStateDesc_t", "m_bDepthTestEnable"));
    RsDepthStencilStateDesc_t::m_bDepthWriteEnable = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsDepthStencilStateDesc_t", "m_bDepthWriteEnable"));
    RsDepthStencilStateDesc_t::m_depthFunc = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsDepthStencilStateDesc_t", "m_depthFunc"));
    RsDepthStencilStateDesc_t::m_stencilState = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsDepthStencilStateDesc_t", "m_stencilState"));
    // RsRasterizerStateDesc_t
    RsRasterizerStateDesc_t::m_nFillMode = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsRasterizerStateDesc_t", "m_nFillMode"));
    RsRasterizerStateDesc_t::m_nCullMode = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsRasterizerStateDesc_t", "m_nCullMode"));
    RsRasterizerStateDesc_t::m_bDepthClipEnable = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsRasterizerStateDesc_t", "m_bDepthClipEnable"));
    RsRasterizerStateDesc_t::m_bMultisampleEnable = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsRasterizerStateDesc_t", "m_bMultisampleEnable"));
    RsRasterizerStateDesc_t::m_nDepthBias = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsRasterizerStateDesc_t", "m_nDepthBias"));
    RsRasterizerStateDesc_t::m_flDepthBiasClamp = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsRasterizerStateDesc_t", "m_flDepthBiasClamp"));
    RsRasterizerStateDesc_t::m_flSlopeScaledDepthBias = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsRasterizerStateDesc_t", "m_flSlopeScaledDepthBias"));
    // RsStencilStateDesc_t
    RsStencilStateDesc_t::m_frontStencilFunc = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_frontStencilFunc"));
    RsStencilStateDesc_t::m_backStencilFunc = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_backStencilFunc"));
    RsStencilStateDesc_t::m_bStencilEnable = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_bStencilEnable"));
    RsStencilStateDesc_t::m_frontStencilFailOp = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_frontStencilFailOp"));
    RsStencilStateDesc_t::m_frontStencilDepthFailOp = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_frontStencilDepthFailOp"));
    RsStencilStateDesc_t::m_frontStencilPassOp = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_frontStencilPassOp"));
    RsStencilStateDesc_t::m_backStencilFailOp = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_backStencilFailOp"));
    RsStencilStateDesc_t::m_backStencilDepthFailOp = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_backStencilDepthFailOp"));
    RsStencilStateDesc_t::m_backStencilPassOp = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_backStencilPassOp"));
    RsStencilStateDesc_t::m_nStencilReadMask = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_nStencilReadMask"));
    RsStencilStateDesc_t::m_nStencilWriteMask = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "RsStencilStateDesc_t", "m_nStencilWriteMask"));
    // SheetSequenceIntegerId_t
    SheetSequenceIntegerId_t::m_Value = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "SheetSequenceIntegerId_t", "m_Value"));
    // VariableInfo_t
    VariableInfo_t::m_name = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VariableInfo_t", "m_name"));
    VariableInfo_t::m_nameToken = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VariableInfo_t", "m_nameToken"));
    VariableInfo_t::m_nIndex = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VariableInfo_t", "m_nIndex"));
    VariableInfo_t::m_nNumComponents = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VariableInfo_t", "m_nNumComponents"));
    VariableInfo_t::m_eVarType = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VariableInfo_t", "m_eVarType"));
    VariableInfo_t::m_eAccess = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VariableInfo_t", "m_eAccess"));
    // VsInputSignatureElement_t
    VsInputSignatureElement_t::m_pName = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VsInputSignatureElement_t", "m_pName"));
    VsInputSignatureElement_t::m_pSemantic = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VsInputSignatureElement_t", "m_pSemantic"));
    VsInputSignatureElement_t::m_pD3DSemanticName = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VsInputSignatureElement_t", "m_pD3DSemanticName"));
    VsInputSignatureElement_t::m_nD3DSemanticIndex = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VsInputSignatureElement_t", "m_nD3DSemanticIndex"));
    // VsInputSignature_t
    VsInputSignature_t::m_elems = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VsInputSignature_t", "m_elems"));
    VsInputSignature_t::m_depth_elems = static_cast<std::ptrdiff_t>(resolve("schemasystem.dll", "VsInputSignature_t", "m_depth_elems"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::schemasystem
