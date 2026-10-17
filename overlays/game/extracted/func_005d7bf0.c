void func_005d7bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7bf0: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x005d7bf4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7bf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d7bfc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005d7c00: sb $v1, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005d7c04: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x301;                                            // 0x005d7c08: ori $v0, $v0, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005d7c0c: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7c10: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5d7c34;                           // 0x005d7c14: bnez $v0, 0x5d7c34
    s0 = a0;                                                    // 0x005d7c18: move $s0, $a0
    v0 = 1;                                                     // 0x005d7c1c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d7c20: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x005d7c24: sb $v1, 0xce7($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d7c28: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x005d7c2c: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d7c30: sb $v0, 0x115($s0)
label_0x5d7c34:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005d7c34: lbu $v1, 9($s0)
    v0 = 0x00249ad8;  // gp-0x7618                              // 0x005d7c38: addiu $v0, $gp, -0x7618
    v1 = v1 << 2;                                               // 0x005d7c3c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d7c40: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d7c44: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005d7c48: jalr $v0
    a0 = s0;                                                    // 0x005d7c4c: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d7c50: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005d7c54: lui $v1, 0x76
    v1 = 0x00760652;  // v1 + 0x652                             // 0x005d7c58: addiu $v1, $v1, 0x652
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d7c5c: lhu $a2, 0x1e2($s0)
    a0 = a1 << 1;                                               // 0x005d7c60: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d7c64: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d7c68: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005d7c6c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005d7c70: lbu $v1, 0($v1)
    if (a2 == v1) goto label_0x5d7c98;                          // 0x005d7c74: beq $a2, $v1, 0x5d7c98
    /* nop */                                                   // 0x005d7c78: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d7c7c: sb $zero, 1($s0)
    v1 = 5;                                                     // 0x005d7c80: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d7c84: sb $v1, 8($s0)
    v1 = 6;                                                     // 0x005d7c88: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005d7c8c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d7c90: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d7c94: sb $zero, 0xa($s0)
label_0x5d7c98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7c98: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d7c9c: lq $s0, 0($sp)
    return;                                                     // 0x005d7ca0: jr $ra
    sp = sp + 0x20;                                             // 0x005d7ca4: addiu $sp, $sp, 0x20
}