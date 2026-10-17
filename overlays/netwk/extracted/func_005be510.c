void func_005be510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x005be510: move $a2, $zero
    v1 = a0 + a2;                                               // 0x005be514: addu $v1, $a0, $a2
label_0x5be518:
    a1 = v1 + 0xc7d;                                            // 0x005be518: addiu $a1, $v1, 0xc7d
    v1 = *(int8_t*)((v1) + 0xc7d);                              // 0x005be51c: lb $v1, 0xc7d($v1)
    if (v1 < 0) goto label_0x5be530;                            // 0x005be520: bltz $v1, 0x5be530
    at = (v1 < 3) ? 1 : 0;                                      // 0x005be524: slti $at, $v1, 3
    if (at != 0) goto label_0x5be534;                           // 0x005be528: bnez $at, 0x5be534
    /* nop */                                                   // 0x005be52c: nop 
label_0x5be530:
    *(uint8_t*)(a1) = 0;                                        // 0x005be530: sb $zero, 0($a1)
label_0x5be534:
    a2 = a2 + 1;                                                // 0x005be534: addiu $a2, $a2, 1
    v1 = (a2 < 0x10) ? 1 : 0;                                   // 0x005be538: slti $v1, $a2, 0x10
    if (v1 != 0) goto label_0x5be518;                           // 0x005be53c: bnez $v1, 0x5be518
    v1 = a0 + a2;                                               // 0x005be540: addu $v1, $a0, $a2
    return;                                                     // 0x005be544: jr $ra
}