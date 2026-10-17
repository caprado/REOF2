void func_005812a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005812a0: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x005812a4: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x005812a8: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x005812ac: jal 0x583800
    a1 = sp + 0x10;                                             // 0x005812b0: addiu $a1, $sp, 0x10
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005812b4: lw $v0, -0x5d74($gp)
    v1 = 3;                                                     // 0x005812b8: addiu $v1, $zero, 3
    a0 = sp + 0x10;                                             // 0x005812bc: addiu $a0, $sp, 0x10
    func_00584540();  // 584540                                 // 0x005812c0: jal 0x584540
    *(uint8_t*)((v0) + 0x17f) = v1;                             // 0x005812c4: sb $v1, 0x17f($v0)
    ra = *(int64_t*)(sp);                                       // 0x005812c8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005812cc: move $v0, $zero
    return;                                                     // 0x005812d0: jr $ra
    sp = sp + 0x120;                                            // 0x005812d4: addiu $sp, $sp, 0x120
}