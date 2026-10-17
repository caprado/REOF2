void func_00700098() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00700098: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070009c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007000a0: move $s0, $a0
    if (s0 == 0) goto label_0x7000e0;                           // 0x007000a4: beqz $s0, 0x7000e0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007000a8: sd $ra, 0x10($sp)
    func_006bf540();  // 6bf540                                 // 0x007000ac: jal 0x6bf540
    a0 = *(int32_t*)(s0);                                       // 0x007000b0: lw $a0, 0($s0)
    func_006bf540();  // 6bf540                                 // 0x007000b4: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 4);                                 // 0x007000b8: lw $a0, 4($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007000bc: lw $a0, 8($s0)
    a1 = 0x70 << 16;                                            // 0x007000c0: lui $a1, 0x70
    func_006f8530();  // 6f8530                                 // 0x007000c4: jal 0x6f8530
    a1 = 0x00700610;  // a1 + 0x610                             // 0x007000c8: addiu $a1, $a1, 0x610
    a0 = s0;                                                    // 0x007000cc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007000d0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007000d4: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x007000d8: j 0x6defa8
    sp = sp + 0x20;                                             // 0x007000dc: addiu $sp, $sp, 0x20
label_0x7000e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007000e0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007000e4: ld $s0, 0($sp)
    return;                                                     // 0x007000e8: jr $ra
    sp = sp + 0x20;                                             // 0x007000ec: addiu $sp, $sp, 0x20
}