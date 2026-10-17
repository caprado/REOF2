void func_0012b290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012b290: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0012b294: sd $ra, 0($sp)
    func_00141c68();  // 141c68                                 // 0x0012b298: jal 0x141c68
    /* nop */                                                   // 0x0012b29c: nop 
    func_00141c80();  // 141c80                                 // 0x0012b2a0: jal 0x141c80
    /* nop */                                                   // 0x0012b2a4: nop 
    func_00141cc8();  // 141cc8                                 // 0x0012b2a8: jal 0x141cc8
    /* nop */                                                   // 0x0012b2ac: nop 
    func_00141ce0();  // 141ce0                                 // 0x0012b2b0: jal 0x141ce0
    /* nop */                                                   // 0x0012b2b4: nop 
    func_00141cf8();  // 141cf8                                 // 0x0012b2b8: jal 0x141cf8
    /* nop */                                                   // 0x0012b2bc: nop 
    ra = *(int64_t*)(sp);                                       // 0x0012b2c0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0012b2c4: move $v0, $zero
    return;                                                     // 0x0012b2c8: jr $ra
    sp = sp + 0x10;                                             // 0x0012b2cc: addiu $sp, $sp, 0x10
}