void func_00172248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00172248: addiu $sp, $sp, -0x20
    v0 = 0x21 << 16;                                            // 0x0017224c: lui $v0, 0x21
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00172250: sd $ra, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00172254: sd $s0, 0($sp)
    s0 = 0x0021578c;  // v0 + 0x578c                            // 0x00172258: addiu $s0, $v0, 0x578c
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017225c: sd $s1, 8($sp)
    s1 = 7;                                                     // 0x00172260: addiu $s1, $zero, 7
    v0 = g_0021578c;  // Global at 0x0021578c                   // 0x00172264: lw $v0, 0($s0)
label_0x172268:
    s0 = s0 + 4;                                                // 0x00172268: addiu $s0, $s0, 4
    if (v0 == 0) goto label_0x17227c;                           // 0x0017226c: beqz $v0, 0x17227c
    a0 = v0;                                                    // 0x00172270: move $a0, $v0
    func_001722a0();  // 1722a0                                 // 0x00172274: jal 0x1722a0
    /* nop */                                                   // 0x00172278: nop 
label_0x17227c:
    s1 = s1 + -1;                                               // 0x0017227c: addiu $s1, $s1, -1
    if (s1 >= 0) { v0 = *(int32_t*)(s0); goto label_0x172268; } // 0x00172280: bgezl $s1, 0x172268
    /* (delay slot executed only when the branch above is taken) */  // 0x00172284: lw $v0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00172288: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017228c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00172290: ld $ra, 0x10($sp)
    return func_001730b8();  // Tail call                       // 0x00172294: j 0x1730b8
    sp = sp + 0x20;                                             // 0x00172298: addiu $sp, $sp, 0x20
}