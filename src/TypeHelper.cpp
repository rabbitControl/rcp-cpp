/*
********************************************************************
* RabbitControl - a protocol and data-format for remote control.
*
* https://rabbitcontrol.cc
* https://github.com/rabbitControl/rcp-cpp
*
* This file is part of RabbitControl for c++.
*
* Written by Ingo Randolf, 2018-2026
*
* This Source Code Form is subject to the terms of the Mozilla Public
* License, v. 2.0. If a copy of the MPL was not distributed with this
* file, You can obtain one at https://mozilla.org/MPL/2.0/.
*********************************************************************
*/

#include "rcp/TypeHelper.h"

#include "rcp/0.1.0/types.h"
#include "rcp/1.0/types.h"

namespace rcp {

uint8_t datatype010_as_datatype10(uint8_t datatype010)
{
    rcp::v10::datatype_t result = rcp::v10::datatype_t::DATATYPE_MAX_;

    if (datatype010 >= rcp::v010::datatype_t::DATATYPE_CUSTOMTYPE &&
        datatype010 < rcp::v010::datatype_t::DATATYPE_MAX_)
    {
        rcp::v010::datatype_t t = static_cast<rcp::v010::datatype_t>(datatype010);

        // translate to v10
        switch (t) {
        case rcp::v010::DATATYPE_CUSTOMTYPE: result = rcp::v10::datatype_t::DATATYPE_CUSTOMTYPE; break;
        case rcp::v010::DATATYPE_BOOLEAN: result = rcp::v10::datatype_t::DATATYPE_BOOLEAN; break;
        case rcp::v010::DATATYPE_INT8: result = rcp::v10::datatype_t::DATATYPE_INT8; break;
        case rcp::v010::DATATYPE_UINT8: result = rcp::v10::datatype_t::DATATYPE_UINT8; break;
        case rcp::v010::DATATYPE_INT16: result = rcp::v10::datatype_t::DATATYPE_INT16; break;
        case rcp::v010::DATATYPE_UINT16: result = rcp::v10::datatype_t::DATATYPE_UINT16; break;
        case rcp::v010::DATATYPE_INT32: result = rcp::v10::datatype_t::DATATYPE_INT32; break;
        case rcp::v010::DATATYPE_UINT32: result = rcp::v10::datatype_t::DATATYPE_UINT32; break;
        case rcp::v010::DATATYPE_INT64: result = rcp::v10::datatype_t::DATATYPE_INT64; break;
        case rcp::v010::DATATYPE_UINT64: result = rcp::v10::datatype_t::DATATYPE_UINT64; break;
        case rcp::v010::DATATYPE_FLOAT32: result = rcp::v10::datatype_t::DATATYPE_FLOAT32; break;
        case rcp::v010::DATATYPE_FLOAT64: result = rcp::v10::datatype_t::DATATYPE_FLOAT64; break;
        case rcp::v010::DATATYPE_VECTOR2I32: result = rcp::v10::datatype_t::DATATYPE_VECTOR2I32; break;
        case rcp::v010::DATATYPE_VECTOR2F32: result = rcp::v10::datatype_t::DATATYPE_VECTOR2F32;; break;
        case rcp::v010::DATATYPE_VECTOR3I32: result = rcp::v10::datatype_t::DATATYPE_VECTOR3I32; break;
        case rcp::v010::DATATYPE_VECTOR3F32: result = rcp::v10::datatype_t::DATATYPE_VECTOR3F32; break;
        case rcp::v010::DATATYPE_VECTOR4I32: result = rcp::v10::datatype_t::DATATYPE_VECTOR4I32; break;
        case rcp::v010::DATATYPE_VECTOR4F32: result = rcp::v10::datatype_t::DATATYPE_VECTOR4F32; break;
        case rcp::v010::DATATYPE_STRING: result = rcp::v10::datatype_t::DATATYPE_STRING; break;
        case rcp::v010::DATATYPE_RGB: result = rcp::v10::datatype_t::DATATYPE_RGB; break;
        case rcp::v010::DATATYPE_RGBA: result = rcp::v10::datatype_t::DATATYPE_RGBA; break;
        case rcp::v010::DATATYPE_ENUM: result = rcp::v10::datatype_t::DATATYPE_ENUM; break;
        case rcp::v010::DATATYPE_ARRAY: result = rcp::v10::datatype_t::DATATYPE_ARRAY; break;
        // case rcp::v010::DATATYPE_LIST: result = rcp::v10::datatype_t::DATATYPE_LIST; break;
        case rcp::v010::DATATYPE_BANG: result = rcp::v10::datatype_t::DATATYPE_BANG; break;
        case rcp::v010::DATATYPE_GROUP: result = rcp::v10::datatype_t::DATATYPE_GROUP; break;
        case rcp::v010::DATATYPE_URI: result = rcp::v10::datatype_t::DATATYPE_URI; break;
        case rcp::v010::DATATYPE_IPV4: result = rcp::v10::datatype_t::DATATYPE_IPV4; break;
        case rcp::v010::DATATYPE_IPV6: result = rcp::v10::datatype_t::DATATYPE_IPV6; break;
        case rcp::v010::DATATYPE_RANGE: result = rcp::v10::datatype_t::DATATYPE_RANGE; break;
        case rcp::v010::DATATYPE_IMAGE: result = rcp::v10::datatype_t::DATATYPE_IMAGE; break;
        case rcp::v010::DATATYPE_MAX_: result = rcp::v10::datatype_t::DATATYPE_MAX_; break;

        default:
            break;
        }
    }

    return result;
}

uint8_t datatype10_as_datatype010(uint8_t datatype10)
{
    rcp::v010::datatype_t result = rcp::v010::datatype_t::DATATYPE_MAX_;

    if (datatype10 >= rcp::v10::datatype_t::DATATYPE_CUSTOMTYPE &&
        datatype10 < rcp::v10::datatype_t::DATATYPE_MAX_)
    {
        rcp::v10::datatype_t t = static_cast<rcp::v10::datatype_t>(datatype10);

        switch (t) {
        case rcp::v10::DATATYPE_CUSTOMTYPE: result = rcp::v010::DATATYPE_CUSTOMTYPE; break;
        case rcp::v10::DATATYPE_BOOLEAN: result = rcp::v010::DATATYPE_BOOLEAN; break;
        case rcp::v10::DATATYPE_INT8: result = rcp::v010::DATATYPE_INT8; break;
        case rcp::v10::DATATYPE_UINT8: result = rcp::v010::DATATYPE_UINT8; break;
        case rcp::v10::DATATYPE_INT16: result = rcp::v010::DATATYPE_INT16; break;
        case rcp::v10::DATATYPE_UINT16: result = rcp::v010::DATATYPE_UINT16; break;
        case rcp::v10::DATATYPE_INT32: result = rcp::v010::DATATYPE_INT32; break;
        case rcp::v10::DATATYPE_UINT32: result = rcp::v010::DATATYPE_UINT32; break;
        case rcp::v10::DATATYPE_INT64: result = rcp::v010::DATATYPE_INT64; break;
        case rcp::v10::DATATYPE_UINT64: result = rcp::v010::DATATYPE_UINT64; break;
        case rcp::v10::DATATYPE_FLOAT32: result = rcp::v010::DATATYPE_FLOAT32; break;
        case rcp::v10::DATATYPE_FLOAT64: result = rcp::v010::DATATYPE_FLOAT64; break;
        case rcp::v10::DATATYPE_VECTOR2I32: result = rcp::v010::DATATYPE_VECTOR2I32; break;
        case rcp::v10::DATATYPE_VECTOR2F32: result = rcp::v010::DATATYPE_VECTOR2F32; break;
        case rcp::v10::DATATYPE_VECTOR3I32: result = rcp::v010::DATATYPE_VECTOR3I32; break;
        case rcp::v10::DATATYPE_VECTOR3F32: result = rcp::v010::DATATYPE_VECTOR3F32; break;
        case rcp::v10::DATATYPE_VECTOR4I32: result = rcp::v010::DATATYPE_VECTOR4I32; break;
        case rcp::v10::DATATYPE_VECTOR4F32: result = rcp::v010::DATATYPE_VECTOR4F32; break;
        case rcp::v10::DATATYPE_STRING: result = rcp::v010::DATATYPE_STRING; break;
        case rcp::v10::DATATYPE_RGB: result = rcp::v010::DATATYPE_RGB; break;
        case rcp::v10::DATATYPE_RGBA: result = rcp::v010::DATATYPE_RGBA; break;
        // case rcp::v10::DATATYPE_RGB_FLOAT: result = rcp::v010::DATATYPE_RGB_FLOAT; break;
        // case rcp::v10::DATATYPE_RGBA_FLOAT: result = rcp::v010::DATATYPE_RGBA_FLOAT; break;
        case rcp::v10::DATATYPE_ENUM: result = rcp::v010::DATATYPE_ENUM; break;
        case rcp::v10::DATATYPE_ARRAY: result = rcp::v010::DATATYPE_ARRAY; break;
        case rcp::v10::DATATYPE_BANG: result = rcp::v010::DATATYPE_BANG; break;
        case rcp::v10::DATATYPE_GROUP: result = rcp::v010::DATATYPE_GROUP; break;
        case rcp::v10::DATATYPE_URI: result = rcp::v010::DATATYPE_URI; break;
        case rcp::v10::DATATYPE_IPV4: result = rcp::v010::DATATYPE_IPV4; break;
        case rcp::v10::DATATYPE_IPV6: result = rcp::v010::DATATYPE_IPV6; break;
        case rcp::v10::DATATYPE_RANGE: result = rcp::v010::DATATYPE_RANGE; break;
        case rcp::v10::DATATYPE_IMAGE: result = rcp::v010::DATATYPE_IMAGE; break;
        case rcp::v10::DATATYPE_MAX_: result = rcp::v010::DATATYPE_MAX_; break;

        default:
            break;
        }
    }

    return result;
}

}
