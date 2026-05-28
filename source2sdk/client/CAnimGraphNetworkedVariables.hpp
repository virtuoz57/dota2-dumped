#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Registered alignment: unknown
        // Alignment: 0x8
        // Standard-layout class: true
        // Size: 0x1490
        // Has VTable
        // MIgnoreTypeScopeMetaChecks
        #pragma pack(push, 1)
        class CAnimGraphNetworkedVariables
        {
        public:
            uint8_t _pad0000[0x8]; // 0x0
            // m_PredNetBoolVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint32_t> m_PredNetBoolVariables;
            char m_PredNetBoolVariables[0x18]; // 0x8            
            // m_PredNetByteVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint8_t> m_PredNetByteVariables;
            char m_PredNetByteVariables[0x18]; // 0x20            
            // m_PredNetUInt16Variables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint16_t> m_PredNetUInt16Variables;
            char m_PredNetUInt16Variables[0x18]; // 0x38            
            // m_PredNetIntVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::int32_t> m_PredNetIntVariables;
            char m_PredNetIntVariables[0x18]; // 0x50            
            // m_PredNetUInt32Variables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint32_t> m_PredNetUInt32Variables;
            char m_PredNetUInt32Variables[0x18]; // 0x68            
            // m_PredNetUInt64Variables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint64_t> m_PredNetUInt64Variables;
            char m_PredNetUInt64Variables[0x18]; // 0x80            
            // m_PredNetFloatVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<float> m_PredNetFloatVariables;
            char m_PredNetFloatVariables[0x18]; // 0x98            
            // m_PredNetVectorVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<Vector> m_PredNetVectorVariables;
            char m_PredNetVectorVariables[0x18]; // 0xb0            
            // m_PredNetQuaternionVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<Quaternion> m_PredNetQuaternionVariables;
            char m_PredNetQuaternionVariables[0x18]; // 0xc8            
            // m_PredNetGlobalSymbolVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<CGlobalSymbol> m_PredNetGlobalSymbolVariables;
            char m_PredNetGlobalSymbolVariables[0x18]; // 0xe0            
            // m_OwnerOnlyPredNetBoolVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint32_t> m_OwnerOnlyPredNetBoolVariables;
            char m_OwnerOnlyPredNetBoolVariables[0x18]; // 0xf8            
            // m_OwnerOnlyPredNetByteVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint8_t> m_OwnerOnlyPredNetByteVariables;
            char m_OwnerOnlyPredNetByteVariables[0x18]; // 0x110            
            // m_OwnerOnlyPredNetUInt16Variables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint16_t> m_OwnerOnlyPredNetUInt16Variables;
            char m_OwnerOnlyPredNetUInt16Variables[0x18]; // 0x128            
            // m_OwnerOnlyPredNetIntVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::int32_t> m_OwnerOnlyPredNetIntVariables;
            char m_OwnerOnlyPredNetIntVariables[0x18]; // 0x140            
            // m_OwnerOnlyPredNetUInt32Variables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint32_t> m_OwnerOnlyPredNetUInt32Variables;
            char m_OwnerOnlyPredNetUInt32Variables[0x18]; // 0x158            
            // m_OwnerOnlyPredNetUInt64Variables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<std::uint64_t> m_OwnerOnlyPredNetUInt64Variables;
            char m_OwnerOnlyPredNetUInt64Variables[0x18]; // 0x170            
            // m_OwnerOnlyPredNetFloatVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<float> m_OwnerOnlyPredNetFloatVariables;
            char m_OwnerOnlyPredNetFloatVariables[0x18]; // 0x188            
            // m_OwnerOnlyPredNetVectorVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<Vector> m_OwnerOnlyPredNetVectorVariables;
            char m_OwnerOnlyPredNetVectorVariables[0x18]; // 0x1a0            
            // m_OwnerOnlyPredNetQuaternionVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<Quaternion> m_OwnerOnlyPredNetQuaternionVariables;
            char m_OwnerOnlyPredNetQuaternionVariables[0x18]; // 0x1b8            
            // m_OwnerOnlyPredNetGlobalSymbolVariables has a template type with potentially unknown template parameters. You can try uncommenting the field below.
            // C_NetworkUtlVectorBase<CGlobalSymbol> m_OwnerOnlyPredNetGlobalSymbolVariables;
            char m_OwnerOnlyPredNetGlobalSymbolVariables[0x18]; // 0x1d0            
            std::int32_t m_nBoolVariablesCount; // 0x1e8            
            std::int32_t m_nOwnerOnlyBoolVariablesCount; // 0x1ec            
            std::int32_t m_nRandomSeedOffset; // 0x1f0            
            // metadata: MKV3TransferSaveOpsForField
            float m_flLastTeleportTime; // 0x1f4            
            uint8_t _pad01f8[0x1298];
        };
        #pragma pack(pop)
        
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetBoolVariables) == 0x8);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetByteVariables) == 0x20);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetUInt16Variables) == 0x38);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetIntVariables) == 0x50);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetUInt32Variables) == 0x68);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetUInt64Variables) == 0x80);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetFloatVariables) == 0x98);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetVectorVariables) == 0xb0);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetQuaternionVariables) == 0xc8);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_PredNetGlobalSymbolVariables) == 0xe0);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetBoolVariables) == 0xf8);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetByteVariables) == 0x110);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetUInt16Variables) == 0x128);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetIntVariables) == 0x140);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetUInt32Variables) == 0x158);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetUInt64Variables) == 0x170);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetFloatVariables) == 0x188);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetVectorVariables) == 0x1a0);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetQuaternionVariables) == 0x1b8);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_OwnerOnlyPredNetGlobalSymbolVariables) == 0x1d0);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_nBoolVariablesCount) == 0x1e8);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_nOwnerOnlyBoolVariablesCount) == 0x1ec);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_nRandomSeedOffset) == 0x1f0);
        static_assert(offsetof(source2sdk::client::CAnimGraphNetworkedVariables, m_flLastTeleportTime) == 0x1f4);
        
        static_assert(sizeof(source2sdk::client::CAnimGraphNetworkedVariables) == 0x1490);
    };
};
