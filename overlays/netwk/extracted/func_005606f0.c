void func_005606f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005606f0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x005606f4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005606f8: sd $ra, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x005606fc: lbu $v1, -0x7508($at)
    if (v1 == 0) goto label_0x560718;                           // 0x00560700: beqz $v1, 0x560718
    a0 = sp + 0x1e;                                             // 0x00560704: addiu $a0, $sp, 0x1e
    func_005584b0();  // 5584b0                                 // 0x00560708: jal 0x5584b0
    /* nop */                                                   // 0x0056070c: nop 
    func_00560730();  // 560730                                 // 0x00560710: jal 0x560730
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x00560714: lhu $a0, 0x1e($sp)
label_0x560718:
    ra = *(int64_t*)(sp);                                       // 0x00560718: ld $ra, 0($sp)
    return;                                                     // 0x0056071c: jr $ra
    sp = sp + 0x20;                                             // 0x00560720: addiu $sp, $sp, 0x20
}