void func_00580830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580830: addiu $sp, $sp, -0x10
    at = 0 | 0xfac1;                                            // 0x00580834: ori $at, $zero, 0xfac1
    *(uint64_t*)(sp) = ra;                                      // 0x00580838: sd $ra, 0($sp)
    a2 = 0x100;                                                 // 0x0058083c: addiu $a2, $zero, 0x100
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580840: lw $v0, -0x5d74($gp)
    func_00583800();  // 583800                                 // 0x00580844: jal 0x583800
    a1 = v0 + at;                                               // 0x00580848: addu $a1, $v0, $at
    ra = *(int64_t*)(sp);                                       // 0x0058084c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580850: move $v0, $zero
    return;                                                     // 0x00580854: jr $ra
    sp = sp + 0x10;                                             // 0x00580858: addiu $sp, $sp, 0x10
}