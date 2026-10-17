void func_005813a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005813a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005813a4: sd $ra, 0($sp)
    func_005863d0();  // 5863d0                                 // 0x005813a8: jal 0x5863d0
    a0 = a1;                                                    // 0x005813ac: move $a0, $a1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005813b0: lw $v1, -0x5d74($gp)
    a0 = 4;                                                     // 0x005813b4: addiu $a0, $zero, 4
    v0 = 0;                                                     // 0x005813b8: move $v0, $zero
    *(uint16_t*)((v1) + 0x8f2) = a0;                            // 0x005813bc: sh $a0, 0x8f2($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005813c0: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x8f4) = 0;                             // 0x005813c4: sh $zero, 0x8f4($v1)
    ra = *(int64_t*)(sp);                                       // 0x005813c8: ld $ra, 0($sp)
    return;                                                     // 0x005813cc: jr $ra
    sp = sp + 0x10;                                             // 0x005813d0: addiu $sp, $sp, 0x10
}