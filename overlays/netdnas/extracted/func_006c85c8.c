void func_006c85c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c85c8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c85cc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c85d0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006c85d4: move $s0, $a0
    func_006c5760();  // 6c5760                                 // 0x006c85d8: jal 0x6c5760
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006c85dc: lw $a0, 0x10($s0)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006c85e0: lw $a0, 0x14($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6c85f8; }  // 0x006c85e4: beqzl $a0, 0x6c85f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c85e8: lw $a0, 0x18($s0)
    func_006e0178();  // 6e0178                                 // 0x006c85ec: jal 0x6e0178
    /* nop */                                                   // 0x006c85f0: nop 
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006c85f4: lw $a0, 0x18($s0)
label_0x6c85f8:
    if (a0 == 0) goto label_0x6c8608;                           // 0x006c85f8: beqz $a0, 0x6c8608
    /* nop */                                                   // 0x006c85fc: nop 
    func_006e0178();  // 6e0178                                 // 0x006c8600: jal 0x6e0178
    /* nop */                                                   // 0x006c8604: nop 
label_0x6c8608:
    func_006e0178();  // 6e0178                                 // 0x006c8608: jal 0x6e0178
    a0 = s0;                                                    // 0x006c860c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c8610: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x006c8614: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006c8618: ld $s0, 0($sp)
    return;                                                     // 0x006c861c: jr $ra
    sp = sp + 0x20;                                             // 0x006c8620: addiu $sp, $sp, 0x20
}