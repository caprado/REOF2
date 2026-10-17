void func_0055ade0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055ade0: addiu $sp, $sp, -0x30
    a1 = 0x97;                                                  // 0x0055ade4: addiu $a1, $zero, 0x97
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055ade8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055adec: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055adf0: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055adf4: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055adf8: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0055adfc: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055ae00: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055ae04: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055ae08: andi $s0, $v0, 0xffff
    a1 = s1;                                                    // 0x0055ae0c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055ae10: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055ae14: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055ae18: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055ae1c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055ae20: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055ae24: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055ae28: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055ae2c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055ae30: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055ae34: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ae38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ae3c: lq $s0, 0($sp)
    return;                                                     // 0x0055ae40: jr $ra
    sp = sp + 0x30;                                             // 0x0055ae44: addiu $sp, $sp, 0x30
}