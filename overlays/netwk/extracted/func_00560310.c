void func_00560310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00560310: addiu $sp, $sp, -0x20
    a1 = 0xaa;                                                  // 0x00560314: addiu $a1, $zero, 0xaa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00560318: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056031c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00560320: move $s0, $a0
    a0 = 0x67 << 16;                                            // 0x00560324: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x00560328: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0056032c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560330: lui $a0, 0x67
    a1 = s0;                                                    // 0x00560334: move $a1, $s0
    func_00558820();  // 558820                                 // 0x00560338: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0056033c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560340: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00560344: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560348: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0056034c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00560350: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560354: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00560358: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056035c: lq $s0, 0($sp)
    return;                                                     // 0x00560360: jr $ra
    sp = sp + 0x20;                                             // 0x00560364: addiu $sp, $sp, 0x20
}