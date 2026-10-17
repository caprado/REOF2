void func_005615c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005615c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005615c4: sd $ra, 0($sp)
    func_0056f320();  // 56f320                                 // 0x005615c8: jal 0x56f320
    /* nop */                                                   // 0x005615cc: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005615d0: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005615d4: lbu $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005615d8: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005615dc: sb $v1, 1($a0)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005615e0: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x005615e4: sb $zero, 2($v1)
    g_0024b320 = 0;  // Global at 0x0024b320 (gp-0x5dd0)        // 0x005615e8: sw $zero, -0x5dd0($gp)
    ra = *(int64_t*)(sp);                                       // 0x005615ec: ld $ra, 0($sp)
    return;                                                     // 0x005615f0: jr $ra
    sp = sp + 0x10;                                             // 0x005615f4: addiu $sp, $sp, 0x10
}