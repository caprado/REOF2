void func_0055ddd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055ddd0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055ddd4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055ddd8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055dddc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055dde0: move $s2, $a0
    s1 = a1;                                                    // 0x0055dde4: move $s1, $a1
    a0 = 0x67 << 16;                                            // 0x0055dde8: lui $a0, 0x67
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055ddec: addiu $a0, $a0, 0x2260
    a1 = 0x72;                                                  // 0x0055ddf0: addiu $a1, $zero, 0x72
    func_00558650();  // 558650                                 // 0x0055ddf4: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055ddf8: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055ddfc: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055de00: andi $s0, $v0, 0xffff
    a1 = s2;                                                    // 0x0055de04: move $a1, $s2
    func_00558850();  // 558850                                 // 0x0055de08: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055de0c: addiu $a0, $a0, 0x2260
    func_0010ae00();  // 10ae00                                 // 0x0055de10: jal 0x10ae00
    a0 = s1;                                                    // 0x0055de14: move $a0, $s1
    a0 = 0x67 << 16;                                            // 0x0055de18: lui $a0, 0x67
    a2 = v0 & 0xffff;                                           // 0x0055de1c: andi $a2, $v0, 0xffff
    a1 = s1;                                                    // 0x0055de20: move $a1, $s1
    func_00558930();  // 558930                                 // 0x0055de24: jal 0x558930
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055de28: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055de2c: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055de30: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055de34: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055de38: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055de3c: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055de40: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055de44: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055de48: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055de4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055de50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055de54: lq $s0, 0($sp)
    return;                                                     // 0x0055de58: jr $ra
    sp = sp + 0x40;                                             // 0x0055de5c: addiu $sp, $sp, 0x40
}