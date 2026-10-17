void func_0068b020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a0 << 0x38;                                   // 0x0068b020: dsll32 $v1, $a0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0068b024: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x68b064;                            // 0x0068b028: bltz $v1, 0x68b064
    v0 = -1;                                                    // 0x0068b02c: addiu $v0, $zero, -1
    at = 0x39 << 16;                                            // 0x0068b030: lui $at, 0x39
    v0 = g_0039721c;  // Global at 0x0039721c                   // 0x0068b034: lh $v0, 0x721c($at)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0068b038: slt $at, $v1, $v0
    if (at == 0) goto label_0x68b060;                           // 0x0068b03c: beqz $at, 0x68b060
    v0 = (int64_t)a1 << 0x38;                                   // 0x0068b040: dsll32 $v0, $a1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068b044: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x68b060;                            // 0x0068b048: bltz $v0, 0x68b060
    at = 0x39 << 16;                                            // 0x0068b04c: lui $at, 0x39
    a0 = g_0039721e;  // Global at 0x0039721e                   // 0x0068b050: lh $a0, 0x721e($at)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x0068b054: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x68b06c;                           // 0x0068b058: bnez $a0, 0x68b06c
    /* nop */                                                   // 0x0068b05c: nop 
label_0x68b060:
    v0 = -1;                                                    // 0x0068b060: addiu $v0, $zero, -1
label_0x68b064:
    goto label_0x68b140;                                        // 0x0068b064: b 0x68b140
    /* nop */                                                   // 0x0068b068: nop 
label_0x68b06c:
    at = 0x31 << 16;                                            // 0x0068b06c: lui $at, 0x31
    a1 = 0x39 << 16;                                            // 0x0068b070: lui $a1, 0x39
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0068b074: lhu $a0, 0x37bc($at)
    a1 = 0x00396e10;  // a1 + 0x6e10                            // 0x0068b078: addiu $a1, $a1, 0x6e10
    goto label_0x68b130;                                        // 0x0068b07c: b 0x68b130
    a2 = 0;                                                     // 0x0068b080: move $a2, $zero
label_0x68b084:
    a3 = *(int8_t*)(a1);                                        // 0x0068b084: lb $a3, 0($a1)
    if (a3 == 0) goto label_0x68b128;                           // 0x0068b088: beqz $a3, 0x68b128
    /* nop */                                                   // 0x0068b08c: nop 
    a3 = *(int32_t*)((a1) + 0x20);                              // 0x0068b090: lw $a3, 0x20($a1)
    a3 = a3 & 1;                                                // 0x0068b094: andi $a3, $a3, 1
    if (a3 == 0) goto label_0x68b128;                           // 0x0068b098: beqz $a3, 0x68b128
    /* nop */                                                   // 0x0068b09c: nop 
    a3 = *(uint8_t*)((a1) + 1);                                 // 0x0068b0a0: lbu $a3, 1($a1)
    if (a3 != a0) goto label_0x68b128;                          // 0x0068b0a4: bne $a3, $a0, 0x68b128
    /* nop */                                                   // 0x0068b0a8: nop 
    t3 = *(int8_t*)((a1) + 0x16);                               // 0x0068b0ac: lb $t3, 0x16($a1)
    t2 = *(int8_t*)((a1) + 0x1d);                               // 0x0068b0b0: lb $t2, 0x1d($a1)
    t1 = *(int8_t*)((a1) + 0x17);                               // 0x0068b0b4: lb $t1, 0x17($a1)
    t0 = *(int8_t*)((a1) + 0x1f);                               // 0x0068b0b8: lb $t0, 0x1f($a1)
    a3 = (v1 < t3) ? 1 : 0;                                     // 0x0068b0bc: slt $a3, $v1, $t3
    t2 = t3 + t2;                                               // 0x0068b0c0: addu $t2, $t3, $t2
    t2 = t2 + -1;                                               // 0x0068b0c4: addiu $t2, $t2, -1
    t0 = t1 + t0;                                               // 0x0068b0c8: addu $t0, $t1, $t0
    t2 = (int64_t)t2 << 0x38;                                   // 0x0068b0cc: dsll32 $t2, $t2, 0x18
    t0 = t0 + -1;                                               // 0x0068b0d0: addiu $t0, $t0, -1
    t2 = (int64_t)t2 >> 0x38;                                   // 0x0068b0d4: dsra32 $t2, $t2, 0x18
    t0 = (int64_t)t0 << 0x38;                                   // 0x0068b0d8: dsll32 $t0, $t0, 0x18
    if (a3 != 0) goto label_0x68b128;                           // 0x0068b0dc: bnez $a3, 0x68b128
    t0 = (int64_t)t0 >> 0x38;                                   // 0x0068b0e0: dsra32 $t0, $t0, 0x18
    a3 = (int64_t)t2 << 0x38;                                   // 0x0068b0e4: dsll32 $a3, $t2, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x0068b0e8: dsra32 $a3, $a3, 0x18
    at = (a3 < v1) ? 1 : 0;                                     // 0x0068b0ec: slt $at, $a3, $v1
    if (at != 0) goto label_0x68b128;                           // 0x0068b0f0: bnez $at, 0x68b128
    a3 = (int64_t)t1 << 0x38;                                   // 0x0068b0f4: dsll32 $a3, $t1, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x0068b0f8: dsra32 $a3, $a3, 0x18
    a3 = (v0 < a3) ? 1 : 0;                                     // 0x0068b0fc: slt $a3, $v0, $a3
    if (a3 != 0) goto label_0x68b128;                           // 0x0068b100: bnez $a3, 0x68b128
    /* nop */                                                   // 0x0068b104: nop 
    a3 = (int64_t)t0 << 0x38;                                   // 0x0068b108: dsll32 $a3, $t0, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x0068b10c: dsra32 $a3, $a3, 0x18
    at = (a3 < v0) ? 1 : 0;                                     // 0x0068b110: slt $at, $a3, $v0
    if (at != 0) goto label_0x68b128;                           // 0x0068b114: bnez $at, 0x68b128
    /* nop */                                                   // 0x0068b118: nop 
    v0 = (int64_t)a2 << 0x38;                                   // 0x0068b11c: dsll32 $v0, $a2, 0x18
    goto label_0x68b140;                                        // 0x0068b120: b 0x68b140
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068b124: dsra32 $v0, $v0, 0x18
label_0x68b128:
    a2 = a2 + 1;                                                // 0x0068b128: addiu $a2, $a2, 1
    a1 = a1 + 0x40;                                             // 0x0068b12c: addiu $a1, $a1, 0x40
label_0x68b130:
    a3 = (a2 < 0x10) ? 1 : 0;                                   // 0x0068b130: slti $a3, $a2, 0x10
    if (a3 != 0) goto label_0x68b084;                           // 0x0068b134: bnez $a3, 0x68b084
    /* nop */                                                   // 0x0068b138: nop 
    v0 = -1;                                                    // 0x0068b13c: addiu $v0, $zero, -1
label_0x68b140:
    return;                                                     // 0x0068b140: jr $ra
}