void func_006b29f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b29f8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b29fc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b2a00: sd $s2, 0x20($sp)
    s0 = a0;                                                    // 0x006b2a04: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b2a08: sd $ra, 0x30($sp)
    a0 = a1;                                                    // 0x006b2a0c: move $a0, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b2a10: sd $s1, 0x10($sp)
    if (a0 == 0) goto label_0x6b2a64;                           // 0x006b2a14: beqz $a0, 0x6b2a64
    s2 = a2;                                                    // 0x006b2a18: move $s2, $a2
    if (s2 == 0) goto label_0x6b2ac0;                           // 0x006b2a1c: beqz $s2, 0x6b2ac0
    v0 = 0;                                                     // 0x006b2a20: move $v0, $zero
    if (s0 == 0) goto label_0x6b2a50;                           // 0x006b2a24: beqz $s0, 0x6b2a50
    /* nop */                                                   // 0x006b2a28: nop 
    v1 = *(int32_t*)(s0);                                       // 0x006b2a2c: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6b2a50;                           // 0x006b2a30: beqz $v1, 0x6b2a50
    /* nop */                                                   // 0x006b2a34: nop 
label_0x6b2a38:
    s0 = v1;                                                    // 0x006b2a38: move $s0, $v1
    if (s0 == 0) goto label_0x6b2a50;                           // 0x006b2a3c: beqz $s0, 0x6b2a50
    /* nop */                                                   // 0x006b2a40: nop 
    v0 = *(int32_t*)(s0);                                       // 0x006b2a44: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x6b2a38;                           // 0x006b2a48: bnez $v0, 0x6b2a38
    v1 = v0;                                                    // 0x006b2a4c: move $v1, $v0
label_0x6b2a50:
    func_006b3910();  // 6b3910                                 // 0x006b2a50: jal 0x6b3910
    /* nop */                                                   // 0x006b2a54: nop 
    s1 = v0;                                                    // 0x006b2a58: move $s1, $v0
    if (s1 != 0) goto label_0x6b2a6c;                           // 0x006b2a5c: bnez $s1, 0x6b2a6c
    /* nop */                                                   // 0x006b2a60: nop 
label_0x6b2a64:
    goto label_0x6b2ac0;                                        // 0x006b2a64: b 0x6b2ac0
    v0 = 0;                                                     // 0x006b2a68: move $v0, $zero
label_0x6b2a6c:
    func_006b3910();  // 6b3910                                 // 0x006b2a6c: jal 0x6b3910
    a0 = s2;                                                    // 0x006b2a70: move $a0, $s2
    s2 = v0;                                                    // 0x006b2a74: move $s2, $v0
    if (s2 == 0) goto label_0x6b2a9c;                           // 0x006b2a78: beqz $s2, 0x6b2a9c
    a0 = s1;                                                    // 0x006b2a7c: move $a0, $s1
    func_006b97c0();  // 6b97c0                                 // 0x006b2a80: jal 0x6b97c0
    a0 = 0x10;                                                  // 0x006b2a84: addiu $a0, $zero, 0x10
    if (v0 != 0) { *(uint32_t*)((v0) + 8) = s1; goto label_0x6b2aac; }  // 0x006b2a88: bnezl $v0, 0x6b2aac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2a8c: sw $s1, 8($v0)
    func_006b97f8();  // 6b97f8                                 // 0x006b2a90: jal 0x6b97f8
    a0 = s1;                                                    // 0x006b2a94: move $a0, $s1
    a0 = s2;                                                    // 0x006b2a98: move $a0, $s2
label_0x6b2a9c:
    func_006b97f8();  // 6b97f8                                 // 0x006b2a9c: jal 0x6b97f8
    /* nop */                                                   // 0x006b2aa0: nop 
    goto label_0x6b2ac0;                                        // 0x006b2aa4: b 0x6b2ac0
    v0 = 0;                                                     // 0x006b2aa8: move $v0, $zero
label_0x6b2aac:
    *(uint32_t*)((v0) + 0xc) = s2;                              // 0x006b2aac: sw $s2, 0xc($v0)
    *(uint32_t*)((v0) + 4) = s0;                                // 0x006b2ab0: sw $s0, 4($v0)
    if (s0 == 0) goto label_0x6b2ac0;                           // 0x006b2ab4: beqz $s0, 0x6b2ac0
    *(uint32_t*)(v0) = 0;                                       // 0x006b2ab8: sw $zero, 0($v0)
    *(uint32_t*)(s0) = v0;                                      // 0x006b2abc: sw $v0, 0($s0)
label_0x6b2ac0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b2ac0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b2ac4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b2ac8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b2acc: ld $s0, 0($sp)
    return;                                                     // 0x006b2ad0: jr $ra
    sp = sp + 0x40;                                             // 0x006b2ad4: addiu $sp, $sp, 0x40
}