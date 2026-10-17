void func_006ecce8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ecce8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eccec: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006eccf0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eccf4: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006eccf8: move $s0, $a0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006eccfc: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x6ecd28;                           // 0x006ecd00: bnez $v0, 0x6ecd28
    s1 = a1;                                                    // 0x006ecd04: move $s1, $a1
    a0 = 0x14;                                                  // 0x006ecd08: addiu $a0, $zero, 0x14
    a1 = 0xa5;                                                  // 0x006ecd0c: addiu $a1, $zero, 0xa5
    a2 = 0xbc;                                                  // 0x006ecd10: addiu $a2, $zero, 0xbc
    a3 = 0;                                                     // 0x006ecd14: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ecd18: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ecd1c: move $t0, $zero
    goto label_0x6ece08;                                        // 0x006ecd20: b 0x6ece08
    v0 = 0;                                                     // 0x006ecd24: move $v0, $zero
label_0x6ecd28:
    func_006f87c0();  // 6f87c0                                 // 0x006ecd28: jal 0x6f87c0
    a0 = s0;                                                    // 0x006ecd2c: move $a0, $s0
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 0x24); goto label_0x6ecd48; }  // 0x006ecd30: beqzl $v0, 0x6ecd48
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecd34: lw $a0, 0x24($s0)
    func_006f82c8();  // 6f82c8                                 // 0x006ecd38: jal 0x6f82c8
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ecd3c: lw $a0, 0xb0($s0)
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x006ecd40: sw $zero, 0xb0($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006ecd44: lw $a0, 0x24($s0)
label_0x6ecd48:
    v1 = 0x6000;                                                // 0x006ecd48: addiu $v1, $zero, 0x6000
    v0 = 0x5000;                                                // 0x006ecd4c: addiu $v0, $zero, 0x5000
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006ecd50: sw $zero, 0xd4($s0)
    if (a0 != 0) v0 = v1;                                       // 0x006ecd54: movn $v0, $v1, $a0
    *(uint32_t*)((s0) + 0x5c) = 0;                              // 0x006ecd58: sw $zero, 0x5c($s0)
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006ecd5c: sw $v0, 0x30($s0)
    a0 = 1;                                                     // 0x006ecd60: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x006ecd64: sw $zero, 0x2c($s0)
    a1 = 0xf0;                                                  // 0x006ecd68: addiu $a1, $zero, 0xf0
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006ecd6c: sw $zero, 4($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006ecd70: lw $v0, 8($s0)
    a2 = *(int32_t*)((s0) + 0xdc);                              // 0x006ecd74: lw $a2, 0xdc($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006ecd78: lw $v1, 0($v0)
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x006ecd7c: sw $a0, 0x18($s0)
    *(uint32_t*)((s0) + 0x10c) = v1;                            // 0x006ecd80: sw $v1, 0x10c($s0)
    *(uint32_t*)((s0) + 0x38) = a1;                             // 0x006ecd84: sw $a1, 0x38($s0)
    *(uint32_t*)(s0) = v1;                                      // 0x006ecd88: sw $v1, 0($s0)
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x006ecd8c: lw $a0, 0x3c($s0)
    v0 = *(int32_t*)((a2) + 0xa4);                              // 0x006ecd90: lw $v0, 0xa4($a2)
    if (a0 == 0) goto label_0x6ecda8;                           // 0x006ecd94: beqz $a0, 0x6ecda8
    *(uint32_t*)((s0) + 0x58) = v0;                             // 0x006ecd98: sw $v0, 0x58($s0)
    func_006ca188();  // 6ca188                                 // 0x006ecd9c: jal 0x6ca188
    /* nop */                                                   // 0x006ecda0: nop 
    *(uint32_t*)((s0) + 0x3c) = 0;                              // 0x006ecda4: sw $zero, 0x3c($s0)
label_0x6ecda8:
    func_006ee6d8();  // 6ee6d8                                 // 0x006ecda8: jal 0x6ee6d8
    a0 = s0;                                                    // 0x006ecdac: move $a0, $s0
    if (s1 != 0) goto label_0x6ecdf4;                           // 0x006ecdb0: bnez $s1, 0x6ecdf4
    *(uint32_t*)((s0) + 0x108) = 0;                             // 0x006ecdb4: sw $zero, 0x108($s0)
    v0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ecdb8: lw $v0, 0xb0($s0)
    if (v0 == 0) goto label_0x6ecdd4;                           // 0x006ecdbc: beqz $v0, 0x6ecdd4
    v0 = 0x6f << 16;                                            // 0x006ecdc0: lui $v0, 0x6f
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x006ecdc4: lw $v1, 0x20($s0)
    v0 = 0x006ed308;  // v0 + -0x2cf8                           // 0x006ecdc8: addiu $v0, $v0, -0x2cf8
    if (v1 != v0) { v1 = *(int32_t*)((s0) + 8); goto label_0x6ecdf8; }  // 0x006ecdcc: bnel $v1, $v0, 0x6ecdf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecdd0: lw $v1, 8($s0)
label_0x6ecdd4:
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ecdd4: lw $v0, 0xdc($s0)
    a0 = s0;                                                    // 0x006ecdd8: move $a0, $s0
    func_006ee338();  // 6ee338                                 // 0x006ecddc: jal 0x6ee338
    a1 = *(int32_t*)(v0);                                       // 0x006ecde0: lw $a1, 0($v0)
    if (v0 != 0) goto label_0x6ece08;                           // 0x006ecde4: bnez $v0, 0x6ece08
    v0 = 1;                                                     // 0x006ecde8: addiu $v0, $zero, 1
    goto label_0x6ece08;                                        // 0x006ecdec: b 0x6ece08
    v0 = 0;                                                     // 0x006ecdf0: move $v0, $zero
label_0x6ecdf4:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ecdf4: lw $v1, 8($s0)
label_0x6ecdf8:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006ecdf8: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006ecdfc: jalr $v0
    a0 = s0;                                                    // 0x006ece00: move $a0, $s0
    v0 = 1;                                                     // 0x006ece04: addiu $v0, $zero, 1
label_0x6ece08:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ece08: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ece0c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ece10: ld $s0, 0($sp)
    return;                                                     // 0x006ece14: jr $ra
    sp = sp + 0x30;                                             // 0x006ece18: addiu $sp, $sp, 0x30
}