void func_006897a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (int64_t)a0 << 0x38;                                   // 0x006897a0: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006897a4: dsra32 $a0, $a0, 0x18
    if (a0 >= 0) goto label_0x6897b8;                           // 0x006897a8: bgez $a0, 0x6897b8
    v0 = 0x39 << 16;                                            // 0x006897ac: lui $v0, 0x39
    goto label_0x6897f0;                                        // 0x006897b0: b 0x6897f0
    v0 = 0;                                                     // 0x006897b4: move $v0, $zero
label_0x6897b8:
    a1 = 0;                                                     // 0x006897b8: move $a1, $zero
    goto label_0x6897e0;                                        // 0x006897bc: b 0x6897e0
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x006897c0: addiu $v0, $v0, 0x6e10
label_0x6897c4:
    v1 = *(uint8_t*)((v0) + 2);                                 // 0x006897c4: lbu $v1, 2($v0)
    if (v1 != a0) goto label_0x6897d8;                          // 0x006897c8: bne $v1, $a0, 0x6897d8
    /* nop */                                                   // 0x006897cc: nop 
    goto label_0x6897f0;                                        // 0x006897d0: b 0x6897f0
    /* nop */                                                   // 0x006897d4: nop 
label_0x6897d8:
    a1 = a1 + 1;                                                // 0x006897d8: addiu $a1, $a1, 1
    v0 = v0 + 0x40;                                             // 0x006897dc: addiu $v0, $v0, 0x40
label_0x6897e0:
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x006897e0: slti $v1, $a1, 0x10
    if (v1 != 0) goto label_0x6897c4;                           // 0x006897e4: bnez $v1, 0x6897c4
    /* nop */                                                   // 0x006897e8: nop 
    v0 = 0;                                                     // 0x006897ec: move $v0, $zero
label_0x6897f0:
    return;                                                     // 0x006897f0: jr $ra
}