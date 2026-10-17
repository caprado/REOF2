void func_006b4a08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006b4a08: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b4a0c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006b4a10: sd $s6, 0x60($sp)
    s4 = a2;                                                    // 0x006b4a14: move $s4, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b4a18: sd $s3, 0x30($sp)
    s6 = a3;                                                    // 0x006b4a1c: move $s6, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b4a20: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006b4a24: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b4a28: sd $s1, 0x10($sp)
    s2 = s4;                                                    // 0x006b4a2c: move $s2, $s4
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006b4a30: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006b4a34: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006b4a38: sd $s5, 0x50($sp)
    if (s4 <= 0) goto label_0x6b4ac8;                           // 0x006b4a3c: blez $s4, 0x6b4ac8
    *(uint64_t*)(sp) = s0;                                      // 0x006b4a40: sd $s0, 0($sp)
    s5 = -0x3eb;                                                // 0x006b4a44: addiu $s5, $zero, -0x3eb
label_0x6b4a48:
    v0 = *(int32_t*)((s1) + 0x170);                             // 0x006b4a48: lw $v0, 0x170($s1)
    if (v0 == 0) goto label_0x6b4a68;                           // 0x006b4a4c: beqz $v0, 0x6b4a68
    a0 = s1;                                                    // 0x006b4a50: move $a0, $s1
    a1 = s3;                                                    // 0x006b4a54: move $a1, $s3
    func_006bb030();  // 6bb030                                 // 0x006b4a58: jal 0x6bb030
    a2 = s2;                                                    // 0x006b4a5c: move $a2, $s2
    goto label_0x6b4a84;                                        // 0x006b4a60: b 0x6b4a84
    s0 = v0;                                                    // 0x006b4a64: move $s0, $v0
label_0x6b4a68:
    a0 = *(int32_t*)((s1) + 0x13c);                             // 0x006b4a68: lw $a0, 0x13c($s1)
    a1 = s3;                                                    // 0x006b4a6c: move $a1, $s3
    a2 = s2;                                                    // 0x006b4a70: move $a2, $s2
    func_001caea0();  // 1caea0                                 // 0x006b4a74: jal 0x1caea0
    a3 = 0;                                                     // 0x006b4a78: move $a3, $zero
    s0 = (int64_t)v0 << 0x20;                                   // 0x006b4a7c: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006b4a80: dsra32 $s0, $s0, 0
label_0x6b4a84:
    if (s0 >= 0) goto label_0x6b4aa8;                           // 0x006b4a84: bgez $s0, 0x6b4aa8
    /* nop */                                                   // 0x006b4a88: nop 
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006b4a8c: lw $v0, 0x20($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0x20) = s5; goto label_0x6b4a98; }  // 0x006b4a90: beqzl $v0, 0x6b4a98
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4a94: sw $s5, 0x20($s1)
label_0x6b4a98:
    func_001ca4f0();  // 1ca4f0                                 // 0x006b4a98: jal 0x1ca4f0
    /* nop */                                                   // 0x006b4a9c: nop 
    v1 = *(int32_t*)(v0);                                       // 0x006b4aa0: lw $v1, 0($v0)
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x006b4aa4: sw $v1, 0x24($s1)
label_0x6b4aa8:
    if (s6 != 0) goto label_0x6b4acc;                           // 0x006b4aa8: bnez $s6, 0x6b4acc
    v0 = s0;                                                    // 0x006b4aac: move $v0, $s0
    if (s0 > 0) goto label_0x6b4ac0;                            // 0x006b4ab0: bgtz $s0, 0x6b4ac0
    s2 = s2 - s0;                                               // 0x006b4ab4: subu $s2, $s2, $s0
    goto label_0x6b4ad0;                                        // 0x006b4ab8: b 0x6b4ad0
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006b4abc: ld $ra, 0x70($sp)
label_0x6b4ac0:
    if (s2 > 0) goto label_0x6b4a48;                            // 0x006b4ac0: bgtz $s2, 0x6b4a48
    s3 = s3 + s0;                                               // 0x006b4ac4: addu $s3, $s3, $s0
label_0x6b4ac8:
    v0 = s4 - s2;                                               // 0x006b4ac8: subu $v0, $s4, $s2
label_0x6b4acc:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006b4acc: ld $ra, 0x70($sp)
label_0x6b4ad0:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006b4ad0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006b4ad4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b4ad8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b4adc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b4ae0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b4ae4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b4ae8: ld $s0, 0($sp)
    return;                                                     // 0x006b4aec: jr $ra
    sp = sp + 0x80;                                             // 0x006b4af0: addiu $sp, $sp, 0x80
}