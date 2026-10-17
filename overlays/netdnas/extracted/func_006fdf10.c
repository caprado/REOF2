void func_006fdf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fdf10: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fdf14: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fdf18: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006fdf1c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fdf20: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006fdf24: move $s0, $a1
    if (s1 == 0) goto label_0x6fdf4c;                           // 0x006fdf28: beqz $s1, 0x6fdf4c
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fdf2c: sd $s2, 0x20($sp)
    s2 = *(int32_t*)((s1) + 4);                                 // 0x006fdf30: lw $s2, 4($s1)
    v0 = *(int32_t*)(s2);                                       // 0x006fdf34: lw $v0, 0($s2)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fdf38: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6fdffc;                           // 0x006fdf3c: beqz $v0, 0x6fdffc
    v0 = 0;                                                     // 0x006fdf40: move $v0, $zero
    if (s0 >= 0) goto label_0x6fdf54;                           // 0x006fdf44: bgez $s0, 0x6fdf54
    a0 = s2;                                                    // 0x006fdf48: move $a0, $s2
label_0x6fdf4c:
    goto label_0x6fdffc;                                        // 0x006fdf4c: b 0x6fdffc
    v0 = 0;                                                     // 0x006fdf50: move $v0, $zero
label_0x6fdf54:
    func_006f8fc0();  // 6f8fc0                                 // 0x006fdf54: jal 0x6f8fc0
    a1 = s0;                                                    // 0x006fdf58: move $a1, $s0
    t1 = v0;                                                    // 0x006fdf5c: move $t1, $v0
    a3 = *(int32_t*)(s2);                                       // 0x006fdf60: lw $a3, 0($s2)
    v0 = 1;                                                     // 0x006fdf64: addiu $v0, $zero, 1
    if (s0 == a3) goto label_0x6fdff8;                          // 0x006fdf68: beq $s0, $a3, 0x6fdff8
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006fdf6c: sw $v0, 8($s1)
    if (s0 == 0) goto label_0x6fdf8c;                           // 0x006fdf70: beqz $s0, 0x6fdf8c
    a2 = s0 << 2;                                               // 0x006fdf74: sll $a2, $s0, 2
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fdf78: lw $a0, 4($s2)
    v0 = a2 + a0;                                               // 0x006fdf7c: addu $v0, $a2, $a0
    v1 = *(int32_t*)((v0) + -4);                                // 0x006fdf80: lw $v1, -4($v0)
    goto label_0x6fdfa0;                                        // 0x006fdf84: b 0x6fdfa0
    a1 = *(int32_t*)((v1) + 0xc);                               // 0x006fdf88: lw $a1, 0xc($v1)
label_0x6fdf8c:
    v0 = *(int32_t*)((t1) + 0xc);                               // 0x006fdf8c: lw $v0, 0xc($t1)
    a2 = 0;                                                     // 0x006fdf90: move $a2, $zero
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fdf94: lw $a0, 4($s2)
    a1 = v0 + -1;                                               // 0x006fdf98: addiu $a1, $v0, -1
    v0 = a2 + a0;                                               // 0x006fdf9c: addu $v0, $a2, $a0
label_0x6fdfa0:
    v1 = *(int32_t*)(v0);                                       // 0x006fdfa0: lw $v1, 0($v0)
    if (s0 == 0) goto label_0x6fdff8;                           // 0x006fdfa4: beqz $s0, 0x6fdff8
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x006fdfa8: lw $v1, 0xc($v1)
    v0 = a1 + 1;                                                // 0x006fdfac: addiu $v0, $a1, 1
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006fdfb0: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x6fdffc;                           // 0x006fdfb4: beqz $v0, 0x6fdffc
    v0 = t1;                                                    // 0x006fdfb8: move $v0, $t1
    v1 = v1 - a1;                                               // 0x006fdfbc: subu $v1, $v1, $a1
    a1 = s0;                                                    // 0x006fdfc0: move $a1, $s0
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006fdfc4: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6fdff8;                           // 0x006fdfc8: beqz $v0, 0x6fdff8
    t0 = v1 + -1;                                               // 0x006fdfcc: addiu $t0, $v1, -1
    goto label_0x6fdfdc;                                        // 0x006fdfd0: b 0x6fdfdc
    a1 = a3 - a1;                                               // 0x006fdfd4: subu $a1, $a3, $a1
label_0x6fdfd8:
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fdfd8: lw $a0, 4($s2)
label_0x6fdfdc:
    v0 = a2 + a0;                                               // 0x006fdfdc: addu $v0, $a2, $a0
    a1 = a1 + -1;                                               // 0x006fdfe0: addiu $a1, $a1, -1
    a0 = *(int32_t*)((v0) + -4);                                // 0x006fdfe4: lw $a0, -4($v0)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006fdfe8: lw $v1, 0xc($a0)
    v1 = v1 - t0;                                               // 0x006fdfec: subu $v1, $v1, $t0
    if (a1 != 0) goto label_0x6fdfd8;                           // 0x006fdff0: bnez $a1, 0x6fdfd8
    *(uint32_t*)((a0) + 0xc) = v1;                              // 0x006fdff4: sw $v1, 0xc($a0)
label_0x6fdff8:
    v0 = t1;                                                    // 0x006fdff8: move $v0, $t1
label_0x6fdffc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fdffc: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe000: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe004: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe008: ld $s0, 0($sp)
    return;                                                     // 0x006fe00c: jr $ra
    sp = sp + 0x40;                                             // 0x006fe010: addiu $sp, $sp, 0x40
}