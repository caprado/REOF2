void func_0055b540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055b540: addiu $sp, $sp, -0x30
    a1 = 0x85;                                                  // 0x0055b544: addiu $a1, $zero, 0x85
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055b548: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b54c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055b550: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055b554: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055b558: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0055b55c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b560: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b564: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055b568: andi $s0, $v0, 0xffff
    a1 = s1;                                                    // 0x0055b56c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055b570: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b574: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b578: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055b57c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b580: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b584: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055b588: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b58c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055b590: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055b594: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b598: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b59c: lq $s0, 0($sp)
    return;                                                     // 0x0055b5a0: jr $ra
    sp = sp + 0x30;                                             // 0x0055b5a4: addiu $sp, $sp, 0x30
}