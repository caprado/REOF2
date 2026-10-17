void func_006d8f48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d8f48: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d8f4c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d8f50: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d8f54: sd $ra, 0x10($sp)
    func_006c1360();  // 6c1360                                 // 0x006d8f58: jal 0x6c1360
    a0 = s0 + 8;                                                // 0x006d8f5c: addiu $a0, $s0, 8
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x006d8f60: lw $a0, 0x3c($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x40); goto label_0x6d8f78; }  // 0x006d8f64: beqzl $a0, 0x6d8f78
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8f68: lw $a0, 0x40($s0)
    func_006defa8();  // 6defa8                                 // 0x006d8f6c: jal 0x6defa8
    /* nop */                                                   // 0x006d8f70: nop 
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x006d8f74: lw $a0, 0x40($s0)
label_0x6d8f78:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x38); goto label_0x6d8f8c; }  // 0x006d8f78: beqzl $a0, 0x6d8f8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8f7c: lw $a0, 0x38($s0)
    func_006defa8();  // 6defa8                                 // 0x006d8f80: jal 0x6defa8
    /* nop */                                                   // 0x006d8f84: nop 
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x006d8f88: lw $a0, 0x38($s0)
label_0x6d8f8c:
    if (a0 == 0) { v0 = *(int64_t*)((s0) + 0xe0); goto label_0x6d8fa0; }  // 0x006d8f8c: beqzl $a0, 0x6d8fa0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8f90: ld $v0, 0xe0($s0)
    func_006defa8();  // 6defa8                                 // 0x006d8f94: jal 0x6defa8
    /* nop */                                                   // 0x006d8f98: nop 
    v0 = *(int64_t*)((s0) + 0xe0);                              // 0x006d8f9c: ld $v0, 0xe0($s0)
label_0x6d8fa0:
    v0 = v0 & 1;                                                // 0x006d8fa0: andi $v0, $v0, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d8fa4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d8fa8: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6d8fc4;                           // 0x006d8fac: beqz $v0, 0x6d8fc4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d8fb0: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x006d8fb4: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006d8fb8: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006d8fbc: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006d8fc0: addiu $sp, $sp, 0x20
label_0x6d8fc4:
    s0 = *(int64_t*)(sp);                                       // 0x006d8fc4: ld $s0, 0($sp)
    return;                                                     // 0x006d8fc8: jr $ra
    sp = sp + 0x20;                                             // 0x006d8fcc: addiu $sp, $sp, 0x20
}