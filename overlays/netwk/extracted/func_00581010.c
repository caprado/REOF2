void func_00581010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00581010: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00581014: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00581018: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0058101c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00581020: addiu $a1, $sp, 0x10
    func_00583c80();  // 583c80                                 // 0x00581024: jal 0x583c80
    a0 = sp + 0x10;                                             // 0x00581028: addiu $a0, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058102c: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x6ee) = v0;                            // 0x00581030: sh $v0, 0x6ee($v1)
    ra = *(int64_t*)(sp);                                       // 0x00581034: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00581038: move $v0, $zero
    return;                                                     // 0x0058103c: jr $ra
    sp = sp + 0x120;                                            // 0x00581040: addiu $sp, $sp, 0x120
}