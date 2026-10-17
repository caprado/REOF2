void func_005b6990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x430;                                           // 0x005b6990: addiu $sp, $sp, -0x430
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b6994: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b6998: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b699c: sq $s0, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b69a0: lw $v1, -0x5ddc($gp)
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005b69a4: lb $v0, 0x3a($v1)
    if (v0 == 0) goto label_0x5b69d0;                           // 0x005b69a8: beqz $v0, 0x5b69d0
    a1 = v1 + 0x460;                                            // 0x005b69ac: addiu $a1, $v1, 0x460
    v1 = *(uint8_t*)((v1) + 0x21);                              // 0x005b69b0: lbu $v1, 0x21($v1)
    v0 = 8;                                                     // 0x005b69b4: addiu $v0, $zero, 8
    if (v1 != v0) goto label_0x5b69c8;                          // 0x005b69b8: bne $v1, $v0, 0x5b69c8
    s0 = 0x1f;                                                  // 0x005b69bc: addiu $s0, $zero, 0x1f
    goto label_0x5b6a94;                                        // 0x005b69c0: b 0x5b6a94
    s0 = 0x23;                                                  // 0x005b69c4: addiu $s0, $zero, 0x23
label_0x5b69c8:
    goto label_0x5b6a94;                                        // 0x005b69c8: b 0x5b6a94
    /* nop */                                                   // 0x005b69cc: nop 
label_0x5b69d0:
    func_0010ac68();  // 10ac68                                 // 0x005b69d0: jal 0x10ac68
    a0 = sp + 0x330;                                            // 0x005b69d4: addiu $a0, $sp, 0x330
    a0 = sp + 0x130;                                            // 0x005b69d8: addiu $a0, $sp, 0x130
    a1 = sp + 0x30;                                             // 0x005b69dc: addiu $a1, $sp, 0x30
    func_00594ca0();  // 594ca0                                 // 0x005b69e0: jal 0x594ca0
    s0 = 0;                                                     // 0x005b69e4: move $s0, $zero
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b69e8: lw $v1, -0x5ddc($gp)
    a0 = sp + 0x230;                                            // 0x005b69ec: addiu $a0, $sp, 0x230
    a1 = sp + 0x130;                                            // 0x005b69f0: addiu $a1, $sp, 0x130
    func_0010ac68();  // 10ac68                                 // 0x005b69f4: jal 0x10ac68
    *(uint32_t*)((v1) + 0x154) = v0;                            // 0x005b69f8: sw $v0, 0x154($v1)
    a0 = sp + 0x130;                                            // 0x005b69fc: addiu $a0, $sp, 0x130
    a1 = sp + 0x330;                                            // 0x005b6a00: addiu $a1, $sp, 0x330
    func_0010ab20();  // 10ab20                                 // 0x005b6a04: jal 0x10ab20
    s0 = s0 + 1;                                                // 0x005b6a08: addiu $s0, $s0, 1
    if (v0 == 0) goto label_0x5b6a94;                           // 0x005b6a0c: beqz $v0, 0x5b6a94
    /* nop */                                                   // 0x005b6a10: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6a14: lw $v0, -0x5ddc($gp)
    v0 = *(int32_t*)((v0) + 0x154);                             // 0x005b6a18: lw $v0, 0x154($v0)
    if (v0 == 0) goto label_0x5b6a94;                           // 0x005b6a1c: beqz $v0, 0x5b6a94
    s1 = 0;                                                     // 0x005b6a20: move $s1, $zero
    goto label_0x5b6a8c;                                        // 0x005b6a24: b 0x5b6a8c
    v0 = (s1 < 0x100) ? 1 : 0;                                  // 0x005b6a28: slti $v0, $s1, 0x100
label_0x5b6a2c:
    func_00594ca0();  // 594ca0                                 // 0x005b6a2c: jal 0x594ca0
    a1 = sp + 0x30;                                             // 0x005b6a30: addiu $a1, $sp, 0x30
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6a34: lw $v1, -0x5ddc($gp)
    a0 = sp + 0x130;                                            // 0x005b6a38: addiu $a0, $sp, 0x130
    a1 = sp + 0x330;                                            // 0x005b6a3c: addiu $a1, $sp, 0x330
    s0 = s0 + 1;                                                // 0x005b6a40: addiu $s0, $s0, 1
    func_0010ab20();  // 10ab20                                 // 0x005b6a44: jal 0x10ab20
    *(uint32_t*)((v1) + 0x154) = v0;                            // 0x005b6a48: sw $v0, 0x154($v1)
    if (v0 == 0) goto label_0x5b6a94;                           // 0x005b6a4c: beqz $v0, 0x5b6a94
    /* nop */                                                   // 0x005b6a50: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6a54: lw $v0, -0x5ddc($gp)
    v0 = *(int32_t*)((v0) + 0x154);                             // 0x005b6a58: lw $v0, 0x154($v0)
    if (v0 == 0) goto label_0x5b6a94;                           // 0x005b6a5c: beqz $v0, 0x5b6a94
    a0 = sp + 0x130;                                            // 0x005b6a60: addiu $a0, $sp, 0x130
    func_0010ab20();  // 10ab20                                 // 0x005b6a64: jal 0x10ab20
    a1 = sp + 0x230;                                            // 0x005b6a68: addiu $a1, $sp, 0x230
    if (v0 != 0) goto label_0x5b6a84;                           // 0x005b6a6c: bnez $v0, 0x5b6a84
    /* nop */                                                   // 0x005b6a70: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6a74: lw $v0, -0x5ddc($gp)
    s0 = 1;                                                     // 0x005b6a78: addiu $s0, $zero, 1
    goto label_0x5b6a94;                                        // 0x005b6a7c: b 0x5b6a94
    *(uint32_t*)((v0) + 0x154) = 0;                             // 0x005b6a80: sw $zero, 0x154($v0)
label_0x5b6a84:
    s1 = s1 + 1;                                                // 0x005b6a84: addiu $s1, $s1, 1
    v0 = (s1 < 0x100) ? 1 : 0;                                  // 0x005b6a88: slti $v0, $s1, 0x100
label_0x5b6a8c:
    if (v0 != 0) goto label_0x5b6a2c;                           // 0x005b6a8c: bnez $v0, 0x5b6a2c
    a0 = sp + 0x130;                                            // 0x005b6a90: addiu $a0, $sp, 0x130
label_0x5b6a94:
    if (s0 != 0) goto label_0x5b6aa4;                           // 0x005b6a94: bnez $s0, 0x5b6aa4
    v0 = s0;                                                    // 0x005b6a98: move $v0, $s0
    s0 = 1;                                                     // 0x005b6a9c: addiu $s0, $zero, 1
    v0 = s0;                                                    // 0x005b6aa0: move $v0, $s0
label_0x5b6aa4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b6aa4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b6aa8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b6aac: lq $s0, 0($sp)
    return;                                                     // 0x005b6ab0: jr $ra
    sp = sp + 0x430;                                            // 0x005b6ab4: addiu $sp, $sp, 0x430
}