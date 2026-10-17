void func_006b6940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b6940: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b6944: sd $s2, 0x10($sp)
    s2 = t2;                                                    // 0x006b6948: move $s2, $t2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b694c: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006b6950: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b6954: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006b6958: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b695c: sd $s5, 0x28($sp)
    s5 = 0;                                                     // 0x006b6960: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b6964: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x006b6968: move $s6, $a2
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b696c: sd $s7, 0x38($sp)
    s7 = a1;                                                    // 0x006b6970: move $s7, $a1
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006b6974: sd $fp, 0x40($sp)
    fp = t0;                                                    // 0x006b6978: move $fp, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006b697c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b6980: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b6984: sd $ra, 0x48($sp)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x006b6988: lw $s0, 4($a0)
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006b698c: sltu $v0, $s2, $s0
    if (v0 != 0) goto label_0x6b6aac;                           // 0x006b6990: bnez $v0, 0x6b6aac
    s1 = *(int32_t*)(a0);                                       // 0x006b6994: lw $s1, 0($a0)
label_0x6b6998:
    if (s0 == 0) goto label_0x6b6a14;                           // 0x006b6998: beqz $s0, 0x6b6a14
    t1 = 0;                                                     // 0x006b699c: move $t1, $zero
    t0 = s1;                                                    // 0x006b69a0: move $t0, $s1
    a3 = s3;                                                    // 0x006b69a4: move $a3, $s3
label_0x6b69a8:
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x006b69a8: lbu $a1, 3($a3)
    t1 = t1 + 8;                                                // 0x006b69ac: addiu $t1, $t1, 8
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006b69b0: lbu $v1, 2($a3)
    a2 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x006b69b4: sltu $a2, $t1, $s0
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006b69b8: lbu $a0, 1($a3)
    a1 = a1 << 0x18;                                            // 0x006b69bc: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)(a3);                                       // 0x006b69c0: lbu $v0, 0($a3)
    v1 = v1 << 0x10;                                            // 0x006b69c4: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006b69c8: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006b69cc: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x006b69d0: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x006b69d4: addu $v0, $v0, $v1
    *(uint32_t*)(t0) = v0;                                      // 0x006b69d8: sw $v0, 0($t0)
    a1 = *(uint8_t*)((a3) + 7);                                 // 0x006b69dc: lbu $a1, 7($a3)
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x006b69e0: lbu $v1, 6($a3)
    a0 = *(uint8_t*)((a3) + 5);                                 // 0x006b69e4: lbu $a0, 5($a3)
    a1 = a1 << 0x18;                                            // 0x006b69e8: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x006b69ec: lbu $v0, 4($a3)
    a3 = a3 + 8;                                                // 0x006b69f0: addiu $a3, $a3, 8
    v1 = v1 << 0x10;                                            // 0x006b69f4: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006b69f8: sll $a0, $a0, 8
    v0 = v0 + a1;                                               // 0x006b69fc: addu $v0, $v0, $a1
    v1 = v1 + a0;                                               // 0x006b6a00: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x006b6a04: addu $v0, $v0, $v1
    *(uint32_t*)((t0) + 4) = v0;                                // 0x006b6a08: sw $v0, 4($t0)
    if (a2 != 0) goto label_0x6b69a8;                           // 0x006b6a0c: bnez $a2, 0x6b69a8
    t0 = t0 + 8;                                                // 0x006b6a10: addiu $t0, $t0, 8
label_0x6b6a14:
    v0 = *(int32_t*)((s7) + 0xc);                               // 0x006b6a14: lw $v0, 0xc($s7)
    a0 = s6;                                                    // 0x006b6a18: move $a0, $s6
    a1 = s1;                                                    // 0x006b6a1c: move $a1, $s1
    /* call function at address in v0 */                        // 0x006b6a20: jalr $v0
    a2 = s1;                                                    // 0x006b6a24: move $a2, $s1
    if (s0 == 0) goto label_0x6b6a94;                           // 0x006b6a28: beqz $s0, 0x6b6a94
    t1 = 0;                                                     // 0x006b6a2c: move $t1, $zero
    a2 = s1;                                                    // 0x006b6a30: move $a2, $s1
    a1 = s4;                                                    // 0x006b6a34: move $a1, $s4
label_0x6b6a38:
    v1 = *(uint8_t*)(a2);                                       // 0x006b6a38: lbu $v1, 0($a2)
    t1 = t1 + 8;                                                // 0x006b6a3c: addiu $t1, $t1, 8
    a0 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x006b6a40: sltu $a0, $t1, $s0
    *(uint8_t*)(a1) = v1;                                       // 0x006b6a44: sb $v1, 0($a1)
    v0 = *(int32_t*)(a2);                                       // 0x006b6a48: lw $v0, 0($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b6a4c: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x006b6a50: sb $v0, 1($a1)
    v1 = *(uint16_t*)((a2) + 2);                                // 0x006b6a54: lhu $v1, 2($a2)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x006b6a58: sb $v1, 2($a1)
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x006b6a5c: lbu $v0, 3($a2)
    *(uint8_t*)((a1) + 3) = v0;                                 // 0x006b6a60: sb $v0, 3($a1)
    v1 = *(uint8_t*)((a2) + 4);                                 // 0x006b6a64: lbu $v1, 4($a2)
    *(uint8_t*)((a1) + 4) = v1;                                 // 0x006b6a68: sb $v1, 4($a1)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006b6a6c: lw $v0, 4($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b6a70: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 5) = v0;                                 // 0x006b6a74: sb $v0, 5($a1)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x006b6a78: lhu $v1, 6($a2)
    *(uint8_t*)((a1) + 6) = v1;                                 // 0x006b6a7c: sb $v1, 6($a1)
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x006b6a80: lbu $v0, 7($a2)
    a2 = a2 + 8;                                                // 0x006b6a84: addiu $a2, $a2, 8
    *(uint8_t*)((a1) + 7) = v0;                                 // 0x006b6a88: sb $v0, 7($a1)
    if (a0 != 0) goto label_0x6b6a38;                           // 0x006b6a8c: bnez $a0, 0x6b6a38
    a1 = a1 + 8;                                                // 0x006b6a90: addiu $a1, $a1, 8
label_0x6b6a94:
    s2 = s2 - s0;                                               // 0x006b6a94: subu $s2, $s2, $s0
    s3 = s3 + s0;                                               // 0x006b6a98: addu $s3, $s3, $s0
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006b6a9c: sltu $v0, $s2, $s0
    s4 = s4 + s0;                                               // 0x006b6aa0: addu $s4, $s4, $s0
    if (v0 == 0) goto label_0x6b6998;                           // 0x006b6aa4: beqz $v0, 0x6b6998
    s5 = s5 + s0;                                               // 0x006b6aa8: addu $s5, $s5, $s0
label_0x6b6aac:
    *(uint32_t*)(fp) = s5;                                      // 0x006b6aac: sw $s5, 0($fp)
    v0 = 0;                                                     // 0x006b6ab0: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006b6ab4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b6ab8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b6abc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b6ac0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b6ac4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b6ac8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b6acc: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b6ad0: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006b6ad4: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b6ad8: ld $ra, 0x48($sp)
    return;                                                     // 0x006b6adc: jr $ra
    sp = sp + 0x50;                                             // 0x006b6ae0: addiu $sp, $sp, 0x50
}