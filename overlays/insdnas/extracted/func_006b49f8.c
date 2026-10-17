void func_006b49f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b49f8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b49fc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b4a00: move $s1, $a1
    a1 = sp;                                                    // 0x006b4a04: move $a1, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b4a08: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b4a0c: sd $ra, 0x20($sp)
    func_006b38c8();  // 6b38c8                                 // 0x006b4a10: jal 0x6b38c8
    s0 = a0;                                                    // 0x006b4a14: move $s0, $a0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b4a84; }  // 0x006b4a18: bnezl $v0, 0x6b4a84
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4a1c: ld $s0, 0x10($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006b4a20: lw $a1, 0($sp)
    v0 = 0x217;                                                 // 0x006b4a24: addiu $v0, $zero, 0x217
    v1 = a1 + -0xb;                                             // 0x006b4a28: addiu $v1, $a1, -0xb
    a0 = ((unsigned)a1 < (unsigned)0xc) ? 1 : 0;                // 0x006b4a2c: sltiu $a0, $a1, 0xc
    if (a0 != 0) goto label_0x6b4a80;                           // 0x006b4a30: bnez $a0, 0x6b4a80
    if (s1 != 0) a1 = v1;                                       // 0x006b4a34: movn $a1, $v1, $s1
    *(uint32_t*)((s0) + 0x3c) = a1;                             // 0x006b4a38: sw $a1, 0x3c($s0)
    a1 = 0;                                                     // 0x006b4a3c: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006b4a40: lw $a0, 0x30($s0)
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x006b4a44: lw $a2, 0x34($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006b4a48: jal 0x6c8d20
    *(uint32_t*)((s0) + 0x38) = 0;                              // 0x006b4a4c: sw $zero, 0x38($s0)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006b4a50: lw $a0, 0x30($s0)
    func_006c8de8();  // 6c8de8                                 // 0x006b4a54: jal 0x6c8de8
    a1 = *(int32_t*)(sp);                                       // 0x006b4a58: lw $a1, 0($sp)
    v1 = v0;                                                    // 0x006b4a5c: move $v1, $v0
    v0 = 0;                                                     // 0x006b4a60: move $v0, $zero
    if (v1 != 0) goto label_0x6b4a78;                           // 0x006b4a64: bnez $v1, 0x6b4a78
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006b4a68: sw $v1, 0x30($s0)
    *(uint32_t*)((s0) + 0x34) = 0;                              // 0x006b4a6c: sw $zero, 0x34($s0)
    goto label_0x6b4a80;                                        // 0x006b4a70: b 0x6b4a80
    v0 = 0x206;                                                 // 0x006b4a74: addiu $v0, $zero, 0x206
label_0x6b4a78:
    v1 = *(int32_t*)(sp);                                       // 0x006b4a78: lw $v1, 0($sp)
    *(uint32_t*)((s0) + 0x34) = v1;                             // 0x006b4a7c: sw $v1, 0x34($s0)
label_0x6b4a80:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b4a80: ld $s0, 0x10($sp)
label_0x6b4a84:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b4a84: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b4a88: ld $ra, 0x20($sp)
    return;                                                     // 0x006b4a8c: jr $ra
    sp = sp + 0x30;                                             // 0x006b4a90: addiu $sp, $sp, 0x30
}