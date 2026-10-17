void func_00580720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00580720: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00580724: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00580728: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058072c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00580730: addiu $a1, $sp, 0x10
    func_00583c80();  // 583c80                                 // 0x00580734: jal 0x583c80
    a0 = sp + 0x10;                                             // 0x00580738: addiu $a0, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058073c: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0xdf6) = v0;                            // 0x00580740: sh $v0, 0xdf6($v1)
    ra = *(int64_t*)(sp);                                       // 0x00580744: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580748: move $v0, $zero
    return;                                                     // 0x0058074c: jr $ra
    sp = sp + 0x120;                                            // 0x00580750: addiu $sp, $sp, 0x120
}