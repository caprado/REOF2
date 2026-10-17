void func_006dde98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006dde98: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006dde9c: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006ddea0: sd $s7, 0xc0($sp)
    fp = 1;                                                     // 0x006ddea4: addiu $fp, $zero, 1
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006ddea8: sd $s6, 0xb0($sp)
    s7 = t3;                                                    // 0x006ddeac: move $s7, $t3
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006ddeb0: sd $s5, 0xa0($sp)
    s6 = t2;                                                    // 0x006ddeb4: move $s6, $t2
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006ddeb8: sd $s4, 0x90($sp)
    s5 = t1;                                                    // 0x006ddebc: move $s5, $t1
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006ddec0: sd $s3, 0x80($sp)
    s4 = t0;                                                    // 0x006ddec4: move $s4, $t0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006ddec8: sd $s0, 0x50($sp)
    s3 = a2;                                                    // 0x006ddecc: move $s3, $a2
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006dded0: sd $ra, 0xe0($sp)
    s0 = a0;                                                    // 0x006dded4: move $s0, $a0
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006dded8: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006ddedc: sd $s1, 0x60($sp)
    if (a1 == fp) goto label_0x6ddef4;                          // 0x006ddee0: beq $a1, $fp, 0x6ddef4
    *(uint32_t*)((sp) + 0x40) = a3;                             // 0x006ddee4: sw $a3, 0x40($sp)
    v0 = 0xa;                                                   // 0x006ddee8: addiu $v0, $zero, 0xa
    if (a1 != v0) goto label_0x6de00c;                          // 0x006ddeec: bne $a1, $v0, 0x6de00c
    v0 = 2;                                                     // 0x006ddef0: addiu $v0, $zero, 2
label_0x6ddef4:
    func_006c4550();  // 6c4550                                 // 0x006ddef4: jal 0x6c4550
    a0 = sp;                                                    // 0x006ddef8: move $a0, $sp
    s2 = sp + 0x20;                                             // 0x006ddefc: addiu $s2, $sp, 0x20
    func_006c4550();  // 6c4550                                 // 0x006ddf00: jal 0x6c4550
    a0 = s2;                                                    // 0x006ddf04: move $a0, $s2
    s1 = *(int32_t*)((s0) + 8);                                 // 0x006ddf08: lw $s1, 8($s0)
    func_006c4338();  // 6c4338                                 // 0x006ddf0c: jal 0x6c4338
    a0 = s1 + 4;                                                // 0x006ddf10: addiu $a0, $s1, 4
    a0 = v0 + 7;                                                // 0x006ddf14: addiu $a0, $v0, 7
    a1 = -1;                                                    // 0x006ddf18: addiu $a1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006ddf1c: addiu $v0, $v0, 0xe
    v1 = (a1 < a0) ? 1 : 0;                                     // 0x006ddf20: slt $v1, $a1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006ddf24: movn $v0, $a0, $v1
    s0 = v0 >> 3;                                               // 0x006ddf28: sra $s0, $v0, 3
    v0 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x006ddf2c: sltu $v0, $s4, $s0
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0x58); goto label_0x6ddf40; }  // 0x006ddf30: beqzl $v0, 0x6ddf40
    /* (delay slot executed only when the branch above is taken) */  // 0x006ddf34: lw $v1, 0x58($s1)
    goto label_0x6ddff8;                                        // 0x006ddf38: b 0x6ddff8
    fp = 1;                                                     // 0x006ddf3c: addiu $fp, $zero, 1
