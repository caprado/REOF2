void func_00565d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00565d80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00565d84: sd $ra, 0($sp)
    func_00577590();  // 577590                                 // 0x00565d88: jal 0x577590
    a0 = 0;                                                     // 0x00565d8c: move $a0, $zero
    a0 = 0x57 << 16;                                            // 0x00565d90: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565d94: jal 0x577960
    a0 = 0x00572300;  // a0 + 0x2300                            // 0x00565d98: addiu $a0, $a0, 0x2300
    func_00577590();  // 577590                                 // 0x00565d9c: jal 0x577590
    a0 = 1;                                                     // 0x00565da0: addiu $a0, $zero, 1
    a0 = 0x57 << 16;                                            // 0x00565da4: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565da8: jal 0x577960
    a0 = 0x00572820;  // a0 + 0x2820                            // 0x00565dac: addiu $a0, $a0, 0x2820
    func_00577590();  // 577590                                 // 0x00565db0: jal 0x577590
    a0 = 2;                                                     // 0x00565db4: addiu $a0, $zero, 2
    a0 = 0x57 << 16;                                            // 0x00565db8: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565dbc: jal 0x577960
    a0 = 0x00572af0;  // a0 + 0x2af0                            // 0x00565dc0: addiu $a0, $a0, 0x2af0
    a0 = 0x57 << 16;                                            // 0x00565dc4: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565dc8: jal 0x577960
    a0 = 0x00573060;  // a0 + 0x3060                            // 0x00565dcc: addiu $a0, $a0, 0x3060
    a0 = 0x57 << 16;                                            // 0x00565dd0: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565dd4: jal 0x577960
    a0 = 0x00573480;  // a0 + 0x3480                            // 0x00565dd8: addiu $a0, $a0, 0x3480
    func_00577590();  // 577590                                 // 0x00565ddc: jal 0x577590
    a0 = 3;                                                     // 0x00565de0: addiu $a0, $zero, 3
    a0 = 0x57 << 16;                                            // 0x00565de4: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565de8: jal 0x577960
    a0 = 0x00573840;  // a0 + 0x3840                            // 0x00565dec: addiu $a0, $a0, 0x3840
    func_00577590();  // 577590                                 // 0x00565df0: jal 0x577590
    a0 = 4;                                                     // 0x00565df4: addiu $a0, $zero, 4
    a0 = 0x57 << 16;                                            // 0x00565df8: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565dfc: jal 0x577960
    a0 = 0x00573cc0;  // a0 + 0x3cc0                            // 0x00565e00: addiu $a0, $a0, 0x3cc0
    func_00577590();  // 577590                                 // 0x00565e04: jal 0x577590
    a0 = 6;                                                     // 0x00565e08: addiu $a0, $zero, 6
    a0 = 0x57 << 16;                                            // 0x00565e0c: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565e10: jal 0x577960
    a0 = 0x00574c50;  // a0 + 0x4c50                            // 0x00565e14: addiu $a0, $a0, 0x4c50
    func_00577590();  // 577590                                 // 0x00565e18: jal 0x577590
    a0 = 8;                                                     // 0x00565e1c: addiu $a0, $zero, 8
    a0 = 0x57 << 16;                                            // 0x00565e20: lui $a0, 0x57
    func_00577960();  // 577960                                 // 0x00565e24: jal 0x577960
    a0 = 0x00574350;  // a0 + 0x4350                            // 0x00565e28: addiu $a0, $a0, 0x4350
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565e2c: lw $v1, -0x5d94($gp)
    a0 = 2;                                                     // 0x00565e30: addiu $a0, $zero, 2
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x00565e34: sb $a0, 2($v1)
    ra = *(int64_t*)(sp);                                       // 0x00565e38: ld $ra, 0($sp)
    return;                                                     // 0x00565e3c: jr $ra
    sp = sp + 0x10;                                             // 0x00565e40: addiu $sp, $sp, 0x10
}