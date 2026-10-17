void func_00700250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00700250: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00700254: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00700258: move $s0, $a0
    if (s0 == 0) goto label_0x7002b4;                           // 0x0070025c: beqz $s0, 0x7002b4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00700260: sd $ra, 0x10($sp)
    a3 = 0x75 << 16;                                            // 0x00700264: lui $a3, 0x75
    a0 = s0 + 0xc;                                              // 0x00700268: addiu $a0, $s0, 0xc
    a3 = 0x0074fb68;  // a3 + -0x498                            // 0x0070026c: addiu $a3, $a3, -0x498
    a1 = -1;                                                    // 0x00700270: addiu $a1, $zero, -1
    a2 = 6;                                                     // 0x00700274: addiu $a2, $zero, 6
    func_006dfe68();  // 6dfe68                                 // 0x00700278: jal 0x6dfe68
    t0 = 0x115;                                                 // 0x0070027c: addiu $t0, $zero, 0x115
    if (v0 > 0) goto label_0x7002b8;                            // 0x00700280: bgtz $v0, 0x7002b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700284: ld $ra, 0x10($sp)
    func_007001c0();  // 7001c0                                 // 0x00700288: jal 0x7001c0
    a0 = *(int32_t*)(s0);                                       // 0x0070028c: lw $a0, 0($s0)
    func_006fe870();  // 6fe870                                 // 0x00700290: jal 0x6fe870
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00700294: lw $a0, 4($s0)
    func_006bf760();  // 6bf760                                 // 0x00700298: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070029c: lw $a0, 8($s0)
    a0 = s0;                                                    // 0x007002a0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007002a4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007002a8: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x007002ac: j 0x6e0178
    sp = sp + 0x20;                                             // 0x007002b0: addiu $sp, $sp, 0x20
label_0x7002b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007002b4: ld $ra, 0x10($sp)
label_0x7002b8:
    s0 = *(int64_t*)(sp);                                       // 0x007002b8: ld $s0, 0($sp)
    return;                                                     // 0x007002bc: jr $ra
    sp = sp + 0x20;                                             // 0x007002c0: addiu $sp, $sp, 0x20
}