void func_006fbb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006fbb80: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006fbb84: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006fbb88: sd $s5, 0x60($sp)
    s6 = a3;                                                    // 0x006fbb8c: move $s6, $a3
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006fbb90: sd $s3, 0x40($sp)
    s5 = a1;                                                    // 0x006fbb94: move $s5, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006fbb98: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006fbb9c: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fbba0: sd $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006fbba4: move $s2, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006fbba8: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fbbac: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006fbbb0: sd $s4, 0x50($sp)
    s4 = *(int32_t*)(s2);                                       // 0x006fbbb4: lw $s4, 0($s2)
    func_006fbc68();  // 6fbc68                                 // 0x006fbbb8: jal 0x6fbc68
    a0 = *(int32_t*)((s4) + 4);                                 // 0x006fbbbc: lw $a0, 4($s4)
    s1 = v0;                                                    // 0x006fbbc0: move $s1, $v0
    if (s1 != 0) { v1 = *(int32_t*)(s1); goto label_0x6fbc28; } // 0x006fbbc4: bnezl $s1, 0x6fbc28
    /* (delay slot executed only when the branch above is taken) */  // 0x006fbbc8: lw $v1, 0($s1)
    s0 = *(int32_t*)((s2) + 4);                                 // 0x006fbbcc: lw $s0, 4($s2)
label_0x6fbbd0:
    v1 = *(int32_t*)((s4) + 8);                                 // 0x006fbbd0: lw $v1, 8($s4)
    v0 = *(int32_t*)(v1);                                       // 0x006fbbd4: lw $v0, 0($v1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fbbd8: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6fbc14;                           // 0x006fbbdc: beqz $v0, 0x6fbc14
    v0 = s0 << 2;                                               // 0x006fbbe0: sll $v0, $s0, 2
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006fbbe4: lw $v1, 4($v1)
    a1 = s5;                                                    // 0x006fbbe8: move $a1, $s5
    a2 = s3;                                                    // 0x006fbbec: move $a2, $s3
    v0 = v0 + v1;                                               // 0x006fbbf0: addu $v0, $v0, $v1
    a3 = sp;                                                    // 0x006fbbf4: move $a3, $sp
    func_006fb808();  // 6fb808                                 // 0x006fbbf8: jal 0x6fb808
    a0 = *(int32_t*)(v0);                                       // 0x006fbbfc: lw $a0, 0($v0)
    if (v0 < 0) { *(uint32_t*)((s2) + 4) = v0; goto label_0x6fbc40; }  // 0x006fbc00: bltzl $v0, 0x6fbc40
    /* (delay slot executed only when the branch above is taken) */  // 0x006fbc04: sw $v0, 4($s2)
    if (v0 == 0) goto label_0x6fbbd0;                           // 0x006fbc08: beqz $v0, 0x6fbbd0
    s0 = s0 + 1;                                                // 0x006fbc0c: addiu $s0, $s0, 1
    s1 = sp;                                                    // 0x006fbc10: move $s1, $sp
label_0x6fbc14:
    if (s1 != 0) goto label_0x6fbc24;                           // 0x006fbc14: bnez $s1, 0x6fbc24
    *(uint32_t*)((s2) + 4) = 0;                                 // 0x006fbc18: sw $zero, 4($s2)
    goto label_0x6fbc40;                                        // 0x006fbc1c: b 0x6fbc40
    v0 = 0;                                                     // 0x006fbc20: move $v0, $zero
label_0x6fbc24:
    v1 = *(int32_t*)(s1);                                       // 0x006fbc24: lw $v1, 0($s1)
label_0x6fbc28:
    a0 = s6;                                                    // 0x006fbc28: move $a0, $s6
    *(uint32_t*)(s6) = v1;                                      // 0x006fbc2c: sw $v1, 0($s6)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006fbc30: lw $v0, 4($s1)
    func_006fbb40();  // 6fbb40                                 // 0x006fbc34: jal 0x6fbb40
    *(uint32_t*)((s6) + 4) = v0;                                // 0x006fbc38: sw $v0, 4($s6)
    v0 = 1;                                                     // 0x006fbc3c: addiu $v0, $zero, 1
label_0x6fbc40:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006fbc40: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006fbc44: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006fbc48: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006fbc4c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006fbc50: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006fbc54: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006fbc58: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006fbc5c: ld $s0, 0x10($sp)
    return;                                                     // 0x006fbc60: jr $ra
    sp = sp + 0x90;                                             // 0x006fbc64: addiu $sp, $sp, 0x90
}