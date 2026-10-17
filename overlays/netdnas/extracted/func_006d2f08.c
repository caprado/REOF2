void func_006d2f08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d2f08: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2f0c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d2f10: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d2f14: sd $ra, 0x20($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d2f18: jal 0x6ccda0
    /* nop */                                                   // 0x006d2f1c: nop 
    s0 = v0;                                                    // 0x006d2f20: move $s0, $v0
    a0 = 9;                                                     // 0x006d2f24: addiu $a0, $zero, 9
    v0 = 0x75 << 16;                                            // 0x006d2f28: lui $v0, 0x75
    a1 = 1;                                                     // 0x006d2f2c: addiu $a1, $zero, 1
    s1 = 0x0074c338;  // v0 + -0x3cc8                           // 0x006d2f30: addiu $s1, $v0, -0x3cc8
    a3 = 0x13e;                                                 // 0x006d2f34: addiu $a3, $zero, 0x13e
    func_006dfe38();  // 6dfe38                                 // 0x006d2f38: jal 0x6dfe38
    a2 = s1;                                                    // 0x006d2f3c: move $a2, $s1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d2f40: lw $a0, 4($s0)
    if (a0 == 0) goto label_0x6d2f5c;                           // 0x006d2f44: beqz $a0, 0x6d2f5c
    a2 = s1;                                                    // 0x006d2f48: move $a2, $s1
    func_006d5870();  // 6d5870                                 // 0x006d2f4c: jal 0x6d5870
    /* nop */                                                   // 0x006d2f50: nop 
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006d2f54: sw $zero, 4($s0)
    a2 = s1;                                                    // 0x006d2f58: move $a2, $s1
label_0x6d2f5c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d2f5c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2f60: ld $s1, 0x10($sp)
    a0 = 0xa;                                                   // 0x006d2f64: addiu $a0, $zero, 0xa
    s0 = *(int64_t*)(sp);                                       // 0x006d2f68: ld $s0, 0($sp)
    a1 = 1;                                                     // 0x006d2f6c: addiu $a1, $zero, 1
    a3 = 0x14d;                                                 // 0x006d2f70: addiu $a3, $zero, 0x14d
    return func_006dfe38();  // Tail call                       // 0x006d2f74: j 0x6dfe38
    sp = sp + 0x30;                                             // 0x006d2f78: addiu $sp, $sp, 0x30
}