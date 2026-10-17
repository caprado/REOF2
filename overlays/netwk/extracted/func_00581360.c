void func_00581360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00581360: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00581364: sd $ra, 0($sp)
    func_005863d0();  // 5863d0                                 // 0x00581368: jal 0x5863d0
    a0 = a1;                                                    // 0x0058136c: move $a0, $a1
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581370: lw $v0, -0x5d74($gp)
    v1 = 4;                                                     // 0x00581374: addiu $v1, $zero, 4
    a0 = 0;                                                     // 0x00581378: move $a0, $zero
    *(uint16_t*)((v0) + 0x8f2) = v1;                            // 0x0058137c: sh $v1, 0x8f2($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581380: lw $v0, -0x5d74($gp)
    func_005847e0();  // 5847e0                                 // 0x00581384: jal 0x5847e0
    *(uint16_t*)((v0) + 0x8f4) = 0;                             // 0x00581388: sh $zero, 0x8f4($v0)
    ra = *(int64_t*)(sp);                                       // 0x0058138c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00581390: move $v0, $zero
    return;                                                     // 0x00581394: jr $ra
    sp = sp + 0x10;                                             // 0x00581398: addiu $sp, $sp, 0x10
}