void func_006fdf48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fdf48: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fdf4c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fdf50: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006fdf54: move $s1, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fdf58: sd $ra, 0x50($sp)
    s0 = a3;                                                    // 0x006fdf5c: move $s0, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fdf60: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fdf64: sd $s3, 0x30($sp)
    if (a0 == 0) goto label_0x6fe0b8;                           // 0x006fdf68: beqz $a0, 0x6fe0b8
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fdf6c: sd $s2, 0x20($sp)
    s3 = *(int32_t*)((a0) + 4);                                 // 0x006fdf70: lw $s3, 4($a0)
    a3 = *(int32_t*)(s3);                                       // 0x006fdf74: lw $a3, 0($s3)
    v0 = (a3 < s1) ? 1 : 0;                                     // 0x006fdf78: slt $v0, $a3, $s1
    if (v0 == 0) goto label_0x6fdf8c;                           // 0x006fdf7c: beqz $v0, 0x6fdf8c
    v0 = -1;                                                    // 0x006fdf80: addiu $v0, $zero, -1
    goto label_0x6fdf94;                                        // 0x006fdf84: b 0x6fdf94
    s1 = a3;                                                    // 0x006fdf88: move $s1, $a3
label_0x6fdf8c:
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006fdf8c: slt $v0, $v0, $s1
    if (v0 == 0) s1 = a3;                                       // 0x006fdf90: movz $s1, $a3, $v0
label_0x6fdf94:
    v0 = 1;                                                     // 0x006fdf94: addiu $v0, $zero, 1
    v1 = -1;                                                    // 0x006fdf98: addiu $v1, $zero, -1
    if (s0 != v1) goto label_0x6fdfd0;                          // 0x006fdf9c: bne $s0, $v1, 0x6fdfd0
    *(uint32_t*)((a0) + 8) = v0;                                // 0x006fdfa0: sw $v0, 8($a0)
    if (s1 != 0) { v0 = *(int32_t*)((s3) + 4); goto label_0x6fdfb8; }  // 0x006fdfa4: bnezl $s1, 0x6fdfb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fdfa8: lw $v0, 4($s3)
    s0 = 0;                                                     // 0x006fdfac: move $s0, $zero
    goto label_0x6fe018;                                        // 0x006fdfb0: b 0x6fe018
    s4 = 1;                                                     // 0x006fdfb4: addiu $s4, $zero, 1
label_0x6fdfb8:
    v1 = s1 << 2;                                               // 0x006fdfb8: sll $v1, $s1, 2
    s4 = 0;                                                     // 0x006fdfbc: move $s4, $zero
    v1 = v1 + v0;                                               // 0x006fdfc0: addu $v1, $v1, $v0
    a0 = *(int32_t*)((v1) + -4);                                // 0x006fdfc4: lw $a0, -4($v1)
    goto label_0x6fe018;                                        // 0x006fdfc8: b 0x6fe018
    s0 = *(int32_t*)((a0) + 0xc);                               // 0x006fdfcc: lw $s0, 0xc($a0)
label_0x6fdfd0:
    v0 = (s1 < a3) ? 1 : 0;                                     // 0x006fdfd0: slt $v0, $s1, $a3
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 4); goto label_0x6fe004; }  // 0x006fdfd4: bnezl $v0, 0x6fe004
    /* (delay slot executed only when the branch above is taken) */  // 0x006fdfd8: lw $v0, 4($s3)
    if (s1 == 0) goto label_0x6fdffc;                           // 0x006fdfdc: beqz $s1, 0x6fdffc
    v0 = s1 << 2;                                               // 0x006fdfe0: sll $v0, $s1, 2
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006fdfe4: lw $a0, 4($s3)
    v0 = v0 + a0;                                               // 0x006fdfe8: addu $v0, $v0, $a0
    v1 = *(int32_t*)((v0) + -4);                                // 0x006fdfec: lw $v1, -4($v0)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006fdff0: lw $a0, 0xc($v1)
    goto label_0x6fe014;                                        // 0x006fdff4: b 0x6fe014
    s0 = a0 + 1;                                                // 0x006fdff8: addiu $s0, $a0, 1
label_0x6fdffc:
    goto label_0x6fe014;                                        // 0x006fdffc: b 0x6fe014
    s0 = 0;                                                     // 0x006fe000: move $s0, $zero
label_0x6fe004:
    v1 = s1 << 2;                                               // 0x006fe004: sll $v1, $s1, 2
    v1 = v1 + v0;                                               // 0x006fe008: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006fe00c: lw $a0, 0($v1)
    s0 = *(int32_t*)((a0) + 0xc);                               // 0x006fe010: lw $s0, 0xc($a0)
