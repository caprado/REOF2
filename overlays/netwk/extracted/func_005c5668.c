void func_005c5668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c5668: addiu $sp, $sp, -0x30
    v1 = 0x5c << 16;                                            // 0x005c566c: lui $v1, 0x5c
    a1 = 0x5c << 16;                                            // 0x005c5670: lui $a1, 0x5c
    a2 = 0x5c << 16;                                            // 0x005c5674: lui $a2, 0x5c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x005c5678: sd $s0, 0x10($sp)
    v1 = 0x005c5540;  // v1 + 0x5540                            // 0x005c567c: addiu $v1, $v1, 0x5540
    a1 = 0x005c5618;  // a1 + 0x5618                            // 0x005c5680: addiu $a1, $a1, 0x5618
    a2 = 0x005c5648;  // a2 + 0x5648                            // 0x005c5684: addiu $a2, $a2, 0x5648
    v0 = 1;                                                     // 0x005c5688: addiu $v0, $zero, 1
    s0 = a0;                                                    // 0x005c568c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c5690: sd $ra, 0x20($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x005c5694: sw $v0, 0($sp)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x005c5698: sw $v1, 4($sp)
    *(uint32_t*)((sp) + 8) = a1;                                // 0x005c569c: sw $a1, 8($sp)
    func_005c5408();  // 5c5408                                 // 0x005c56a0: jal 0x5c5408
    *(uint32_t*)((sp) + 0xc) = a2;                              // 0x005c56a4: sw $a2, 0xc($sp)
    a1 = 0x6a << 16;                                            // 0x005c56a8: lui $a1, 0x6a
    a3 = s0;                                                    // 0x005c56ac: move $a3, $s0
    a1 = 0x006a76c0;  // a1 + 0x76c0                            // 0x005c56b0: addiu $a1, $a1, 0x76c0
    a0 = sp;                                                    // 0x005c56b4: move $a0, $sp
    func_005c57d8();  // 5c57d8                                 // 0x005c56b8: jal 0x5c57d8
    a2 = 0x1000;                                                // 0x005c56bc: addiu $a2, $zero, 0x1000
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c56c0: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x005c56c4: ld $s0, 0x10($sp)
    return;                                                     // 0x005c56c8: jr $ra
    sp = sp + 0x30;                                             // 0x005c56cc: addiu $sp, $sp, 0x30
}