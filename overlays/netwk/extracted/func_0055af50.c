void func_0055af50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055af50: addiu $sp, $sp, -0x30
    a1 = 0x95;                                                  // 0x0055af54: addiu $a1, $zero, 0x95
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055af58: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055af5c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055af60: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055af64: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055af68: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0055af6c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055af70: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055af74: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055af78: andi $s0, $v0, 0xffff
    a1 = s1;                                                    // 0x0055af7c: move $a1, $s1
    func_00558890();  // 558890                                 // 0x0055af80: jal 0x558890
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055af84: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055af88: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055af8c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055af90: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055af94: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055af98: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055af9c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055afa0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055afa4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055afa8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055afac: lq $s0, 0($sp)
    return;                                                     // 0x0055afb0: jr $ra
    sp = sp + 0x30;                                             // 0x0055afb4: addiu $sp, $sp, 0x30
}