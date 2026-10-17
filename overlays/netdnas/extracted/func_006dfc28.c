void func_006dfc28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006dfc28: addiu $sp, $sp, -0x40
    a0 = 9;                                                     // 0x006dfc2c: addiu $a0, $zero, 9
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dfc30: sd $s2, 0x20($sp)
    a1 = 0x18;                                                  // 0x006dfc34: addiu $a1, $zero, 0x18
    s2 = 0x75 << 16;                                            // 0x006dfc38: lui $s2, 0x75
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dfc3c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006dfc40: sd $ra, 0x30($sp)
    a2 = 0x0074d708;  // s2 + -0x28f8                           // 0x006dfc44: addiu $a2, $s2, -0x28f8
    *(uint64_t*)(sp) = s0;                                      // 0x006dfc48: sd $s0, 0($sp)
    a3 = 0xae;                                                  // 0x006dfc4c: addiu $a3, $zero, 0xae
    func_006dfe38();  // 6dfe38                                 // 0x006dfc50: jal 0x6dfe38
    s1 = 0x74 << 16;                                            // 0x006dfc54: lui $s1, 0x74
    v0 = g_00743b8c;  // Global at 0x00743b8c                   // 0x006dfc58: lw $v0, 0x3b8c($s1)
    if (v0 == 0) goto label_0x6dfca0;                           // 0x006dfc5c: beqz $v0, 0x6dfca0
    a2 = 0x0074d708;  // s2 + -0x28f8                           // 0x006dfc60: addiu $a2, $s2, -0x28f8
    v0 = *(int32_t*)(v0);                                       // 0x006dfc64: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6dfc90;                           // 0x006dfc68: beqz $v0, 0x6dfc90
    s0 = s1;                                                    // 0x006dfc6c: move $s0, $s1
label_0x6dfc70:
    func_006f9258();  // 6f9258                                 // 0x006dfc70: jal 0x6f9258
    a0 = *(int32_t*)((s0) + 0x3b8c);                            // 0x006dfc74: lw $a0, 0x3b8c($s0)
    func_006e0178();  // 6e0178                                 // 0x006dfc78: jal 0x6e0178
    a0 = v0;                                                    // 0x006dfc7c: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x3b8c);                            // 0x006dfc80: lw $v0, 0x3b8c($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006dfc84: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6dfc70;                           // 0x006dfc88: bnez $v1, 0x6dfc70
    /* nop */                                                   // 0x006dfc8c: nop 
label_0x6dfc90:
    func_006f9388();  // 6f9388                                 // 0x006dfc90: jal 0x6f9388
    a0 = *(int32_t*)((s1) + 0x3b8c);                            // 0x006dfc94: lw $a0, 0x3b8c($s1)
    *(uint32_t*)((s1) + 0x3b8c) = 0;                            // 0x006dfc98: sw $zero, 0x3b8c($s1)
    a2 = s2 + -0x28f8;                                          // 0x006dfc9c: addiu $a2, $s2, -0x28f8
label_0x6dfca0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006dfca0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dfca4: ld $s2, 0x20($sp)
    a0 = 0xa;                                                   // 0x006dfca8: addiu $a0, $zero, 0xa
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dfcac: ld $s1, 0x10($sp)
    a1 = 0x18;                                                  // 0x006dfcb0: addiu $a1, $zero, 0x18
    s0 = *(int64_t*)(sp);                                       // 0x006dfcb4: ld $s0, 0($sp)
    a3 = 0xbc;                                                  // 0x006dfcb8: addiu $a3, $zero, 0xbc
    return func_006dfe38();  // Tail call                       // 0x006dfcbc: j 0x6dfe38
    sp = sp + 0x40;                                             // 0x006dfcc0: addiu $sp, $sp, 0x40
}