label_0x6fe014:
    s4 = ((unsigned)s0 < (unsigned)1) ? 1 : 0;                  // 0x006fe014: sltiu $s4, $s0, 1
label_0x6fe018:
    func_006fc3d8();  // 6fc3d8                                 // 0x006fe018: jal 0x6fc3d8
    a0 = a1;                                                    // 0x006fe01c: move $a0, $a1
    s2 = v0;                                                    // 0x006fe020: move $s2, $v0
    if (s2 == 0) goto label_0x6fe0b8;                           // 0x006fe024: beqz $s2, 0x6fe0b8
    a1 = s2;                                                    // 0x006fe028: move $a1, $s2
    *(uint32_t*)((s2) + 0xc) = s0;                              // 0x006fe02c: sw $s0, 0xc($s2)
    a0 = s3;                                                    // 0x006fe030: move $a0, $s3
    func_006f8030();  // 6f8030                                 // 0x006fe034: jal 0x6f8030
    a2 = s1;                                                    // 0x006fe038: move $a2, $s1
    if (v0 != 0) goto label_0x6fe060;                           // 0x006fe03c: bnez $v0, 0x6fe060
    a0 = 0xb;                                                   // 0x006fe040: addiu $a0, $zero, 0xb
    a1 = 0xe3;                                                  // 0x006fe044: addiu $a1, $zero, 0xe3
    a2 = 0x21;                                                  // 0x006fe048: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fe04c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fe050: jal 0x6d3230
    t0 = 0;                                                     // 0x006fe054: move $t0, $zero
    goto label_0x6fe0a8;                                        // 0x006fe058: b 0x6fe0a8
    /* nop */                                                   // 0x006fe05c: nop 
label_0x6fe060:
    if (s4 == 0) goto label_0x6fe0a0;                           // 0x006fe060: beqz $s4, 0x6fe0a0
    a2 = s1 + 1;                                                // 0x006fe064: addiu $a2, $s1, 1
    a3 = *(int32_t*)(s3);                                       // 0x006fe068: lw $a3, 0($s3)
    v0 = (a2 < a3) ? 1 : 0;                                     // 0x006fe06c: slt $v0, $a2, $a3
    if (v0 == 0) goto label_0x6fe0bc;                           // 0x006fe070: beqz $v0, 0x6fe0bc
    v0 = 1;                                                     // 0x006fe074: addiu $v0, $zero, 1
label_0x6fe078:
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006fe078: lw $v0, 4($s3)
    v1 = a2 << 2;                                               // 0x006fe07c: sll $v1, $a2, 2
    a2 = a2 + 1;                                                // 0x006fe080: addiu $a2, $a2, 1
    v1 = v1 + v0;                                               // 0x006fe084: addu $v1, $v1, $v0
    a1 = (a2 < a3) ? 1 : 0;                                     // 0x006fe088: slt $a1, $a2, $a3
    a0 = *(int32_t*)((v1) + -4);                                // 0x006fe08c: lw $a0, -4($v1)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006fe090: lw $v0, 0xc($a0)
    v0 = v0 + 1;                                                // 0x006fe094: addiu $v0, $v0, 1
    if (a1 != 0) goto label_0x6fe078;                           // 0x006fe098: bnez $a1, 0x6fe078
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006fe09c: sw $v0, 0xc($a0)
label_0x6fe0a0:
    goto label_0x6fe0bc;                                        // 0x006fe0a0: b 0x6fe0bc
    v0 = 1;                                                     // 0x006fe0a4: addiu $v0, $zero, 1
label_0x6fe0a8:
    if (s2 == 0) goto label_0x6fe0bc;                           // 0x006fe0a8: beqz $s2, 0x6fe0bc
    v0 = 0;                                                     // 0x006fe0ac: move $v0, $zero
    func_006bff40();  // 6bff40                                 // 0x006fe0b0: jal 0x6bff40
    a0 = s2;                                                    // 0x006fe0b4: move $a0, $s2
label_0x6fe0b8:
    v0 = 0;                                                     // 0x006fe0b8: move $v0, $zero
label_0x6fe0bc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fe0bc: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fe0c0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe0c4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe0c8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe0cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe0d0: ld $s0, 0($sp)
    return;                                                     // 0x006fe0d4: jr $ra
    sp = sp + 0x60;                                             // 0x006fe0d8: addiu $sp, $sp, 0x60
}