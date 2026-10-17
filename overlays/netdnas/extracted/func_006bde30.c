void func_006bde30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006bde30: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006bde34: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bde38: sd $s4, 0x50($sp)
    s6 = 0;                                                     // 0x006bde3c: move $s6, $zero
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bde40: sd $s3, 0x40($sp)
    s4 = 0;                                                     // 0x006bde44: move $s4, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bde48: sd $s0, 0x10($sp)
    s3 = a1;                                                    // 0x006bde4c: move $s3, $a1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006bde50: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006bde54: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bde58: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bde5c: sd $s2, 0x30($sp)
    if (s0 == 0) goto label_0x6bde74;                           // 0x006bde60: beqz $s0, 0x6bde74
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bde64: sd $s1, 0x20($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bde68: lw $v0, 8($s0)
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6bde7c; } // 0x006bde6c: bnezl $v0, 0x6bde7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bde70: lw $v1, 0($s0)
label_0x6bde74:
    goto label_0x6bdfb8;                                        // 0x006bde74: b 0x6bdfb8
    v0 = 0;                                                     // 0x006bde78: move $v0, $zero
label_0x6bde7c:
    s1 = 1;                                                     // 0x006bde7c: addiu $s1, $zero, 1
    if (v1 == 0) goto label_0x6bdecc;                           // 0x006bde80: beqz $v1, 0x6bdecc
    s2 = *(int32_t*)((s0) + 4);                                 // 0x006bde84: lw $s2, 4($s0)
    a2 = *(uint8_t*)(v0);                                       // 0x006bde88: lbu $a2, 0($v0)
    v0 = 2;                                                     // 0x006bde8c: addiu $v0, $zero, 2
    if (s2 != v0) goto label_0x6bdeac;                          // 0x006bde90: bne $s2, $v0, 0x6bdeac
    v0 = 0x102;                                                 // 0x006bde94: addiu $v0, $zero, 0x102
    v0 = (a2 < 0x80) ? 1 : 0;                                   // 0x006bde98: slti $v0, $a2, 0x80
    if (v0 != 0) goto label_0x6bdeac;                           // 0x006bde9c: bnez $v0, 0x6bdeac
    v0 = 0x102;                                                 // 0x006bdea0: addiu $v0, $zero, 0x102
    goto label_0x6bdec8;                                        // 0x006bdea4: b 0x6bdec8
    s4 = 1;                                                     // 0x006bdea8: addiu $s4, $zero, 1
label_0x6bdeac:
    if (s2 != v0) goto label_0x6bdecc;                          // 0x006bdeac: bne $s2, $v0, 0x6bdecc
    s1 = v1 + s4;                                               // 0x006bdeb0: addu $s1, $v1, $s4
    v0 = (a2 < 0x81) ? 1 : 0;                                   // 0x006bdeb4: slti $v0, $a2, 0x81
    if (v0 != 0) goto label_0x6bded0;                           // 0x006bdeb8: bnez $v0, 0x6bded0
    a0 = 0;                                                     // 0x006bdebc: move $a0, $zero
    s4 = 1;                                                     // 0x006bdec0: addiu $s4, $zero, 1
    s6 = 0xff;                                                  // 0x006bdec4: addiu $s6, $zero, 0xff
label_0x6bdec8:
    s1 = v1 + s4;                                               // 0x006bdec8: addu $s1, $v1, $s4
label_0x6bdecc:
    a0 = 0;                                                     // 0x006bdecc: move $a0, $zero
label_0x6bded0:
    a1 = s1;                                                    // 0x006bded0: move $a1, $s1
    func_006bf418();  // 6bf418                                 // 0x006bded4: jal 0x6bf418
    a2 = 2;                                                     // 0x006bded8: addiu $a2, $zero, 2
    if (s3 == 0) goto label_0x6bdfb8;                           // 0x006bdedc: beqz $s3, 0x6bdfb8
    s5 = v0;                                                    // 0x006bdee0: move $s5, $v0
    v0 = *(int32_t*)(s3);                                       // 0x006bdee4: lw $v0, 0($s3)
    a2 = s1;                                                    // 0x006bdee8: move $a2, $s1
    a0 = sp;                                                    // 0x006bdeec: move $a0, $sp
    a1 = 0;                                                     // 0x006bdef0: move $a1, $zero
    *(uint32_t*)(sp) = v0;                                      // 0x006bdef4: sw $v0, 0($sp)
    a3 = 2;                                                     // 0x006bdef8: addiu $a3, $zero, 2
    func_006bf270();  // 6bf270                                 // 0x006bdefc: jal 0x6bf270
    t0 = 0;                                                     // 0x006bdf00: move $t0, $zero
    if (s4 == 0) goto label_0x6bdf18;                           // 0x006bdf04: beqz $s4, 0x6bdf18
    v0 = *(int32_t*)(sp);                                       // 0x006bdf08: lw $v0, 0($sp)
    *(uint8_t*)(v0) = s6;                                       // 0x006bdf0c: sb $s6, 0($v0)
    v0 = v0 + 1;                                                // 0x006bdf10: addiu $v0, $v0, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bdf14: sw $v0, 0($sp)
