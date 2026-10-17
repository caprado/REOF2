void func_006d7bd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d7bd8: addiu $sp, $sp, -0x50
    v0 = 0x74 << 16;                                            // 0x006d7bdc: lui $v0, 0x74
    *(uint32_t*)(sp) = a0;                                      // 0x006d7be0: sw $a0, 0($sp)
    a0 = g_00743970;  // Global at 0x00743970                   // 0x006d7be4: lw $a0, 0x3970($v0)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d7be8: sd $ra, 0x40($sp)
    if (a0 == 0) goto label_0x6d7c18;                           // 0x006d7bec: beqz $a0, 0x6d7c18
    *(uint32_t*)((sp) + 0x30) = sp;                             // 0x006d7bf0: sw $sp, 0x30($sp)
    v0 = 1;                                                     // 0x006d7bf4: addiu $v0, $zero, 1
    a1 = sp + 0x20;                                             // 0x006d7bf8: addiu $a1, $sp, 0x20
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006d7bfc: sw $v0, 0x20($sp)
    func_006d5aa0();  // 6d5aa0                                 // 0x006d7c00: jal 0x6d5aa0
    *(uint32_t*)((sp) + 0x24) = sp;                             // 0x006d7c04: sw $sp, 0x24($sp)
    if (v0 == 0) goto label_0x6d7c1c;                           // 0x006d7c08: beqz $v0, 0x6d7c1c
    a1 = 0x74 << 16;                                            // 0x006d7c0c: lui $a1, 0x74
    goto label_0x6d7c48;                                        // 0x006d7c10: b 0x6d7c48
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d7c14: lw $v1, 4($v0)
label_0x6d7c18:
    a1 = 0x74 << 16;                                            // 0x006d7c18: lui $a1, 0x74
label_0x6d7c1c:
    t0 = 0x6e << 16;                                            // 0x006d7c1c: lui $t0, 0x6e
    a1 = 0x00743448;  // a1 + 0x3448                            // 0x006d7c20: addiu $a1, $a1, 0x3448
    t0 = 0x006d80a0;  // t0 + -0x7f60                           // 0x006d7c24: addiu $t0, $t0, -0x7f60
    a0 = sp + 0x30;                                             // 0x006d7c28: addiu $a0, $sp, 0x30
    a2 = 0x64;                                                  // 0x006d7c2c: addiu $a2, $zero, 0x64
    func_006d7c98();  // 6d7c98                                 // 0x006d7c30: jal 0x6d7c98
    a3 = 4;                                                     // 0x006d7c34: addiu $a3, $zero, 4
    if (v0 != 0) { v1 = *(int32_t*)(v0); goto label_0x6d7c48; } // 0x006d7c38: bnezl $v0, 0x6d7c48
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7c3c: lw $v1, 0($v0)
    goto label_0x6d7c4c;                                        // 0x006d7c40: b 0x6d7c4c
    v0 = 0;                                                     // 0x006d7c44: move $v0, $zero
label_0x6d7c48:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d7c48: lw $v0, 8($v1)
label_0x6d7c4c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d7c4c: ld $ra, 0x40($sp)
    return;                                                     // 0x006d7c50: jr $ra
    sp = sp + 0x50;                                             // 0x006d7c54: addiu $sp, $sp, 0x50
}