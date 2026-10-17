void func_006b8a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b8a50: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x006b8a54: move $v0, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b8a58: sd $s0, 0x30($sp)
    s0 = a2;                                                    // 0x006b8a5c: move $s0, $a2
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006b8a60: sd $s1, 0x38($sp)
    s1 = a1;                                                    // 0x006b8a64: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006b8a68: sd $s2, 0x40($sp)
    s2 = a0;                                                    // 0x006b8a6c: move $s2, $a0
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b8a70: sd $ra, 0x48($sp)
    a1 = sp + 0x20;                                             // 0x006b8a74: addiu $a1, $sp, 0x20
    if (a3 == 0) goto label_0x6b8aa4;                           // 0x006b8a78: beqz $a3, 0x6b8aa4
    a0 = sp;                                                    // 0x006b8a7c: move $a0, $sp
    func_006b9368();  // 6b9368                                 // 0x006b8a80: jal 0x6b9368
    a2 = *(int32_t*)(a3);                                       // 0x006b8a84: lw $a2, 0($a3)
    a0 = s2;                                                    // 0x006b8a88: move $a0, $s2
    a1 = s1;                                                    // 0x006b8a8c: move $a1, $s1
    a2 = s0;                                                    // 0x006b8a90: move $a2, $s0
    if (v0 != 0) goto label_0x6b8aa4;                           // 0x006b8a94: bnez $v0, 0x6b8aa4
    a3 = sp;                                                    // 0x006b8a98: move $a3, $sp
    func_006b6ed8();  // 6b6ed8                                 // 0x006b8a9c: jal 0x6b6ed8
    t0 = *(int32_t*)((sp) + 0x20);                              // 0x006b8aa0: lw $t0, 0x20($sp)
label_0x6b8aa4:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b8aa4: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006b8aa8: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006b8aac: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b8ab0: ld $ra, 0x48($sp)
    return;                                                     // 0x006b8ab4: jr $ra
    sp = sp + 0x50;                                             // 0x006b8ab8: addiu $sp, $sp, 0x50
}