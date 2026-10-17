void func_006ceb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0x16c);                             // 0x006ceb90: lbu $v0, 0x16c($a0)
    if (v0 != 0) goto label_0x6ceba8;                           // 0x006ceb94: bnez $v0, 0x6ceba8
    v0 = (int64_t)0 << 0x30;                                    // 0x006ceb98: dsll32 $v0, $zero, 0x10
    *(uint16_t*)((a0) + 0xd6c) = 0;                             // 0x006ceb9c: sh $zero, 0xd6c($a0)
    goto label_0x6cec30;                                        // 0x006ceba0: b 0x6cec30
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ceba4: dsra32 $v0, $v0, 0x10
label_0x6ceba8:
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x006ceba8: lwc1 $f1, 0x38($a0)
    a1 = -8;                                                    // 0x006cebac: addiu $a1, $zero, -8
    FPU_F0 = *(float*)((a0) + 0x44);  // Load float             // 0x006cebb0: lwc1 $f0, 0x44($a0)
    FPU_F3 = *(float*)((a0) + 0x40);  // Load float             // 0x006cebb4: lwc1 $f3, 0x40($a0)
    FPU_F2 = *(float*)((a0) + 0x4c);  // Load float             // 0x006cebb8: lwc1 $f2, 0x4c($a0)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006cebbc: cvt.w.s $f1, $f1
    FPU_F3 = (int32_t)FPU_F3;  // float -> int                  // 0x006cebc0: cvt.w.s $f3, $f3
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x006cebc4: cvt.w.s $f2, $f2
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cebc8: mfc1 $v0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006cebcc: cvt.w.s $f0, $f0
    v1 = v0 & a1;                                               // 0x006cebd0: and $v1, $v0, $a1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006cebd4: mfc1 $v0, $f0
    a3 = FPU_F3;  // move from FPU (bit copy)                   // 0x006cebd8: mfc1 $a3, $f3
    a2 = FPU_F2;  // move from FPU (bit copy)                   // 0x006cebdc: mfc1 $a2, $f2
    v0 = v0 & a1;                                               // 0x006cebe0: and $v0, $v0, $a1
    if (v1 == v0) goto label_0x6cebfc;                          // 0x006cebe4: beq $v1, $v0, 0x6cebfc
    v1 = a3 & a1;                                               // 0x006cebe8: and $v1, $a3, $a1
    v0 = (int64_t)0 << 0x30;                                    // 0x006cebec: dsll32 $v0, $zero, 0x10
    *(uint16_t*)((a0) + 0xd6c) = 0;                             // 0x006cebf0: sh $zero, 0xd6c($a0)
    goto label_0x6cec30;                                        // 0x006cebf4: b 0x6cec30
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006cebf8: dsra32 $v0, $v0, 0x10
label_0x6cebfc:
    v0 = a2 & a1;                                               // 0x006cebfc: and $v0, $a2, $a1
    if (v1 == v0) goto label_0x6cec14;                          // 0x006cec00: beq $v1, $v0, 0x6cec14
    v0 = (int64_t)0 << 0x30;                                    // 0x006cec04: dsll32 $v0, $zero, 0x10
    *(uint16_t*)((a0) + 0xd6c) = 0;                             // 0x006cec08: sh $zero, 0xd6c($a0)
    goto label_0x6cec30;                                        // 0x006cec0c: b 0x6cec30
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006cec10: dsra32 $v0, $v0, 0x10
label_0x6cec14:
    v0 = *(int16_t*)((a0) + 0xd6c);                             // 0x006cec14: lh $v0, 0xd6c($a0)
    v0 = v0 + 1;                                                // 0x006cec18: addiu $v0, $v0, 1
    *(uint16_t*)((a0) + 0xd6c) = v0;                            // 0x006cec1c: sh $v0, 0xd6c($a0)
    v0 = *(int16_t*)((a0) + 0xd6c);                             // 0x006cec20: lh $v0, 0xd6c($a0)
    v0 = v0 & 0x7fff;                                           // 0x006cec24: andi $v0, $v0, 0x7fff
    v0 = (int64_t)v0 << 0x30;                                   // 0x006cec28: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006cec2c: dsra32 $v0, $v0, 0x10
label_0x6cec30:
    return;                                                     // 0x006cec30: jr $ra
}