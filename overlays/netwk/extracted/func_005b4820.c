void func_005b4820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4820: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b4824: sd $ra, 0($sp)
    v0 = g_0024aef8;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005b4828: lbu $v0, -0x61f8($gp)
    if (v0 == 0) goto label_0x5b4844;                           // 0x005b482c: beqz $v0, 0x5b4844
    /* nop */                                                   // 0x005b4830: nop 
    func_005b60a0();  // 5b60a0                                 // 0x005b4834: jal 0x5b60a0
    /* nop */                                                   // 0x005b4838: nop 
    goto label_0x5b4850;                                        // 0x005b483c: b 0x5b4850
    ra = *(int64_t*)(sp);                                       // 0x005b4840: ld $ra, 0($sp)
label_0x5b4844:
    func_00594690();  // 594690                                 // 0x005b4844: jal 0x594690
    /* nop */                                                   // 0x005b4848: nop 
    ra = *(int64_t*)(sp);                                       // 0x005b484c: ld $ra, 0($sp)
label_0x5b4850:
    return;                                                     // 0x005b4850: jr $ra
    sp = sp + 0x10;                                             // 0x005b4854: addiu $sp, $sp, 0x10
}