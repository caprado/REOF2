void func_0063d680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063d680: addiu $sp, $sp, -0x20
    a1 = 7;                                                     // 0x0063d684: addiu $a1, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063d688: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063d68c: sq $s0, 0($sp)
    func_005c57a0();  // 5c57a0                                 // 0x0063d690: jal 0x5c57a0
    s0 = a0;                                                    // 0x0063d694: move $s0, $a0
    if (v0 == 0) goto label_0x63d6a8;                           // 0x0063d698: beqz $v0, 0x63d6a8
    /* nop */                                                   // 0x0063d69c: nop 
    goto label_0x63d6d4;                                        // 0x0063d6a0: b 0x63d6d4
    v0 = 1;                                                     // 0x0063d6a4: addiu $v0, $zero, 1
label_0x63d6a8:
    v0 = 0x3f;                                                  // 0x0063d6a8: addiu $v0, $zero, 0x3f
    v1 = 1;                                                     // 0x0063d6ac: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0063d6b0: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0063d6b4: move $a0, $s0
    v0 = 0xb8;                                                  // 0x0063d6b8: addiu $v0, $zero, 0xb8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063d6bc: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063d6c0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063d6c4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063d6c8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063d6cc: sb $zero, 0xb($s0)
    v0 = 0;                                                     // 0x0063d6d0: move $v0, $zero
label_0x63d6d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063d6d4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063d6d8: lq $s0, 0($sp)
    return;                                                     // 0x0063d6dc: jr $ra
    sp = sp + 0x20;                                             // 0x0063d6e0: addiu $sp, $sp, 0x20
}