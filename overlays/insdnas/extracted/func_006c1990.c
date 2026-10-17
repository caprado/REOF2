void func_006c1990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c1990: addiu $sp, $sp, -0x40
    v0 = 0;                                                     // 0x006c1994: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c1998: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006c199c: move $s2, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c19a0: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c19a4: move $s1, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c19a8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c19ac: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c19b0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c19b4: sd $s5, 0x28($sp)
    if (s2 <= 0) goto label_0x6c1ae0;                           // 0x006c19b8: blez $s2, 0x6c1ae0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c19bc: sd $ra, 0x30($sp)
    v0 = (s2 < 0x40) ? 1 : 0;                                   // 0x006c19c0: slti $v0, $s2, 0x40
    if (v0 != 0) { s0 = *(int32_t*)((s1) + 4); goto label_0x6c1a04; }  // 0x006c19c4: bnezl $v0, 0x6c1a04
    /* (delay slot executed only when the branch above is taken) */  // 0x006c19c8: lw $s0, 4($s1)
    a0 = s2 + 0x3f;                                             // 0x006c19cc: addiu $a0, $s2, 0x3f
    v1 = (s2 < 0) ? 1 : 0;                                      // 0x006c19d0: slti $v1, $s2, 0
    v0 = s2;                                                    // 0x006c19d4: move $v0, $s2
    if (v1 != 0) v0 = a0;                                       // 0x006c19d8: movn $v0, $a0, $v1
    s0 = v0 >> 6;                                               // 0x006c19dc: sra $s0, $v0, 6
    func_006c17d0();  // 6c17d0                                 // 0x006c19e0: jal 0x6c17d0
    a0 = s0;                                                    // 0x006c19e4: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c1ae4; } // 0x006c19e8: bnezl $v0, 0x6c1ae4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c19ec: ld $s0, 0($sp)
    v1 = s0 << 6;                                               // 0x006c19f0: sll $v1, $s0, 6
    s2 = s2 - v1;                                               // 0x006c19f4: subu $s2, $s2, $v1
    if (s2 == 0) goto label_0x6c1ae4;                           // 0x006c19f8: beqz $s2, 0x6c1ae4
    s0 = *(int64_t*)(sp);                                       // 0x006c19fc: ld $s0, 0($sp)
    s0 = *(int32_t*)((s1) + 4);                                 // 0x006c1a00: lw $s0, 4($s1)
label_0x6c1a04:
    v0 = 0x40;                                                  // 0x006c1a04: addiu $v0, $zero, 0x40
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c1a08: lw $a1, 8($s1)
    s5 = v0 - s2;                                               // 0x006c1a0c: subu $s5, $v0, $s2
    s4 = s0 << 3;                                               // 0x006c1a10: sll $s4, $s0, 3
    v0 = a1 + s4;                                               // 0x006c1a14: addu $v0, $a1, $s4
    v1 = *(int64_t*)((v0) + -8);                                // 0x006c1a18: ld $v1, -8($v0)
    s3 = (unsigned)v1 >> s5;                                    // 0x006c1a1c: dsrlv $s3, $v1, $s5
    if (s3 == 0) goto label_0x6c1a68;                           // 0x006c1a20: beqz $s3, 0x6c1a68
    v1 = s0 + 1;                                                // 0x006c1a24: addiu $v1, $s0, 1
    v0 = *(int32_t*)(s1);                                       // 0x006c1a28: lw $v0, 0($s1)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006c1a2c: slt $v0, $v0, $v1
    if (v0 == 0) { v1 = s4 + a1; goto label_0x6c1a54; }         // 0x006c1a30: beqzl $v0, 0x6c1a54
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1a34: addu $v1, $s4, $a1
    a0 = s0 + 2;                                                // 0x006c1a38: addiu $a0, $s0, 2
    func_006bedd0();  // 6bedd0                                 // 0x006c1a3c: jal 0x6bedd0
    a1 = s1;                                                    // 0x006c1a40: move $a1, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c1ae4; } // 0x006c1a44: bnezl $v0, 0x6c1ae4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1a48: ld $s0, 0($sp)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c1a4c: lw $a1, 8($s1)
    v1 = s4 + a1;                                               // 0x006c1a50: addu $v1, $s4, $a1
