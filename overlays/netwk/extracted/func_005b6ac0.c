void func_005b6ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b6ac0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b6ac4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b6ac8: sq $s0, 0($sp)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6acc: lw $a0, -0x5ddc($gp)
    v1 = *(int8_t*)((a0) + 0x3a);                               // 0x005b6ad0: lb $v1, 0x3a($a0)
    if (v1 == 0) goto label_0x5b6b0c;                           // 0x005b6ad4: beqz $v1, 0x5b6b0c
    s0 = a0 + 0x160;                                            // 0x005b6ad8: addiu $s0, $a0, 0x160
    a1 = 0x60 << 16;                                            // 0x005b6adc: lui $a1, 0x60
    a0 = s0;                                                    // 0x005b6ae0: move $a0, $s0
    func_0010ac68();  // 10ac68                                 // 0x005b6ae4: jal 0x10ac68
    a1 = 0x005f9400;  // a1 + -0x6c00                           // 0x005b6ae8: addiu $a1, $a1, -0x6c00
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6aec: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x460) = 0;                              // 0x005b6af0: sb $zero, 0x460($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6af4: lw $v0, -0x5ddc($gp)
    func_005b6990();  // 5b6990                                 // 0x005b6af8: jal 0x5b6990
    *(uint8_t*)((v0) + 0x560) = 0;                              // 0x005b6afc: sb $zero, 0x560($v0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6b00: lw $v1, -0x5ddc($gp)
    goto label_0x5b6bbc;                                        // 0x005b6b04: b 0x5b6bbc
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005b6b08: sw $v0, 0x158($v1)
label_0x5b6b0c:
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x005b6b0c: lbu $v1, 0x33($a0)
    if (v1 != 0) goto label_0x5b6b84;                           // 0x005b6b10: bnez $v1, 0x5b6b84
    /* nop */                                                   // 0x005b6b14: nop 
    v1 = *(uint8_t*)(s0);                                       // 0x005b6b18: lbu $v1, 0($s0)
    if (v1 != 0) goto label_0x5b6b84;                           // 0x005b6b1c: bnez $v1, 0x5b6b84
    /* nop */                                                   // 0x005b6b20: nop 
    goto label_0x5b6be4;                                        // 0x005b6b24: b 0x5b6be4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6b28: ld $ra, 0x10($sp)
label_0x5b6b2c:
    if (v1 == v0) goto label_0x5b6b40;                          // 0x005b6b2c: beq $v1, $v0, 0x5b6b40
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005b6b30: lb $a0, 2($s0)
    v0 = 0x6e;                                                  // 0x005b6b34: addiu $v0, $zero, 0x6e
    if (v1 != v0) goto label_0x5b6b80;                          // 0x005b6b38: bne $v1, $v0, 0x5b6b80
    /* nop */                                                   // 0x005b6b3c: nop 
label_0x5b6b40:
    v1 = (int64_t)a0 << 0x38;                                   // 0x005b6b40: dsll32 $v1, $a0, 0x18
    v0 = 0x59;                                                  // 0x005b6b44: addiu $v0, $zero, 0x59
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b6b48: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x5b6b80;                          // 0x005b6b4c: beq $v1, $v0, 0x5b6b80
    v0 = 0x79;                                                  // 0x005b6b50: addiu $v0, $zero, 0x79
    if (v1 == v0) goto label_0x5b6b80;                          // 0x005b6b54: beq $v1, $v0, 0x5b6b80
    /* nop */                                                   // 0x005b6b58: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005b6b5c: lb $v1, 1($s0)
    v0 = 0x5f << 16;                                            // 0x005b6b60: lui $v0, 0x5f
    v0 = 0x005e89c8;  // v0 + -0x7638                           // 0x005b6b64: addiu $v0, $v0, -0x7638
    a0 = s0;                                                    // 0x005b6b68: move $a0, $s0
    v1 = v1 << 2;                                               // 0x005b6b6c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b6b70: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + -4);                                // 0x005b6b74: lw $a1, -4($v0)
    func_0010b2a0();  // 10b2a0                                 // 0x005b6b78: jal 0x10b2a0
    a2 = 2;                                                     // 0x005b6b7c: addiu $a2, $zero, 2
label_0x5b6b80:
    s0 = s0 + 2;                                                // 0x005b6b80: addiu $s0, $s0, 2
label_0x5b6b84:
    v1 = *(int8_t*)(s0);                                        // 0x005b6b84: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x5b6b2c;                           // 0x005b6b88: bnez $v1, 0x5b6b2c
    v0 = 0x4e;                                                  // 0x005b6b8c: addiu $v0, $zero, 0x4e
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6b90: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x160;                                            // 0x005b6b94: addiu $a0, $v0, 0x160
    func_00554440();  // 554440                                 // 0x005b6b98: jal 0x554440
    a1 = v0 + 0x260;                                            // 0x005b6b9c: addiu $a1, $v0, 0x260
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6ba0: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x260;                                            // 0x005b6ba4: addiu $a0, $v0, 0x260
    a1 = v0 + 0x460;                                            // 0x005b6ba8: addiu $a1, $v0, 0x460
    func_00594c40();  // 594c40                                 // 0x005b6bac: jal 0x594c40
    a2 = v0 + 0x560;                                            // 0x005b6bb0: addiu $a2, $v0, 0x560
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6bb4: lw $v1, -0x5ddc($gp)
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005b6bb8: sw $v0, 0x158($v1)
label_0x5b6bbc:
    func_005b6880();  // 5b6880                                 // 0x005b6bbc: jal 0x5b6880
    /* nop */                                                   // 0x005b6bc0: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6bc4: lw $v1, -0x5ddc($gp)
    a0 = 1;                                                     // 0x005b6bc8: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 0x360) = 0;                              // 0x005b6bcc: sb $zero, 0x360($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6bd0: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x33) = a0;                              // 0x005b6bd4: sb $a0, 0x33($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6bd8: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x2a) = a0;                              // 0x005b6bdc: sb $a0, 0x2a($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6be0: ld $ra, 0x10($sp)
label_0x5b6be4:
    s0 = *(vec128_t*)(sp);                                      // 0x005b6be4: lq $s0, 0($sp)
    return;                                                     // 0x005b6be8: jr $ra
    sp = sp + 0x20;                                             // 0x005b6bec: addiu $sp, $sp, 0x20
}