label_0x6ddf40:
    a3 = s5;                                                    // 0x006ddf40: move $a3, $s5
    a0 = *(int32_t*)((s1) + 0x48);                              // 0x006ddf44: lw $a0, 0x48($s1)
    t0 = s6;                                                    // 0x006ddf48: move $t0, $s6
    v0 = *(int32_t*)(v1);                                       // 0x006ddf4c: lw $v0, 0($v1)
    t1 = s7;                                                    // 0x006ddf50: move $t1, $s7
    a1 = s3;                                                    // 0x006ddf54: move $a1, $s3
    /* call function at address in v0 */                        // 0x006ddf58: jalr $v0
    a2 = s0;                                                    // 0x006ddf5c: move $a2, $s0
    if (v0 != 0) goto label_0x6ddff8;                           // 0x006ddf60: bnez $v0, 0x6ddff8
    a0 = s3;                                                    // 0x006ddf64: move $a0, $s3
    a1 = s0;                                                    // 0x006ddf68: move $a1, $s0
    func_006c4960();  // 6c4960                                 // 0x006ddf6c: jal 0x6c4960
    a2 = sp;                                                    // 0x006ddf70: move $a2, $sp
    a2 = s1;                                                    // 0x006ddf74: move $a2, $s1
    a0 = s2;                                                    // 0x006ddf78: move $a0, $s2
    func_006de040();  // 6de040                                 // 0x006ddf7c: jal 0x6de040
    a1 = sp;                                                    // 0x006ddf80: move $a1, $sp
    if (v0 != 0) goto label_0x6ddff8;                           // 0x006ddf84: bnez $v0, 0x6ddff8
    /* nop */                                                   // 0x006ddf88: nop 
    func_006c4338();  // 6c4338                                 // 0x006ddf8c: jal 0x6c4338
    a0 = s2;                                                    // 0x006ddf90: move $a0, $s2
    a0 = v0 + 7;                                                // 0x006ddf94: addiu $a0, $v0, 7
    a1 = -1;                                                    // 0x006ddf98: addiu $a1, $zero, -1
    v1 = (a1 < a0) ? 1 : 0;                                     // 0x006ddf9c: slt $v1, $a1, $a0
    v0 = v0 + 0xe;                                              // 0x006ddfa0: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006ddfa4: movn $v0, $a0, $v1
    a0 = v0 >> 3;                                               // 0x006ddfa8: sra $a0, $v0, 3
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006ddfac: slt $v0, $s0, $a0
    if (v0 != 0) goto label_0x6ddff8;                           // 0x006ddfb0: bnez $v0, 0x6ddff8
    a1 = s0 - a0;                                               // 0x006ddfb4: subu $a1, $s0, $a0
    a0 = s2;                                                    // 0x006ddfb8: move $a0, $s2
    func_006c4aa0();  // 6c4aa0                                 // 0x006ddfbc: jal 0x6c4aa0
    a1 = s3 + a1;                                               // 0x006ddfc0: addu $a1, $s3, $a1
    a1 = s0 - v0;                                               // 0x006ddfc4: subu $a1, $s0, $v0
    if (a1 <= 0) goto label_0x6ddfec;                           // 0x006ddfc8: blez $a1, 0x6ddfec
    a0 = 0;                                                     // 0x006ddfcc: move $a0, $zero
label_0x6ddfd0:
    v1 = s3 + a0;                                               // 0x006ddfd0: addu $v1, $s3, $a0
    a0 = a0 + 1;                                                // 0x006ddfd4: addiu $a0, $a0, 1
    *(uint8_t*)(v1) = 0;                                        // 0x006ddfd8: sb $zero, 0($v1)
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006ddfdc: slt $v0, $a0, $a1
    /* nop */                                                   // 0x006ddfe0: nop 
    if (v0 != 0) goto label_0x6ddfd0;                           // 0x006ddfe4: bnez $v0, 0x6ddfd0
    /* nop */                                                   // 0x006ddfe8: nop 
label_0x6ddfec:
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006ddfec: lw $v0, 0x40($sp)
    fp = 0;                                                     // 0x006ddff0: move $fp, $zero
    *(uint32_t*)(v0) = s0;                                      // 0x006ddff4: sw $s0, 0($v0)
label_0x6ddff8:
    func_006c4408();  // 6c4408                                 // 0x006ddff8: jal 0x6c4408
    a0 = s2;                                                    // 0x006ddffc: move $a0, $s2
    func_006c4408();  // 6c4408                                 // 0x006de000: jal 0x6c4408
    a0 = sp;                                                    // 0x006de004: move $a0, $sp
    v0 = fp;                                                    // 0x006de008: move $v0, $fp
label_0x6de00c:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006de00c: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006de010: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006de014: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006de018: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006de01c: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006de020: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006de024: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006de028: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006de02c: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006de030: ld $s0, 0x50($sp)
    return;                                                     // 0x006de034: jr $ra
    sp = sp + 0xf0;                                             // 0x006de038: addiu $sp, $sp, 0xf0
}