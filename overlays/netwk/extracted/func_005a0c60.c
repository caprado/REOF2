void func_005a0c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a0c60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a0c64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a0c68: sq $s0, 0($sp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0c6c: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x33);                              // 0x005a0c70: lbu $v0, 0x33($v0)
    if (v0 != 0) goto label_0x5a0c90;                           // 0x005a0c74: bnez $v0, 0x5a0c90
    a0 = 1;                                                     // 0x005a0c78: addiu $a0, $zero, 1
    func_005a0ac0();  // 5a0ac0                                 // 0x005a0c7c: jal 0x5a0ac0
    /* nop */                                                   // 0x005a0c80: nop 
    if (v0 != 0) goto label_0x5a0ca0;                           // 0x005a0c84: bnez $v0, 0x5a0ca0
    /* nop */                                                   // 0x005a0c88: nop 
    a0 = 1;                                                     // 0x005a0c8c: addiu $a0, $zero, 1
label_0x5a0c90:
    func_00553bb0();  // 553bb0                                 // 0x005a0c90: jal 0x553bb0
    /* nop */                                                   // 0x005a0c94: nop 
    goto label_0x5a0cf4;                                        // 0x005a0c98: b 0x5a0cf4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a0c9c: ld $ra, 0x10($sp)
label_0x5a0ca0:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0ca0: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x160);                             // 0x005a0ca4: lbu $v0, 0x160($v1)
    if (v0 == 0) goto label_0x5a0ccc;                           // 0x005a0ca8: beqz $v0, 0x5a0ccc
    a0 = v1 + 0x160;                                            // 0x005a0cac: addiu $a0, $v1, 0x160
    a1 = *(uint16_t*)((v1) + 0x30);                             // 0x005a0cb0: lhu $a1, 0x30($v1)
    func_005a1e80();  // 5a1e80                                 // 0x005a0cb4: jal 0x5a1e80
    s0 = v1 + 0x30;                                             // 0x005a0cb8: addiu $s0, $v1, 0x30
    v1 = *(uint16_t*)(s0);                                      // 0x005a0cbc: lhu $v1, 0($s0)
    v0 = v1 - v0;                                               // 0x005a0cc0: subu $v0, $v1, $v0
    goto label_0x5a0ce8;                                        // 0x005a0cc4: b 0x5a0ce8
    *(uint16_t*)(s0) = v0;                                      // 0x005a0cc8: sh $v0, 0($s0)
label_0x5a0ccc:
    a1 = *(uint16_t*)((v1) + 0x2e);                             // 0x005a0ccc: lhu $a1, 0x2e($v1)
    s0 = v1 + 0x2e;                                             // 0x005a0cd0: addiu $s0, $v1, 0x2e
    func_005a1e80();  // 5a1e80                                 // 0x005a0cd4: jal 0x5a1e80
    a0 = v1 + 0x4c;                                             // 0x005a0cd8: addiu $a0, $v1, 0x4c
    v1 = *(uint16_t*)(s0);                                      // 0x005a0cdc: lhu $v1, 0($s0)
    v0 = v1 - v0;                                               // 0x005a0ce0: subu $v0, $v1, $v0
    *(uint16_t*)(s0) = v0;                                      // 0x005a0ce4: sh $v0, 0($s0)
label_0x5a0ce8:
    func_001b8010();  // 1b8010                                 // 0x005a0ce8: jal 0x1b8010
    a0 = 1;                                                     // 0x005a0cec: addiu $a0, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a0cf0: ld $ra, 0x10($sp)
label_0x5a0cf4:
    s0 = *(vec128_t*)(sp);                                      // 0x005a0cf4: lq $s0, 0($sp)
    return;                                                     // 0x005a0cf8: jr $ra
    sp = sp + 0x20;                                             // 0x005a0cfc: addiu $sp, $sp, 0x20
}