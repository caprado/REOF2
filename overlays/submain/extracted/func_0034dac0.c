void func_0034dac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034dac0: addiu $sp, $sp, -0x10
    a0 = 0x36 << 16;                                            // 0x0034dac4: lui $a0, 0x36
    *(uint64_t*)(sp) = ra;                                      // 0x0034dac8: sd $ra, 0($sp)
    at = 0x36 << 16;                                            // 0x0034dacc: lui $at, 0x36
    g_0035a018 = a2;  // Global at 0x0035a018                   // 0x0034dad0: sw $a2, -0x5fe8($at)
    v0 = a1 << 2;                                               // 0x0034dad4: sll $v0, $a1, 2
    at = 0x36 << 16;                                            // 0x0034dad8: lui $at, 0x36
    g_0024b048 = a1;  // Global at 0x0024b048 (gp-0x60a8)       // 0x0034dadc: sw $a1, -0x60a8($gp)
    g_0035a014 = a1;  // Global at 0x0035a014                   // 0x0034dae0: sw $a1, -0x5fec($at)
    a0 = 0x0035a010;  // a0 + -0x5ff0                           // 0x0034dae4: addiu $a0, $a0, -0x5ff0
    at = 0x36 << 16;                                            // 0x0034dae8: lui $at, 0x36
    a1 = 4;                                                     // 0x0034daec: addiu $a1, $zero, 4
    func_0019c7a0();  // 19c7a0                                 // 0x0034daf0: jal 0x19c7a0
    g_0035a01c = v0;  // Global at 0x0035a01c                   // 0x0034daf4: sw $v0, -0x5fe4($at)
    g_0024afe4 = v0;  // Global at 0x0024afe4 (gp-0x610c)       // 0x0034daf8: sw $v0, -0x610c($gp)
    ra = *(int64_t*)(sp);                                       // 0x0034dafc: ld $ra, 0($sp)
    v0 = g_0024afe4;  // Global at 0x0024afe4 (gp-0x610c)       // 0x0034db00: lw $v0, -0x610c($gp)
    return;                                                     // 0x0034db04: jr $ra
    sp = sp + 0x10;                                             // 0x0034db08: addiu $sp, $sp, 0x10
}