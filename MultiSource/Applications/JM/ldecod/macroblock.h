/*!
 ************************************************************************
 * \file macroblock.h
 *
 * \brief
 *    Arrays for macroblock encoding
 *
 * \author
 *    Inge Lille-Langoy               <inge.lille-langoy@telenor.com>
 *    Copyright (C) 1999 Telenor Satellite Services, Norway
 ************************************************************************
 */

#ifndef _MACROBLOCK_H_
#define _MACROBLOCK_H_


//! single scan pattern
extern const byte SNGL_SCAN[16][2];

//! field scan pattern
extern const byte FIELD_SCAN[16][2];


//! gives CBP value from codeword number, both for intra and inter
extern const unsigned char NCBP[2][48][2];


//! used to control block sizes : Not used/16x16/16x8/8x16/8x8/8x4/4x8/4x4
extern const int BLOCK_STEP[8][2];

//! Dequantization coefficients
extern const int dequant_coef[6][4][4];

extern const byte QP_SCALE_CR[52];

//! single scan pattern
extern const byte SNGL_SCAN8x8[64][2];

/*
//! field scan pattern
const byte FIELD_SCAN8x8[64][2] = {
{0,0}, {0,1}, {0,2}, {1,0}, {1,1}, {0,3}, {0,4}, {1,2}, {2,0}, {2,1}, {1,3}, {0,5}, {0,6}, {1,4}, {2,2}, {3,0},
{3,1}, {2,3}, {1,5}, {0,7}, {1,6}, {2,4}, {3,2}, {4,0}, {4,1}, {3,3}, {2,5}, {1,7}, {2,6}, {3,4}, {4,2}, {5,0},
{5,1}, {4,3}, {3,5}, {2,7}, {3,6}, {4,4}, {5,2}, {6,0}, {6,1}, {5,3}, {4,5}, {3,7}, {4,6}, {5,4}, {6,2}, {7,0},
{7,1}, {6,3}, {5,5}, {4,7}, {5,6}, {6,4}, {7,2}, {7,3}, {6,5}, {5,7}, {6,6}, {7,4}, {7,5}, {6,7}, {7,6}, {7,7}
};
*/

//! field scan pattern
//original from ABT
extern const byte FIELD_SCAN8x8[64][2];


extern const int dequant_coef8[6][8][8];

//! single scan pattern
extern const byte SCAN_YUV422[8][2];

//! look up tables for FRExt_chroma support
extern const unsigned char subblk_offset_x[3][8][4];

extern const unsigned char subblk_offset_y[3][8][4];


extern unsigned char cofuv_blk_x[3][8][4];
  
extern unsigned char cofuv_blk_y[3][8][4];

extern unsigned char cbp_blk_chroma[8][4];


extern const int block8x8_idx[3][4][4];

#define _NEW_8x8_ARRAYS_INCLUDED_


#endif
