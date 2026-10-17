void func_006d7990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d7990: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006d7994: sd $ra, 0x58($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d7998: sd $s0, 0x10($sp)
    s0 = 0;                                                     // 0x006d799c: move $s0, $zero
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d79a0: sd $s1, 0x18($sp)
    s1 = t3;                                                    // 0x006d79a4: move $s1, $t3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d79a8: sd $s2, 0x20($sp)
    s2 = t2;                                                    // 0x006d79ac: move $s2, $t2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006d79b0: sd $s3, 0x28($sp)
    s3 = t1;                                                    // 0x006d79b4: move $s3, $t1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006d79b8: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x006d79bc: move $s4, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006d79c0: sd $s5, 0x38($sp)
    s5 = a3;                                                    // 0x006d79c4: move $s5, $a3
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006d79c8: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x006d79cc: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006d79d0: sd $s7, 0x48($sp)
    s7 = a1;                                                    // 0x006d79d4: move $s7, $a1
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006d79d8: sd $fp, 0x50($sp)
    fp = a0;                                                    // 0x006d79dc: move $fp, $a0
    s0 = s0 + 1;                                                // 0x006d79e0: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006d79e4: nop 
label_0x6d79e8:
    v0 = (s0 < 0x65) ? 1 : 0;                                   // 0x006d79e8: slti $v0, $s0, 0x65
    if (v0 == 0) goto label_0x6d7a40;                           // 0x006d79ec: beqz $v0, 0x6d7a40
    v1 = -1;                                                    // 0x006d79f0: addiu $v1, $zero, -1
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006d79f4: lw $v0, 0x60($sp)
    a0 = fp;                                                    // 0x006d79f8: move $a0, $fp
    a1 = s7;                                                    // 0x006d79fc: move $a1, $s7
    a2 = s6;                                                    // 0x006d7a00: move $a2, $s6
    a3 = s5;                                                    // 0x006d7a04: move $a3, $s5
    t0 = s4;                                                    // 0x006d7a08: move $t0, $s4
    t1 = s3;                                                    // 0x006d7a0c: move $t1, $s3
    t2 = s2;                                                    // 0x006d7a10: move $t2, $s2
    t3 = s1;                                                    // 0x006d7a14: move $t3, $s1
    func_001176a8();  // 1176a8                                 // 0x006d7a18: jal 0x1176a8
    *(uint32_t*)(sp) = v0;                                      // 0x006d7a1c: sw $v0, 0($sp)
    a0 = 0x2710;                                                // 0x006d7a20: addiu $a0, $zero, 0x2710
    if (v0 == 0) goto label_0x6d7a40;                           // 0x006d7a24: beqz $v0, 0x6d7a40
    v1 = 0;                                                     // 0x006d7a28: move $v1, $zero
    func_00115340();  // 115340                                 // 0x006d7a2c: jal 0x115340
    /* nop */                                                   // 0x006d7a30: nop 
    if (v0 >= 0) goto label_0x6d79e8;                           // 0x006d7a34: bgez $v0, 0x6d79e8
    s0 = s0 + 1;                                                // 0x006d7a38: addiu $s0, $s0, 1
    v1 = -1;                                                    // 0x006d7a3c: addiu $v1, $zero, -1
label_0x6d7a40:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d7a40: ld $s0, 0x10($sp)
    v0 = v1;                                                    // 0x006d7a44: move $v0, $v1
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d7a48: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d7a4c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006d7a50: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006d7a54: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006d7a58: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006d7a5c: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006d7a60: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006d7a64: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006d7a68: ld $ra, 0x58($sp)
    return;                                                     // 0x006d7a6c: jr $ra
    sp = sp + 0x60;                                             // 0x006d7a70: addiu $sp, $sp, 0x60
}