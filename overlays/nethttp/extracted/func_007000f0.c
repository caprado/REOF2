void func_007000f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007000f0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x007000f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007000f8: move $s0, $a0
    if (s0 == 0) goto label_0x70016c;                           // 0x007000fc: beqz $s0, 0x70016c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00700100: sd $ra, 0x10($sp)
    func_006bf540();  // 6bf540                                 // 0x00700104: jal 0x6bf540
    a0 = *(int32_t*)(s0);                                       // 0x00700108: lw $a0, 0($s0)
    func_006fe7a0();  // 6fe7a0                                 // 0x0070010c: jal 0x6fe7a0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00700110: lw $a0, 4($s0)
    func_006bfe88();  // 6bfe88                                 // 0x00700114: jal 0x6bfe88
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00700118: lw $a0, 8($s0)
    func_006bf540();  // 6bf540                                 // 0x0070011c: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00700120: lw $a0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00700124: lw $a0, 0x10($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x70013c; }  // 0x00700128: beqzl $a0, 0x70013c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070012c: lw $a0, 0x14($s0)
    func_006bf540();  // 6bf540                                 // 0x00700130: jal 0x6bf540
    /* nop */                                                   // 0x00700134: nop 
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x00700138: lw $a0, 0x14($s0)
label_0x70013c:
    a1 = 0x70 << 16;                                            // 0x0070013c: lui $a1, 0x70
    func_006f8530();  // 6f8530                                 // 0x00700140: jal 0x6f8530
    a1 = 0x00700098;  // a1 + 0x98                              // 0x00700144: addiu $a1, $a1, 0x98
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x00700148: lw $a0, 0x18($s0)
    a1 = 0x70 << 16;                                            // 0x0070014c: lui $a1, 0x70
    func_006f8530();  // 6f8530                                 // 0x00700150: jal 0x6f8530
    a1 = 0x00700610;  // a1 + 0x610                             // 0x00700154: addiu $a1, $a1, 0x610
    a0 = s0;                                                    // 0x00700158: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070015c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00700160: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x00700164: j 0x6defa8
    sp = sp + 0x20;                                             // 0x00700168: addiu $sp, $sp, 0x20
label_0x70016c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070016c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00700170: ld $s0, 0($sp)
    return;                                                     // 0x00700174: jr $ra
    sp = sp + 0x20;                                             // 0x00700178: addiu $sp, $sp, 0x20
}