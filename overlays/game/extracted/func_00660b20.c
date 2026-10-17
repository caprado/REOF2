void func_00660b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00660b20: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00660b24: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00660b28: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00660b2c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00660b30: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00660b34: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x00660b38: move $s1, $a3
    func_001af6e0();  // 1af6e0                                 // 0x00660b3c: jal 0x1af6e0
    s0 = a1;                                                    // 0x00660b40: move $s0, $a1
    v1 = s2 & 0xff;                                             // 0x00660b44: andi $v1, $s2, 0xff
    a2 = s1 & 0xff;                                             // 0x00660b48: andi $a2, $s1, 0xff
    a1 = v1 & 0x3f;                                             // 0x00660b4c: andi $a1, $v1, 0x3f
    a0 = a1 << 3;                                               // 0x00660b50: sll $a0, $a1, 3
    v1 = 0x75 << 16;                                            // 0x00660b54: lui $v1, 0x75
    a0 = a0 - a1;                                               // 0x00660b58: subu $a0, $a0, $a1
    v1 = 0x00757370;  // v1 + 0x7370                            // 0x00660b5c: addiu $v1, $v1, 0x7370
    a0 = a0 << 2;                                               // 0x00660b60: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00660b64: addu $v1, $v1, $a0
    if (a2 != 0) goto label_0x660b94;                           // 0x00660b68: bnez $a2, 0x660b94
    a0 = v1 + 0x148;                                            // 0x00660b6c: addiu $a0, $v1, 0x148
    v1 = *(uint8_t*)(s0);                                       // 0x00660b70: lbu $v1, 0($s0)
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00660b74: sb $v1, 6($a0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00660b78: lbu $v1, 1($s0)
    *(uint8_t*)((a0) + 7) = v1;                                 // 0x00660b7c: sb $v1, 7($a0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00660b80: lbu $v1, 2($s0)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00660b84: sb $v1, 8($a0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00660b88: lbu $v1, 3($s0)
    goto label_0x660bb0;                                        // 0x00660b8c: b 0x660bb0
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x00660b90: sb $v1, 9($a0)
label_0x660b94:
    v1 = 1;                                                     // 0x00660b94: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x660bb0;                          // 0x00660b98: bne $a2, $v1, 0x660bb0
    /* nop */                                                   // 0x00660b9c: nop 
    if (v0 != 0) goto label_0x660bb0;                           // 0x00660ba0: bnez $v0, 0x660bb0
    /* nop */                                                   // 0x00660ba4: nop 
    v1 = *(uint8_t*)(s0);                                       // 0x00660ba8: lbu $v1, 0($s0)
    *(uint8_t*)((a0) + 3) = v1;                                 // 0x00660bac: sb $v1, 3($a0)
label_0x660bb0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00660bb0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00660bb4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00660bb8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00660bbc: lq $s0, 0($sp)
    return;                                                     // 0x00660bc0: jr $ra
    sp = sp + 0x40;                                             // 0x00660bc4: addiu $sp, $sp, 0x40
}