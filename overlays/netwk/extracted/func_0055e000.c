void func_0055e000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055e000: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055e004: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e008: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e00c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055e010: move $s2, $a0
    s1 = a1;                                                    // 0x0055e014: move $s1, $a1
    a0 = 0x67 << 16;                                            // 0x0055e018: lui $a0, 0x67
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e01c: addiu $a0, $a0, 0x2260
    a1 = 0x64;                                                  // 0x0055e020: addiu $a1, $zero, 0x64
    func_00558650();  // 558650                                 // 0x0055e024: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055e028: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055e02c: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055e030: andi $s0, $v0, 0xffff
    a1 = s2;                                                    // 0x0055e034: move $a1, $s2
    func_00558850();  // 558850                                 // 0x0055e038: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e03c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e040: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055e044: move $a1, $s1
    func_00558820();  // 558820                                 // 0x0055e048: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e04c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e050: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055e054: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e058: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e05c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055e060: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e064: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055e068: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055e06c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e070: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e074: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e078: lq $s0, 0($sp)
    return;                                                     // 0x0055e07c: jr $ra
    sp = sp + 0x40;                                             // 0x0055e080: addiu $sp, $sp, 0x40
}