label_0x6bdf18:
    a2 = *(int32_t*)(s0);                                       // 0x006bdf18: lw $a2, 0($s0)
    if (a2 != 0) goto label_0x6bdf38;                           // 0x006bdf1c: bnez $a2, 0x6bdf38
    v0 = 2;                                                     // 0x006bdf20: addiu $v0, $zero, 2
    v0 = *(int32_t*)(sp);                                       // 0x006bdf24: lw $v0, 0($sp)
    *(uint8_t*)(v0) = 0;                                        // 0x006bdf28: sb $zero, 0($v0)
    v0 = v0 + 1;                                                // 0x006bdf2c: addiu $v0, $v0, 1
    goto label_0x6bdfac;                                        // 0x006bdf30: b 0x6bdfac
    *(uint32_t*)(sp) = v0;                                      // 0x006bdf34: sw $v0, 0($sp)
label_0x6bdf38:
    if (s2 != v0) goto label_0x6bdf5c;                          // 0x006bdf38: bne $s2, $v0, 0x6bdf5c
    a0 = *(int32_t*)(sp);                                       // 0x006bdf3c: lw $a0, 0($sp)
    func_00107ab8();  // 107ab8                                 // 0x006bdf40: jal 0x107ab8
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006bdf44: lw $a1, 8($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006bdf48: lw $v1, 0($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006bdf4c: lw $v0, 0($sp)
    v0 = v0 + v1;                                               // 0x006bdf50: addu $v0, $v0, $v1
    goto label_0x6bdfac;                                        // 0x006bdf54: b 0x6bdfac
    *(uint32_t*)(sp) = v0;                                      // 0x006bdf58: sw $v0, 0($sp)
label_0x6bdf5c:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006bdf5c: lw $v1, 8($s0)
    if (a2 <= 0) goto label_0x6bdf98;                           // 0x006bdf60: blez $a2, 0x6bdf98
    a3 = a0;                                                    // 0x006bdf64: move $a3, $a0
    goto label_0x6bdf78;                                        // 0x006bdf68: b 0x6bdf78
    v0 = *(uint8_t*)(v1);                                       // 0x006bdf6c: lbu $v0, 0($v1)
label_0x6bdf70:
    a3 = a1;                                                    // 0x006bdf70: move $a3, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006bdf74: lbu $v0, 0($v1)
label_0x6bdf78:
    a1 = a3 + 1;                                                // 0x006bdf78: addiu $a1, $a3, 1
    v1 = v1 + 1;                                                // 0x006bdf7c: addiu $v1, $v1, 1
    a2 = a2 + -1;                                               // 0x006bdf80: addiu $a2, $a2, -1
    v0 = ~v0;                                                   // 0x006bdf84: not $v0, $v0
    v0 = v0 + 1;                                                // 0x006bdf88: addiu $v0, $v0, 1
    *(uint8_t*)(a3) = v0;                                       // 0x006bdf8c: sb $v0, 0($a3)
    if (a2 > 0) goto label_0x6bdf70;                            // 0x006bdf90: bgtz $a2, 0x6bdf70
    *(uint32_t*)(sp) = a1;                                      // 0x006bdf94: sw $a1, 0($sp)
label_0x6bdf98:
    if (s4 != 0) goto label_0x6bdfb0;                           // 0x006bdf98: bnez $s4, 0x6bdfb0
    v1 = *(int32_t*)(sp);                                       // 0x006bdf9c: lw $v1, 0($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x006bdfa0: lbu $v0, 0($a0)
    v0 = v0 | 0x80;                                             // 0x006bdfa4: ori $v0, $v0, 0x80
    *(uint8_t*)(a0) = v0;                                       // 0x006bdfa8: sb $v0, 0($a0)
label_0x6bdfac:
    v1 = *(int32_t*)(sp);                                       // 0x006bdfac: lw $v1, 0($sp)
label_0x6bdfb0:
    v0 = s5;                                                    // 0x006bdfb0: move $v0, $s5
    *(uint32_t*)(s3) = v1;                                      // 0x006bdfb4: sw $v1, 0($s3)
label_0x6bdfb8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006bdfb8: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006bdfbc: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bdfc0: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bdfc4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bdfc8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bdfcc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bdfd0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bdfd4: ld $s0, 0x10($sp)
    return;                                                     // 0x006bdfd8: jr $ra
    sp = sp + 0x90;                                             // 0x006bdfdc: addiu $sp, $sp, 0x90
}