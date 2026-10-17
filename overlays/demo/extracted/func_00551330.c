void func_00551330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00551330: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00551334: sd $ra, 0($sp)
    a0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00551338: lw $a0, -0x6080($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x0055133c: lb $v1, 1($a0)
    if (v1 == 0) goto label_0x551358;                           // 0x00551340: beqz $v1, 0x551358
    at = (v1 < 3) ? 1 : 0;                                      // 0x00551344: slti $at, $v1, 3
    if (at == 0) goto label_0x551358;                           // 0x00551348: beqz $at, 0x551358
    /* nop */                                                   // 0x0055134c: nop 
    func_00551070();  // 551070                                 // 0x00551350: jal 0x551070
    /* nop */                                                   // 0x00551354: nop 
label_0x551358:
    ra = *(int64_t*)(sp);                                       // 0x00551358: ld $ra, 0($sp)
    return;                                                     // 0x0055135c: jr $ra
    sp = sp + 0x10;                                             // 0x00551360: addiu $sp, $sp, 0x10
}