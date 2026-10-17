void func_006fde40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fde40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fde44: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fde48: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006fde4c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fde50: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006fde54: move $s0, $a1
    if (s1 == 0) goto label_0x6fde7c;                           // 0x006fde58: beqz $s1, 0x6fde7c
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fde5c: sd $s2, 0x20($sp)
    s2 = *(int32_t*)((s1) + 4);                                 // 0x006fde60: lw $s2, 4($s1)
    v0 = *(int32_t*)(s2);                                       // 0x006fde64: lw $v0, 0($s2)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fde68: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6fdf2c;                           // 0x006fde6c: beqz $v0, 0x6fdf2c
    v0 = 0;                                                     // 0x006fde70: move $v0, $zero
    if (s0 >= 0) goto label_0x6fde84;                           // 0x006fde74: bgez $s0, 0x6fde84
    a0 = s2;                                                    // 0x006fde78: move $a0, $s2
label_0x6fde7c:
    goto label_0x6fdf2c;                                        // 0x006fde7c: b 0x6fdf2c
    v0 = 0;                                                     // 0x006fde80: move $v0, $zero
label_0x6fde84:
    func_006f8190();  // 6f8190                                 // 0x006fde84: jal 0x6f8190
    a1 = s0;                                                    // 0x006fde88: move $a1, $s0
    t1 = v0;                                                    // 0x006fde8c: move $t1, $v0
    a3 = *(int32_t*)(s2);                                       // 0x006fde90: lw $a3, 0($s2)
    v0 = 1;                                                     // 0x006fde94: addiu $v0, $zero, 1
    if (s0 == a3) goto label_0x6fdf28;                          // 0x006fde98: beq $s0, $a3, 0x6fdf28
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006fde9c: sw $v0, 8($s1)
    if (s0 == 0) goto label_0x6fdebc;                           // 0x006fdea0: beqz $s0, 0x6fdebc
    a2 = s0 << 2;                                               // 0x006fdea4: sll $a2, $s0, 2
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fdea8: lw $a0, 4($s2)
    v0 = a2 + a0;                                               // 0x006fdeac: addu $v0, $a2, $a0
    v1 = *(int32_t*)((v0) + -4);                                // 0x006fdeb0: lw $v1, -4($v0)
    goto label_0x6fded0;                                        // 0x006fdeb4: b 0x6fded0
    a1 = *(int32_t*)((v1) + 0xc);                               // 0x006fdeb8: lw $a1, 0xc($v1)
label_0x6fdebc:
    v0 = *(int32_t*)((t1) + 0xc);                               // 0x006fdebc: lw $v0, 0xc($t1)
    a2 = 0;                                                     // 0x006fdec0: move $a2, $zero
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fdec4: lw $a0, 4($s2)
    a1 = v0 + -1;                                               // 0x006fdec8: addiu $a1, $v0, -1
    v0 = a2 + a0;                                               // 0x006fdecc: addu $v0, $a2, $a0
label_0x6fded0:
    v1 = *(int32_t*)(v0);                                       // 0x006fded0: lw $v1, 0($v0)
    if (s0 == 0) goto label_0x6fdf28;                           // 0x006fded4: beqz $s0, 0x6fdf28
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x006fded8: lw $v1, 0xc($v1)
    v0 = a1 + 1;                                                // 0x006fdedc: addiu $v0, $a1, 1
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006fdee0: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x6fdf2c;                           // 0x006fdee4: beqz $v0, 0x6fdf2c
    v0 = t1;                                                    // 0x006fdee8: move $v0, $t1
    v1 = v1 - a1;                                               // 0x006fdeec: subu $v1, $v1, $a1
    a1 = s0;                                                    // 0x006fdef0: move $a1, $s0
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006fdef4: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6fdf28;                           // 0x006fdef8: beqz $v0, 0x6fdf28
    t0 = v1 + -1;                                               // 0x006fdefc: addiu $t0, $v1, -1
    goto label_0x6fdf0c;                                        // 0x006fdf00: b 0x6fdf0c
    a1 = a3 - a1;                                               // 0x006fdf04: subu $a1, $a3, $a1
label_0x6fdf08:
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fdf08: lw $a0, 4($s2)
label_0x6fdf0c:
    v0 = a2 + a0;                                               // 0x006fdf0c: addu $v0, $a2, $a0
    a1 = a1 + -1;                                               // 0x006fdf10: addiu $a1, $a1, -1
    a0 = *(int32_t*)((v0) + -4);                                // 0x006fdf14: lw $a0, -4($v0)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006fdf18: lw $v1, 0xc($a0)
    v1 = v1 - t0;                                               // 0x006fdf1c: subu $v1, $v1, $t0
    if (a1 != 0) goto label_0x6fdf08;                           // 0x006fdf20: bnez $a1, 0x6fdf08
    *(uint32_t*)((a0) + 0xc) = v1;                              // 0x006fdf24: sw $v1, 0xc($a0)
label_0x6fdf28:
    v0 = t1;                                                    // 0x006fdf28: move $v0, $t1
label_0x6fdf2c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fdf2c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fdf30: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fdf34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fdf38: ld $s0, 0($sp)
    return;                                                     // 0x006fdf3c: jr $ra
    sp = sp + 0x40;                                             // 0x006fdf40: addiu $sp, $sp, 0x40
}