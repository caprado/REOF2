void func_00158df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00158df0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00158df4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00158df8: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00158dfc: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00158e00: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00158e04: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00158e08: sd $ra, 0x20($sp)
    func_0015b470();  // 15b470                                 // 0x00158e0c: jal 0x15b470
    s3 = a0;                                                    // 0x00158e10: move $s3, $a0
    if (v0 == 0) goto label_0x158e40;                           // 0x00158e14: beqz $v0, 0x158e40
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00158e18: ld $s1, 8($sp)
    a1 = 0xff03 << 16;                                          // 0x00158e1c: lui $a1, 0xff03
    s0 = *(int64_t*)(sp);                                       // 0x00158e20: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x00158e24: move $a0, $zero
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00158e28: ld $s2, 0x10($sp)
    a1 = 0xff03020a;  // a1 | 0x20a                             // 0x00158e2c: ori $a1, $a1, 0x20a
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00158e30: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00158e34: ld $ra, 0x20($sp)
    return func_00158bf8();  // Tail call                       // 0x00158e38: j 0x158bf8
    sp = sp + 0x30;                                             // 0x00158e3c: addiu $sp, $sp, 0x30
label_0x158e40:
    s1 = 0xff03 << 16;                                          // 0x00158e40: lui $s1, 0xff03
    s2 = 4;                                                     // 0x00158e44: addiu $s2, $zero, 4
    s1 = 0xff030305;  // s1 | 0x305                             // 0x00158e48: ori $s1, $s1, 0x305
    /* nop */                                                   // 0x00158e4c: nop 
label_0x158e50:
    func_0015aaa8();  // 15aaa8                                 // 0x00158e50: jal 0x15aaa8
    a0 = s0;                                                    // 0x00158e54: move $a0, $s0
    a0 = s0;                                                    // 0x00158e58: move $a0, $s0
    a1 = 1;                                                     // 0x00158e5c: addiu $a1, $zero, 1
    a2 = 4;                                                     // 0x00158e60: addiu $a2, $zero, 4
    if (v0 == 0) goto label_0x158e84;                           // 0x00158e64: beqz $v0, 0x158e84
    v1 = v0 & 0xcc;                                             // 0x00158e68: andi $v1, $v0, 0xcc
    if (v1 != 0) { s1 = 0; goto label_0x158e84; }               // 0x00158e6c: bnezl $v1, 0x158e84
    /* (delay slot executed only when the branch above is taken) */  // 0x00158e70: move $s1, $zero
    func_0015acd0();  // 15acd0                                 // 0x00158e74: jal 0x15acd0
    /* nop */                                                   // 0x00158e78: nop 
    if (v0 == s2) goto label_0x158e50;                          // 0x00158e7c: beq $v0, $s2, 0x158e50
    /* nop */                                                   // 0x00158e80: nop 
label_0x158e84:
    a0 = s3;                                                    // 0x00158e84: move $a0, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00158e88: ld $s3, 0x18($sp)
    a1 = s1;                                                    // 0x00158e8c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00158e90: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00158e94: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00158e98: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00158e9c: ld $ra, 0x20($sp)
    return func_00158bf8();  // Tail call                       // 0x00158ea0: j 0x158bf8
    sp = sp + 0x30;                                             // 0x00158ea4: addiu $sp, $sp, 0x30
}