label_0x6c1a54:
    *(uint64_t*)(v1) = s3;                                      // 0x006c1a54: sd $s3, 0($v1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c1a58: lw $v0, 4($s1)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c1a5c: lw $a1, 8($s1)
    v0 = v0 + 1;                                                // 0x006c1a60: addiu $v0, $v0, 1
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c1a64: sw $v0, 4($s1)
label_0x6c1a68:
    s0 = s0 + -1;                                               // 0x006c1a68: addiu $s0, $s0, -1
    if (s0 != 0) { v0 = s0 << 3; goto label_0x6c1a88; }         // 0x006c1a6c: bnezl $s0, 0x6c1a88
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1a70: sll $v0, $s0, 3
    v1 = *(int64_t*)(a1);                                       // 0x006c1a74: ld $v1, 0($a1)
    v0 = 0;                                                     // 0x006c1a78: move $v0, $zero
    v1 = v1 << s2;                                              // 0x006c1a7c: dsllv $v1, $v1, $s2
    goto label_0x6c1ae0;                                        // 0x006c1a80: b 0x6c1ae0
    *(uint64_t*)(a1) = v1;                                      // 0x006c1a84: sd $v1, 0($a1)
label_0x6c1a88:
    a0 = s0;                                                    // 0x006c1a88: move $a0, $s0
    v0 = v0 + a1;                                               // 0x006c1a8c: addu $v0, $v0, $a1
    s0 = s0 + -1;                                               // 0x006c1a90: addiu $s0, $s0, -1
    v1 = *(int64_t*)(v0);                                       // 0x006c1a94: ld $v1, 0($v0)
    v1 = v1 << s2;                                              // 0x006c1a98: dsllv $v1, $v1, $s2
    if (a0 <= 0) goto label_0x6c1adc;                           // 0x006c1a9c: blez $a0, 0x6c1adc
    *(uint64_t*)(v0) = v1;                                      // 0x006c1aa0: sd $v1, 0($v0)
    v0 = s0 << 3;                                               // 0x006c1aa4: sll $v0, $s0, 3
    a2 = v0 + a1;                                               // 0x006c1aa8: addu $a2, $v0, $a1
    /* nop */                                                   // 0x006c1aac: nop 
label_0x6c1ab0:
    v0 = *(int64_t*)(a2);                                       // 0x006c1ab0: ld $v0, 0($a2)
    a1 = s0;                                                    // 0x006c1ab4: move $a1, $s0
    v1 = *(int64_t*)((a2) + 8);                                 // 0x006c1ab8: ld $v1, 8($a2)
    s0 = s0 + -1;                                               // 0x006c1abc: addiu $s0, $s0, -1
    a0 = (unsigned)v0 >> s5;                                    // 0x006c1ac0: dsrlv $a0, $v0, $s5
    v0 = v0 << s2;                                              // 0x006c1ac4: dsllv $v0, $v0, $s2
    v1 = v1 | a0;                                               // 0x006c1ac8: or $v1, $v1, $a0
    *(uint64_t*)(a2) = v0;                                      // 0x006c1acc: sd $v0, 0($a2)
    *(uint64_t*)((a2) + 8) = v1;                                // 0x006c1ad0: sd $v1, 8($a2)
    if (a1 > 0) goto label_0x6c1ab0;                            // 0x006c1ad4: bgtz $a1, 0x6c1ab0
    a2 = a2 + -8;                                               // 0x006c1ad8: addiu $a2, $a2, -8
label_0x6c1adc:
    v0 = 0;                                                     // 0x006c1adc: move $v0, $zero
label_0x6c1ae0:
    s0 = *(int64_t*)(sp);                                       // 0x006c1ae0: ld $s0, 0($sp)
label_0x6c1ae4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c1ae4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c1ae8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c1aec: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c1af0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c1af4: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c1af8: ld $ra, 0x30($sp)
    return;                                                     // 0x006c1afc: jr $ra
    sp = sp + 0x40;                                             // 0x006c1b00: addiu $sp, $sp, 0x40
}