void func_00700180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00700180: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00700184: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00700188: move $s0, $a0
    if (s0 == 0) goto label_0x7001e4;                           // 0x0070018c: beqz $s0, 0x7001e4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00700190: sd $ra, 0x10($sp)
    a3 = 0x71 << 16;                                            // 0x00700194: lui $a3, 0x71
    a0 = s0 + 0xc;                                              // 0x00700198: addiu $a0, $s0, 0xc
    a3 = 0x0070ea98;  // a3 + -0x1568                           // 0x0070019c: addiu $a3, $a3, -0x1568
    a1 = -1;                                                    // 0x007001a0: addiu $a1, $zero, -1
    a2 = 6;                                                     // 0x007001a4: addiu $a2, $zero, 6
    func_006dec98();  // 6dec98                                 // 0x007001a8: jal 0x6dec98
    t0 = 0x115;                                                 // 0x007001ac: addiu $t0, $zero, 0x115
    if (v0 > 0) goto label_0x7001e8;                            // 0x007001b0: bgtz $v0, 0x7001e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007001b4: ld $ra, 0x10($sp)
    func_007000f0();  // 7000f0                                 // 0x007001b8: jal 0x7000f0
    a0 = *(int32_t*)(s0);                                       // 0x007001bc: lw $a0, 0($s0)
    func_006fe7a0();  // 6fe7a0                                 // 0x007001c0: jal 0x6fe7a0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x007001c4: lw $a0, 4($s0)
    func_006bf540();  // 6bf540                                 // 0x007001c8: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007001cc: lw $a0, 8($s0)
    a0 = s0;                                                    // 0x007001d0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007001d4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007001d8: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x007001dc: j 0x6defa8
    sp = sp + 0x20;                                             // 0x007001e0: addiu $sp, $sp, 0x20
label_0x7001e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007001e4: ld $ra, 0x10($sp)
label_0x7001e8:
    s0 = *(int64_t*)(sp);                                       // 0x007001e8: ld $s0, 0($sp)
    return;                                                     // 0x007001ec: jr $ra
    sp = sp + 0x20;                                             // 0x007001f0: addiu $sp, $sp, 0x20
}