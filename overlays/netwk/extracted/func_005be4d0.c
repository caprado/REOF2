void func_005be4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x5be4f8;                                        // 0x005be4d0: b 0x5be4f8
    v1 = 0;                                                     // 0x005be4d4: move $v1, $zero
label_0x5be4d8:
    v0 = *(int8_t*)((v0) + 0xc7d);                              // 0x005be4d8: lb $v0, 0xc7d($v0)
    if (v0 < 0) goto label_0x5be4ec;                            // 0x005be4dc: bltz $v0, 0x5be4ec
    at = (v0 < 3) ? 1 : 0;                                      // 0x005be4e0: slti $at, $v0, 3
    if (at != 0) goto label_0x5be4f4;                           // 0x005be4e4: bnez $at, 0x5be4f4
    /* nop */                                                   // 0x005be4e8: nop 
label_0x5be4ec:
    goto label_0x5be508;                                        // 0x005be4ec: b 0x5be508
    v0 = -1;                                                    // 0x005be4f0: addiu $v0, $zero, -1
label_0x5be4f4:
    v1 = v1 + 1;                                                // 0x005be4f4: addiu $v1, $v1, 1
label_0x5be4f8:
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x005be4f8: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x5be4d8;                           // 0x005be4fc: bnez $v0, 0x5be4d8
    v0 = a0 + v1;                                               // 0x005be500: addu $v0, $a0, $v1
    v0 = 0;                                                     // 0x005be504: move $v0, $zero
label_0x5be508:
    return;                                                     // 0x005be508: jr $ra
}