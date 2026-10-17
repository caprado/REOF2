void func_005d79a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d79a0: addiu $sp, $sp, -0x20
    v0 = 0x76 << 16;                                            // 0x005d79a4: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d79a8: sd $ra, 0x10($sp)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005d79ac: addiu $v0, $v0, 0x675
    *(vec128_t*)(sp) = s0;                                      // 0x005d79b0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005d79b4: lbu $a1, 0xbb0($a0)
    v1 = a1 << 1;                                               // 0x005d79b8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d79bc: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005d79c0: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x005d79c4: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x005d79c8: lbu $v0, 0($v1)
    v0 = v0 | 0x10;                                             // 0x005d79cc: ori $v0, $v0, 0x10
    *(uint8_t*)(v1) = v0;                                       // 0x005d79d0: sb $v0, 0($v1)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005d79d4: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5d79fc;                           // 0x005d79d8: bnez $v0, 0x5d79fc
    s0 = a0;                                                    // 0x005d79dc: move $s0, $a0
    v1 = 1;                                                     // 0x005d79e0: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005d79e4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d79e8: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005d79ec: sb $v0, 0xce7($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d79f0: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x005d79f4: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d79f8: sb $v0, 0x115($s0)
label_0x5d79fc:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005d79fc: lbu $v1, 9($s0)
    v0 = 0x00249ad0;  // gp-0x7620                              // 0x005d7a00: addiu $v0, $gp, -0x7620
    v1 = v1 << 2;                                               // 0x005d7a04: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d7a08: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d7a0c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005d7a10: jalr $v0
    a0 = s0;                                                    // 0x005d7a14: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d7a18: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005d7a1c: lui $v1, 0x76
    v1 = 0x00760652;  // v1 + 0x652                             // 0x005d7a20: addiu $v1, $v1, 0x652
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d7a24: lhu $a2, 0x1e2($s0)
    a0 = a1 << 1;                                               // 0x005d7a28: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d7a2c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d7a30: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005d7a34: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005d7a38: lbu $v1, 0($v1)
    if (a2 == v1) goto label_0x5d7a60;                          // 0x005d7a3c: beq $a2, $v1, 0x5d7a60
    /* nop */                                                   // 0x005d7a40: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d7a44: sb $zero, 1($s0)
    v1 = 5;                                                     // 0x005d7a48: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d7a4c: sb $v1, 8($s0)
    v1 = 6;                                                     // 0x005d7a50: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005d7a54: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d7a58: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d7a5c: sb $zero, 0xa($s0)
label_0x5d7a60:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7a60: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d7a64: lq $s0, 0($sp)
    return;                                                     // 0x005d7a68: jr $ra
    sp = sp + 0x20;                                             // 0x005d7a6c: addiu $sp, $sp, 0x20
}