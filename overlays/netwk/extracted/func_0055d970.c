void func_0055d970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d970: addiu $sp, $sp, -0x20
    v1 = a0 & 0xffff;                                           // 0x0055d974: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d978: sd $ra, 0x10($sp)
    v0 = 2;                                                     // 0x0055d97c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x55d9cc;                          // 0x0055d980: beq $v1, $v0, 0x55d9cc
    *(vec128_t*)(sp) = s0;                                      // 0x0055d984: sq $s0, 0($sp)
    v0 = 1;                                                     // 0x0055d988: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55d9b8;                          // 0x0055d98c: beq $v1, $v0, 0x55d9b8
    a0 = 0x67 << 16;                                            // 0x0055d990: lui $a0, 0x67
    if (v1 == 0) goto label_0x55d9a4;                           // 0x0055d994: beqz $v1, 0x55d9a4
    a0 = 0x67 << 16;                                            // 0x0055d998: lui $a0, 0x67
    goto label_0x55d9e0;                                        // 0x0055d99c: b 0x55d9e0
    /* nop */                                                   // 0x0055d9a0: nop 
label_0x55d9a4:
    a1 = 0x35;                                                  // 0x0055d9a4: addiu $a1, $zero, 0x35
    func_00558650();  // 558650                                 // 0x0055d9a8: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055d9ac: addiu $a0, $a0, 0x2260
    goto label_0x55d9e0;                                        // 0x0055d9b0: b 0x55d9e0
    s0 = v0 & 0xffff;                                           // 0x0055d9b4: andi $s0, $v0, 0xffff
label_0x55d9b8:
    a1 = 0x49;                                                  // 0x0055d9b8: addiu $a1, $zero, 0x49
    func_00558650();  // 558650                                 // 0x0055d9bc: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055d9c0: addiu $a0, $a0, 0x2260
    goto label_0x55d9e0;                                        // 0x0055d9c4: b 0x55d9e0
    s0 = v0 & 0xffff;                                           // 0x0055d9c8: andi $s0, $v0, 0xffff
label_0x55d9cc:
    a0 = 0x67 << 16;                                            // 0x0055d9cc: lui $a0, 0x67
    a1 = 0x7a;                                                  // 0x0055d9d0: addiu $a1, $zero, 0x7a
    func_00558650();  // 558650                                 // 0x0055d9d4: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055d9d8: addiu $a0, $a0, 0x2260
    s0 = v0 & 0xffff;                                           // 0x0055d9dc: andi $s0, $v0, 0xffff
label_0x55d9e0:
    a0 = 0x67 << 16;                                            // 0x0055d9e0: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055d9e4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055d9e8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055d9ec: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055d9f0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055d9f4: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055d9f8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d9fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055da00: lq $s0, 0($sp)
    return;                                                     // 0x0055da04: jr $ra
    sp = sp + 0x20;                                             // 0x0055da08: addiu $sp, $sp, 0x20
}