void func_0055f520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055f520: addiu $sp, $sp, -0x30
    a1 = 0xe5;                                                  // 0x0055f524: addiu $a1, $zero, 0xe5
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055f528: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f52c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055f530: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055f534: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055f538: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0055f53c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f540: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f544: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055f548: andi $s0, $v0, 0xffff
    a1 = s1;                                                    // 0x0055f54c: move $a1, $s1
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f550: addiu $a0, $a0, 0x2260
    func_00558930();  // 558930                                 // 0x0055f554: jal 0x558930
    a2 = 6;                                                     // 0x0055f558: addiu $a2, $zero, 6
    a0 = 0x67 << 16;                                            // 0x0055f55c: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055f560: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f564: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055f568: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055f56c: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055f570: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055f574: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055f578: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f57c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f580: lq $s0, 0($sp)
    return;                                                     // 0x0055f584: jr $ra
    sp = sp + 0x30;                                             // 0x0055f588: addiu $sp, $sp, 0x30
}