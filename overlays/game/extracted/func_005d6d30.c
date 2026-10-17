void func_005d6d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d6d30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d6d34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d6d38: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005d6d3c: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5d6d58;                           // 0x005d6d40: bnez $v0, 0x5d6d58
    s0 = a0;                                                    // 0x005d6d44: move $s0, $a0
    v1 = 1;                                                     // 0x005d6d48: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005d6d4c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d6d50: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005d6d54: sb $v0, 0xce7($s0)
label_0x5d6d58:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005d6d58: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005d6d5c: lui $v0, 0x72
    v0 = 0x0071c450;  // v0 + -0x3bb0                           // 0x005d6d60: addiu $v0, $v0, -0x3bb0
    v1 = v1 << 2;                                               // 0x005d6d64: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d6d68: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d6d6c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005d6d70: jalr $v0
    a0 = s0;                                                    // 0x005d6d74: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d6d78: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005d6d7c: lui $v1, 0x76
    v1 = 0x00760652;  // v1 + 0x652                             // 0x005d6d80: addiu $v1, $v1, 0x652
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d6d84: lhu $a2, 0x1e2($s0)
    a0 = a1 << 1;                                               // 0x005d6d88: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d6d8c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d6d90: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005d6d94: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005d6d98: lbu $v1, 0($v1)
    if (a2 == v1) goto label_0x5d6dc0;                          // 0x005d6d9c: beq $a2, $v1, 0x5d6dc0
    /* nop */                                                   // 0x005d6da0: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d6da4: sb $zero, 1($s0)
    v1 = 5;                                                     // 0x005d6da8: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d6dac: sb $v1, 8($s0)
    v1 = 6;                                                     // 0x005d6db0: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005d6db4: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d6db8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d6dbc: sb $zero, 0xa($s0)
label_0x5d6dc0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6dc0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d6dc4: lq $s0, 0($sp)
    return;                                                     // 0x005d6dc8: jr $ra
    sp = sp + 0x20;                                             // 0x005d6dcc: addiu $sp, $sp, 0x20
}