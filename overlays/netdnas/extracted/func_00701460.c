void func_00701460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701460: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00701464: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00701468: move $s0, $a0
    if (s0 == 0) goto label_0x701498;                           // 0x0070146c: beqz $s0, 0x701498
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701470: sd $ra, 0x10($sp)
    func_006bf760();  // 6bf760                                 // 0x00701474: jal 0x6bf760
    a0 = *(int32_t*)(s0);                                       // 0x00701478: lw $a0, 0($s0)
    func_006bf760();  // 6bf760                                 // 0x0070147c: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00701480: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x00701484: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701488: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070148c: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x00701490: j 0x6e0178
    sp = sp + 0x20;                                             // 0x00701494: addiu $sp, $sp, 0x20
label_0x701498:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701498: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070149c: ld $s0, 0($sp)
    return;                                                     // 0x007014a0: jr $ra
    sp = sp + 0x20;                                             // 0x007014a4: addiu $sp, $sp, 0x20
}