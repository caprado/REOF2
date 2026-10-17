void func_006c0160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c0160: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c0164: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c0168: move $s0, $a0
    if (s0 == 0) goto label_0x6c0198;                           // 0x006c016c: beqz $s0, 0x6c0198
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c0170: sd $ra, 0x10($sp)
    func_006bea08();  // 6bea08                                 // 0x006c0174: jal 0x6bea08
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c0178: lw $a0, 4($s0)
    func_006bf760();  // 6bf760                                 // 0x006c017c: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006c0180: lw $a0, 8($s0)
    a0 = s0;                                                    // 0x006c0184: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0188: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c018c: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006c0190: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006c0194: addiu $sp, $sp, 0x20
label_0x6c0198:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0198: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c019c: ld $s0, 0($sp)
    return;                                                     // 0x006c01a0: jr $ra
    sp = sp + 0x20;                                             // 0x006c01a4: addiu $sp, $sp, 0x20
}