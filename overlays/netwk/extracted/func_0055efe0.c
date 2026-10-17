void func_0055efe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055efe0: addiu $sp, $sp, -0x30
    a1 = 0x9c;                                                  // 0x0055efe4: addiu $a1, $zero, 0x9c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055efe8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055efec: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055eff0: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055eff4: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055eff8: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0055effc: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f000: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f004: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055f008: andi $s0, $v0, 0xffff
    a1 = s1;                                                    // 0x0055f00c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055f010: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f014: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f018: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055f01c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f020: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f024: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055f028: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f02c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055f030: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055f034: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f038: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f03c: lq $s0, 0($sp)
    return;                                                     // 0x0055f040: jr $ra
    sp = sp + 0x30;                                             // 0x0055f044: addiu $sp, $sp, 0x30
}