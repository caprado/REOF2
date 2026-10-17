void func_006fb930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fb930: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fb934: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fb938: sd $s2, 0x20($sp)
    s4 = a3;                                                    // 0x006fb93c: move $s4, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb940: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006fb944: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006fb948: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006fb94c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006fb950: sd $s5, 0x50($sp)
    s0 = a1;                                                    // 0x006fb954: move $s0, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fb958: sd $s3, 0x30($sp)
    s5 = 0;                                                     // 0x006fb95c: move $s5, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006fb960: sd $ra, 0x60($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006fb964: jal 0x6ccda0
    s3 = 0;                                                     // 0x006fb968: move $s3, $zero
    if (s1 != 0) goto label_0x6fb97c;                           // 0x006fb96c: bnez $s1, 0x6fb97c
    v1 = v0 + 0x230;                                            // 0x006fb970: addiu $v1, $v0, 0x230
    goto label_0x6fba44;                                        // 0x006fb974: b 0x6fba44
    s5 = 0x2721;                                                // 0x006fb978: addiu $s5, $zero, 0x2721
label_0x6fb97c:
    a1 = s0 + 8;                                                // 0x006fb97c: addiu $a1, $s0, 8
    if (s0 == 0) a1 = v1;                                       // 0x006fb980: movz $a1, $v1, $s0
    v0 = -1;                                                    // 0x006fb984: addiu $v0, $zero, -1
    v1 = *(int32_t*)(a1);                                       // 0x006fb988: lw $v1, 0($a1)
    a0 = -s2;                                                   // 0x006fb98c: negu $a0, $s2
    a3 = s1 + 8;                                                // 0x006fb990: addiu $a3, $s1, 8
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006fb994: slt $v0, $v0, $v1
    if (v0 != 0) a0 = s2;                                       // 0x006fb998: movn $a0, $s2, $v0
    if (a0 >= 0) goto label_0x6fb9cc;                           // 0x006fb99c: bgez $a0, 0x6fb9cc
    a2 = s4;                                                    // 0x006fb9a0: move $a2, $s4
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006fb9a4: lw $v1, 8($a1)
    v0 = -a0;                                                   // 0x006fb9a8: negu $v0, $a0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006fb9ac: sltu $v0, $v1, $v0
    if (v0 == 0) goto label_0x6fb9d0;                           // 0x006fb9b0: beqz $v0, 0x6fb9d0
    v0 = 0x3b9a << 16;                                          // 0x006fb9b4: lui $v0, 0x3b9a
    a2 = a2 + -1;                                               // 0x006fb9b8: addiu $a2, $a2, -1
    v0 = 0x3b9aca00;  // v0 | 0xca00                            // 0x006fb9bc: ori $v0, $v0, 0xca00
    v0 = a0 + v0;                                               // 0x006fb9c0: addu $v0, $a0, $v0
    goto label_0x6fb9f8;                                        // 0x006fb9c4: b 0x6fb9f8
    v0 = v1 + v0;                                               // 0x006fb9c8: addu $v0, $v1, $v0
label_0x6fb9cc:
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006fb9cc: lw $v1, 8($a1)
label_0x6fb9d0:
    v0 = 0x3b9a << 16;                                          // 0x006fb9d0: lui $v0, 0x3b9a
    a0 = v1 + a0;                                               // 0x006fb9d4: addu $a0, $v1, $a0
    v0 = 0x3b9ac9ff;  // v0 | 0xc9ff                            // 0x006fb9d8: ori $v0, $v0, 0xc9ff
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006fb9dc: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6fb9fc;                           // 0x006fb9e0: beqz $v0, 0x6fb9fc
    *(uint32_t*)((a3) + 8) = a0;                                // 0x006fb9e4: sw $a0, 8($a3)
    v0 = 0xc465 << 16;                                          // 0x006fb9e8: lui $v0, 0xc465
    a2 = s4 + 1;                                                // 0x006fb9ec: addiu $a2, $s4, 1
    v0 = 0xc4653600;  // v0 | 0x3600                            // 0x006fb9f0: ori $v0, $v0, 0x3600
    v0 = a0 + v0;                                               // 0x006fb9f4: addu $v0, $a0, $v0
label_0x6fb9f8:
    *(uint32_t*)((a3) + 8) = v0;                                // 0x006fb9f8: sw $v0, 8($a3)
label_0x6fb9fc:
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006fb9fc: lw $v1, 4($a1)
    v0 = v1 + a2;                                               // 0x006fba00: addu $v0, $v1, $a2
    if (a2 <= 0) goto label_0x6fba20;                           // 0x006fba04: blez $a2, 0x6fba20
    *(uint32_t*)((a3) + 4) = v0;                                // 0x006fba08: sw $v0, 4($a3)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006fba0c: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6fba20;                           // 0x006fba10: beqz $v0, 0x6fba20
    /* nop */                                                   // 0x006fba14: nop 
    goto label_0x6fba38;                                        // 0x006fba18: b 0x6fba38
    s3 = 1;                                                     // 0x006fba1c: addiu $s3, $zero, 1
label_0x6fba20:
    if (a2 >= 0) { v0 = *(int32_t*)(a1); goto label_0x6fba3c; } // 0x006fba20: bgezl $a2, 0x6fba3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fba24: lw $v0, 0($a1)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006fba28: lw $v0, 4($a3)
    s3 = -1;                                                    // 0x006fba2c: addiu $s3, $zero, -1
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006fba30: sltu $v0, $v1, $v0
    if (v0 == 0) s3 = 0;                                        // 0x006fba34: movz $s3, $zero, $v0
label_0x6fba38:
    v0 = *(int32_t*)(a1);                                       // 0x006fba38: lw $v0, 0($a1)
label_0x6fba3c:
    v0 = v0 + s3;                                               // 0x006fba3c: addu $v0, $v0, $s3
    *(uint32_t*)(a3) = v0;                                      // 0x006fba40: sw $v0, 0($a3)
label_0x6fba44:
    v0 = s5;                                                    // 0x006fba44: move $v0, $s5
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fba48: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fba4c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fba50: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fba54: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fba58: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fba5c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fba60: ld $s0, 0($sp)
    return;                                                     // 0x006fba64: jr $ra
    sp = sp + 0x70;                                             // 0x006fba68: addiu $sp, $sp, 0x70
}