#pragma once

#include <cstddef>
#include <cstdint>

// Module: materialsystem2.dll (20 schema classes from live schemasystem.dll)
// ZERO hardcoded offsets: every field initializes to 0 and binds dynamically at runtime.
namespace cs2::internal::sdk::Offsets::materialsystem2 {

namespace MaterialParamBuffer_t {
    inline std::ptrdiff_t m_value = 0; // CUtlBinaryBlock
} // namespace MaterialParamBuffer_t

namespace MaterialParamFloat_t {
    inline std::ptrdiff_t m_flValue = 0; // float32
} // namespace MaterialParamFloat_t

namespace MaterialParamInt_t {
    inline std::ptrdiff_t m_nValue = 0; // int32
} // namespace MaterialParamInt_t

namespace MaterialParamString_t {
    inline std::ptrdiff_t m_value = 0; // CUtlString
} // namespace MaterialParamString_t

namespace MaterialParamTexture_t {
    inline std::ptrdiff_t m_pValue = 0; // CStrongHandle< InfoForResourceTypeCTextureBase >
} // namespace MaterialParamTexture_t

namespace MaterialParamVector_t {
    inline std::ptrdiff_t m_value = 0; // Vector4D
} // namespace MaterialParamVector_t

namespace MaterialParam_t {
    inline std::ptrdiff_t m_name = 0; // CUtlString
} // namespace MaterialParam_t

namespace MaterialResourceData_t {
    inline std::ptrdiff_t m_materialName = 0; // CUtlString
    inline std::ptrdiff_t m_shaderName = 0; // CUtlString
    inline std::ptrdiff_t m_intParams = 0; // CUtlVector< MaterialParamInt_t >
    inline std::ptrdiff_t m_floatParams = 0; // CUtlVector< MaterialParamFloat_t >
    inline std::ptrdiff_t m_vectorParams = 0; // CUtlVector< MaterialParamVector_t >
    inline std::ptrdiff_t m_textureParams = 0; // CUtlVector< MaterialParamTexture_t >
    inline std::ptrdiff_t m_dynamicParams = 0; // CUtlVector< MaterialParamBuffer_t >
    inline std::ptrdiff_t m_dynamicTextureParams = 0; // CUtlVector< MaterialParamBuffer_t >
    inline std::ptrdiff_t m_intAttributes = 0; // CUtlVector< MaterialParamInt_t >
    inline std::ptrdiff_t m_floatAttributes = 0; // CUtlVector< MaterialParamFloat_t >
    inline std::ptrdiff_t m_vectorAttributes = 0; // CUtlVector< MaterialParamVector_t >
    inline std::ptrdiff_t m_textureAttributes = 0; // CUtlVector< MaterialParamTexture_t >
    inline std::ptrdiff_t m_stringAttributes = 0; // CUtlVector< MaterialParamString_t >
    inline std::ptrdiff_t m_renderAttributesUsed = 0; // CUtlVector< CUtlString >
} // namespace MaterialResourceData_t

namespace PostProcessingBloomParameters_t {
    inline std::ptrdiff_t m_blendMode = 0; // BloomBlendMode_t
    inline std::ptrdiff_t m_flBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flScreenBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flBlurBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flBloomThreshold = 0; // float32
    inline std::ptrdiff_t m_flBloomThresholdWidth = 0; // float32
    inline std::ptrdiff_t m_flSkyboxBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flBloomStartValue = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomStrength = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomThreshold = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomRadius = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomEffectsScale = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomLensDirtStrength = 0; // float32
    inline std::ptrdiff_t m_flComputeBloomLensDirtBlackLevel = 0; // float32
    inline std::ptrdiff_t m_flBlurWeight = 0; // float32[5]
    inline std::ptrdiff_t m_vBlurTint = 0; // Vector[5]
} // namespace PostProcessingBloomParameters_t

namespace PostProcessingFogScatteringParameters_t {
    inline std::ptrdiff_t m_fRadius = 0; // float32
    inline std::ptrdiff_t m_fScale = 0; // float32
    inline std::ptrdiff_t m_fCubemapScale = 0; // float32
    inline std::ptrdiff_t m_fVolumetricScale = 0; // float32
    inline std::ptrdiff_t m_fGradientScale = 0; // float32
    inline std::ptrdiff_t m_fWaterScale = 0; // float32
    inline std::ptrdiff_t m_fWaterDensity = 0; // float32
    inline std::ptrdiff_t m_fWaterDepthBlurRadius = 0; // float32
} // namespace PostProcessingFogScatteringParameters_t

namespace PostProcessingLocalContrastParameters_t {
    inline std::ptrdiff_t m_flLocalContrastStrength = 0; // float32
    inline std::ptrdiff_t m_flLocalContrastEdgeStrength = 0; // float32
    inline std::ptrdiff_t m_flLocalContrastVignetteStart = 0; // float32
    inline std::ptrdiff_t m_flLocalContrastVignetteEnd = 0; // float32
    inline std::ptrdiff_t m_flLocalContrastVignetteBlur = 0; // float32
} // namespace PostProcessingLocalContrastParameters_t

namespace PostProcessingLocalExposureParameters_t {
    inline std::ptrdiff_t m_fShadowOffsetEV = 0; // float32
    inline std::ptrdiff_t m_fHighlightOffsetEV = 0; // float32
    inline std::ptrdiff_t m_fSigma = 0; // float32
    inline std::ptrdiff_t m_fBoostLocalContrast = 0; // float32
} // namespace PostProcessingLocalExposureParameters_t

namespace PostProcessingResource_t {
    inline std::ptrdiff_t m_bHasTonemapParams = 0; // bool
    inline std::ptrdiff_t m_toneMapParams = 0; // PostProcessingTonemapParameters_t
    inline std::ptrdiff_t m_bHasBloomParams = 0; // bool
    inline std::ptrdiff_t m_bloomParams = 0; // PostProcessingBloomParameters_t
    inline std::ptrdiff_t m_bHasVignetteParams = 0; // bool
    inline std::ptrdiff_t m_vignetteParams = 0; // PostProcessingVignetteParameters_t
    inline std::ptrdiff_t m_bHasLocalContrastParams = 0; // bool
    inline std::ptrdiff_t m_localConstrastParams = 0; // PostProcessingLocalContrastParameters_t
    inline std::ptrdiff_t m_nColorCorrectionVolumeDim = 0; // int32
    inline std::ptrdiff_t m_colorCorrectionVolumeData = 0; // CUtlBinaryBlock
    inline std::ptrdiff_t m_bHasColorCorrection = 0; // bool
    inline std::ptrdiff_t m_bHasFogScatteringParams = 0; // bool
    inline std::ptrdiff_t m_fogScatteringParams = 0; // PostProcessingFogScatteringParameters_t
    inline std::ptrdiff_t m_bHasLocalExposureParams = 0; // bool
    inline std::ptrdiff_t m_localExposureParams = 0; // PostProcessingLocalExposureParameters_t
} // namespace PostProcessingResource_t

namespace PostProcessingTonemapParameters_t {
    inline std::ptrdiff_t m_flExposureBias = 0; // float32
    inline std::ptrdiff_t m_flShoulderStrength = 0; // float32
    inline std::ptrdiff_t m_flLinearStrength = 0; // float32
    inline std::ptrdiff_t m_flLinearAngle = 0; // float32
    inline std::ptrdiff_t m_flToeStrength = 0; // float32
    inline std::ptrdiff_t m_flToeNum = 0; // float32
    inline std::ptrdiff_t m_flToeDenom = 0; // float32
    inline std::ptrdiff_t m_flWhitePoint = 0; // float32
    inline std::ptrdiff_t m_flLuminanceSource = 0; // float32
    inline std::ptrdiff_t m_flExposureBiasShadows = 0; // float32
    inline std::ptrdiff_t m_flExposureBiasHighlights = 0; // float32
    inline std::ptrdiff_t m_flMinShadowLum = 0; // float32
    inline std::ptrdiff_t m_flMaxShadowLum = 0; // float32
    inline std::ptrdiff_t m_flMinHighlightLum = 0; // float32
    inline std::ptrdiff_t m_flMaxHighlightLum = 0; // float32
} // namespace PostProcessingTonemapParameters_t

namespace PostProcessingVignetteParameters_t {
    inline std::ptrdiff_t m_flVignetteStrength = 0; // float32
    inline std::ptrdiff_t m_vCenter = 0; // Vector2D
    inline std::ptrdiff_t m_flRadius = 0; // float32
    inline std::ptrdiff_t m_flRoundness = 0; // float32
    inline std::ptrdiff_t m_flFeather = 0; // float32
    inline std::ptrdiff_t m_vColorTint = 0; // Vector
} // namespace PostProcessingVignetteParameters_t

namespace detail {
using SchemaResolveFn = uint32_t (*)(const char* scope, const char* class_name, const char* field_name);
inline void bind_all(SchemaResolveFn resolve) {
    // MaterialParamBuffer_t
    MaterialParamBuffer_t::m_value = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialParamBuffer_t", "m_value"));
    // MaterialParamFloat_t
    MaterialParamFloat_t::m_flValue = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialParamFloat_t", "m_flValue"));
    // MaterialParamInt_t
    MaterialParamInt_t::m_nValue = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialParamInt_t", "m_nValue"));
    // MaterialParamString_t
    MaterialParamString_t::m_value = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialParamString_t", "m_value"));
    // MaterialParamTexture_t
    MaterialParamTexture_t::m_pValue = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialParamTexture_t", "m_pValue"));
    // MaterialParamVector_t
    MaterialParamVector_t::m_value = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialParamVector_t", "m_value"));
    // MaterialParam_t
    MaterialParam_t::m_name = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialParam_t", "m_name"));
    // MaterialResourceData_t
    MaterialResourceData_t::m_materialName = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_materialName"));
    MaterialResourceData_t::m_shaderName = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_shaderName"));
    MaterialResourceData_t::m_intParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_intParams"));
    MaterialResourceData_t::m_floatParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_floatParams"));
    MaterialResourceData_t::m_vectorParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_vectorParams"));
    MaterialResourceData_t::m_textureParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_textureParams"));
    MaterialResourceData_t::m_dynamicParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_dynamicParams"));
    MaterialResourceData_t::m_dynamicTextureParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_dynamicTextureParams"));
    MaterialResourceData_t::m_intAttributes = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_intAttributes"));
    MaterialResourceData_t::m_floatAttributes = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_floatAttributes"));
    MaterialResourceData_t::m_vectorAttributes = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_vectorAttributes"));
    MaterialResourceData_t::m_textureAttributes = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_textureAttributes"));
    MaterialResourceData_t::m_stringAttributes = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_stringAttributes"));
    MaterialResourceData_t::m_renderAttributesUsed = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "MaterialResourceData_t", "m_renderAttributesUsed"));
    // PostProcessingBloomParameters_t
    PostProcessingBloomParameters_t::m_blendMode = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_blendMode"));
    PostProcessingBloomParameters_t::m_flBloomStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flBloomStrength"));
    PostProcessingBloomParameters_t::m_flScreenBloomStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flScreenBloomStrength"));
    PostProcessingBloomParameters_t::m_flBlurBloomStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flBlurBloomStrength"));
    PostProcessingBloomParameters_t::m_flBloomThreshold = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flBloomThreshold"));
    PostProcessingBloomParameters_t::m_flBloomThresholdWidth = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flBloomThresholdWidth"));
    PostProcessingBloomParameters_t::m_flSkyboxBloomStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flSkyboxBloomStrength"));
    PostProcessingBloomParameters_t::m_flBloomStartValue = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flBloomStartValue"));
    PostProcessingBloomParameters_t::m_flComputeBloomStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomStrength"));
    PostProcessingBloomParameters_t::m_flComputeBloomThreshold = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomThreshold"));
    PostProcessingBloomParameters_t::m_flComputeBloomRadius = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomRadius"));
    PostProcessingBloomParameters_t::m_flComputeBloomEffectsScale = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomEffectsScale"));
    PostProcessingBloomParameters_t::m_flComputeBloomLensDirtStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomLensDirtStrength"));
    PostProcessingBloomParameters_t::m_flComputeBloomLensDirtBlackLevel = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flComputeBloomLensDirtBlackLevel"));
    PostProcessingBloomParameters_t::m_flBlurWeight = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_flBlurWeight"));
    PostProcessingBloomParameters_t::m_vBlurTint = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingBloomParameters_t", "m_vBlurTint"));
    // PostProcessingFogScatteringParameters_t
    PostProcessingFogScatteringParameters_t::m_fRadius = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingFogScatteringParameters_t", "m_fRadius"));
    PostProcessingFogScatteringParameters_t::m_fScale = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingFogScatteringParameters_t", "m_fScale"));
    PostProcessingFogScatteringParameters_t::m_fCubemapScale = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingFogScatteringParameters_t", "m_fCubemapScale"));
    PostProcessingFogScatteringParameters_t::m_fVolumetricScale = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingFogScatteringParameters_t", "m_fVolumetricScale"));
    PostProcessingFogScatteringParameters_t::m_fGradientScale = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingFogScatteringParameters_t", "m_fGradientScale"));
    PostProcessingFogScatteringParameters_t::m_fWaterScale = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingFogScatteringParameters_t", "m_fWaterScale"));
    PostProcessingFogScatteringParameters_t::m_fWaterDensity = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingFogScatteringParameters_t", "m_fWaterDensity"));
    PostProcessingFogScatteringParameters_t::m_fWaterDepthBlurRadius = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingFogScatteringParameters_t", "m_fWaterDepthBlurRadius"));
    // PostProcessingLocalContrastParameters_t
    PostProcessingLocalContrastParameters_t::m_flLocalContrastStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastStrength"));
    PostProcessingLocalContrastParameters_t::m_flLocalContrastEdgeStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastEdgeStrength"));
    PostProcessingLocalContrastParameters_t::m_flLocalContrastVignetteStart = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastVignetteStart"));
    PostProcessingLocalContrastParameters_t::m_flLocalContrastVignetteEnd = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastVignetteEnd"));
    PostProcessingLocalContrastParameters_t::m_flLocalContrastVignetteBlur = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingLocalContrastParameters_t", "m_flLocalContrastVignetteBlur"));
    // PostProcessingLocalExposureParameters_t
    PostProcessingLocalExposureParameters_t::m_fShadowOffsetEV = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingLocalExposureParameters_t", "m_fShadowOffsetEV"));
    PostProcessingLocalExposureParameters_t::m_fHighlightOffsetEV = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingLocalExposureParameters_t", "m_fHighlightOffsetEV"));
    PostProcessingLocalExposureParameters_t::m_fSigma = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingLocalExposureParameters_t", "m_fSigma"));
    PostProcessingLocalExposureParameters_t::m_fBoostLocalContrast = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingLocalExposureParameters_t", "m_fBoostLocalContrast"));
    // PostProcessingResource_t
    PostProcessingResource_t::m_bHasTonemapParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_bHasTonemapParams"));
    PostProcessingResource_t::m_toneMapParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_toneMapParams"));
    PostProcessingResource_t::m_bHasBloomParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_bHasBloomParams"));
    PostProcessingResource_t::m_bloomParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_bloomParams"));
    PostProcessingResource_t::m_bHasVignetteParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_bHasVignetteParams"));
    PostProcessingResource_t::m_vignetteParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_vignetteParams"));
    PostProcessingResource_t::m_bHasLocalContrastParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_bHasLocalContrastParams"));
    PostProcessingResource_t::m_localConstrastParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_localConstrastParams"));
    PostProcessingResource_t::m_nColorCorrectionVolumeDim = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_nColorCorrectionVolumeDim"));
    PostProcessingResource_t::m_colorCorrectionVolumeData = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_colorCorrectionVolumeData"));
    PostProcessingResource_t::m_bHasColorCorrection = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_bHasColorCorrection"));
    PostProcessingResource_t::m_bHasFogScatteringParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_bHasFogScatteringParams"));
    PostProcessingResource_t::m_fogScatteringParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_fogScatteringParams"));
    PostProcessingResource_t::m_bHasLocalExposureParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_bHasLocalExposureParams"));
    PostProcessingResource_t::m_localExposureParams = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingResource_t", "m_localExposureParams"));
    // PostProcessingTonemapParameters_t
    PostProcessingTonemapParameters_t::m_flExposureBias = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flExposureBias"));
    PostProcessingTonemapParameters_t::m_flShoulderStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flShoulderStrength"));
    PostProcessingTonemapParameters_t::m_flLinearStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flLinearStrength"));
    PostProcessingTonemapParameters_t::m_flLinearAngle = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flLinearAngle"));
    PostProcessingTonemapParameters_t::m_flToeStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flToeStrength"));
    PostProcessingTonemapParameters_t::m_flToeNum = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flToeNum"));
    PostProcessingTonemapParameters_t::m_flToeDenom = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flToeDenom"));
    PostProcessingTonemapParameters_t::m_flWhitePoint = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flWhitePoint"));
    PostProcessingTonemapParameters_t::m_flLuminanceSource = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flLuminanceSource"));
    PostProcessingTonemapParameters_t::m_flExposureBiasShadows = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flExposureBiasShadows"));
    PostProcessingTonemapParameters_t::m_flExposureBiasHighlights = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flExposureBiasHighlights"));
    PostProcessingTonemapParameters_t::m_flMinShadowLum = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flMinShadowLum"));
    PostProcessingTonemapParameters_t::m_flMaxShadowLum = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flMaxShadowLum"));
    PostProcessingTonemapParameters_t::m_flMinHighlightLum = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flMinHighlightLum"));
    PostProcessingTonemapParameters_t::m_flMaxHighlightLum = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingTonemapParameters_t", "m_flMaxHighlightLum"));
    // PostProcessingVignetteParameters_t
    PostProcessingVignetteParameters_t::m_flVignetteStrength = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingVignetteParameters_t", "m_flVignetteStrength"));
    PostProcessingVignetteParameters_t::m_vCenter = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingVignetteParameters_t", "m_vCenter"));
    PostProcessingVignetteParameters_t::m_flRadius = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingVignetteParameters_t", "m_flRadius"));
    PostProcessingVignetteParameters_t::m_flRoundness = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingVignetteParameters_t", "m_flRoundness"));
    PostProcessingVignetteParameters_t::m_flFeather = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingVignetteParameters_t", "m_flFeather"));
    PostProcessingVignetteParameters_t::m_vColorTint = static_cast<std::ptrdiff_t>(resolve("materialsystem2.dll", "PostProcessingVignetteParameters_t", "m_vColorTint"));
}
} // namespace detail

} // namespace cs2::internal::sdk::Offsets::materialsystem2
