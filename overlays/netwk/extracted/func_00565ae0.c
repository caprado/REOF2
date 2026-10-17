void func_00565ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00565ae0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00565ae4: sd $ra, 0($sp)
    func_00577850();  // 577850                                 // 0x00565ae8: jal 0x577850
    a0 = 3;                                                     // 0x00565aec: addiu $a0, $zero, 3
    func_00577850();  // 577850                                 // 0x00565af0: jal 0x577850
    a0 = 4;                                                     // 0x00565af4: addiu $a0, $zero, 4
    func_00572310();  // 572310                                 // 0x00565af8: jal 0x572310
    a0 = 1;                                                     // 0x00565afc: addiu $a0, $zero, 1
    func_00572830();  // 572830                                 // 0x00565b00: jal 0x572830
    a0 = 1;                                                     // 0x00565b04: addiu $a0, $zero, 1
    func_00572b00();  // 572b00                                 // 0x00565b08: jal 0x572b00
    a0 = 1;                                                     // 0x00565b0c: addiu $a0, $zero, 1
    func_00573070();  // 573070                                 // 0x00565b10: jal 0x573070
    a0 = 1;                                                     // 0x00565b14: addiu $a0, $zero, 1
    func_00573490();  // 573490                                 // 0x00565b18: jal 0x573490
    a0 = 1;                                                     // 0x00565b1c: addiu $a0, $zero, 1
    func_00573850();  // 573850                                 // 0x00565b20: jal 0x573850
    a0 = 1;                                                     // 0x00565b24: addiu $a0, $zero, 1
    func_00573cd0();  // 573cd0                                 // 0x00565b28: jal 0x573cd0
    a0 = 1;                                                     // 0x00565b2c: addiu $a0, $zero, 1
    func_00574360();  // 574360                                 // 0x00565b30: jal 0x574360
    a0 = 1;                                                     // 0x00565b34: addiu $a0, $zero, 1
    func_00574c60();  // 574c60                                 // 0x00565b38: jal 0x574c60
    a0 = 1;                                                     // 0x00565b3c: addiu $a0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x00565b40: ld $ra, 0($sp)
    return;                                                     // 0x00565b44: jr $ra
    sp = sp + 0x10;                                             // 0x00565b48: addiu $sp, $sp, 0x10
}