void func_006e5e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e5e20: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006e5e24: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006e5e28: move $s0, $a0
    if (s0 == 0) goto label_0x6e5ea8;                           // 0x006e5e2c: beqz $s0, 0x6e5ea8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e5e30: sd $ra, 0x10($sp)
    a3 = 0x75 << 16;                                            // 0x006e5e34: lui $a3, 0x75
    a0 = s0 + 0x10;                                             // 0x006e5e38: addiu $a0, $s0, 0x10
    a3 = 0x0074d918;  // a3 + -0x26e8                           // 0x006e5e3c: addiu $a3, $a3, -0x26e8
    a1 = -1;                                                    // 0x006e5e40: addiu $a1, $zero, -1
    a2 = 9;                                                     // 0x006e5e44: addiu $a2, $zero, 9
    func_006dfe68();  // 6dfe68                                 // 0x006e5e48: jal 0x6dfe68
    t0 = 0xdb;                                                  // 0x006e5e4c: addiu $t0, $zero, 0xdb
    if (v0 > 0) goto label_0x6e5eac;                            // 0x006e5e50: bgtz $v0, 0x6e5eac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e5e54: ld $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006e5e58: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6e5e70; }  // 0x006e5e5c: beqzl $a0, 0x6e5e70
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5e60: lw $a0, 4($s0)
    func_006dd458();  // 6dd458                                 // 0x006e5e64: jal 0x6dd458
    /* nop */                                                   // 0x006e5e68: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e5e6c: lw $a0, 4($s0)
label_0x6e5e70:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6e5e84; }  // 0x006e5e70: beqzl $a0, 0x6e5e84
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5e74: lw $a0, 0x18($s0)
    func_006df490();  // 6df490                                 // 0x006e5e78: jal 0x6df490
    /* nop */                                                   // 0x006e5e7c: nop 
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006e5e80: lw $a0, 0x18($s0)
label_0x6e5e84:
    if (a0 == 0) { a0 = s0; goto label_0x6e5e98; }              // 0x006e5e84: beqzl $a0, 0x6e5e98
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5e88: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x006e5e8c: jal 0x6e0178
    /* nop */                                                   // 0x006e5e90: nop 
    a0 = s0;                                                    // 0x006e5e94: move $a0, $s0
label_0x6e5e98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e5e98: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e5e9c: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006e5ea0: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006e5ea4: addiu $sp, $sp, 0x20
label_0x6e5ea8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e5ea8: ld $ra, 0x10($sp)
label_0x6e5eac:
    s0 = *(int64_t*)(sp);                                       // 0x006e5eac: ld $s0, 0($sp)
    return;                                                     // 0x006e5eb0: jr $ra
    sp = sp + 0x20;                                             // 0x006e5eb4: addiu $sp, $sp, 0x20
}