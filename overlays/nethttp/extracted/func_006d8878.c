void func_006d8878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d8878: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d887c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d8880: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006d8884: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d8888: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d888c: sd $s1, 0x10($sp)
    if (s0 == 0) goto label_0x6d89e8;                           // 0x006d8890: beqz $s0, 0x6d89e8
    v0 = 0;                                                     // 0x006d8894: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006d8898: lw $v0, 0x14($s0)
    v0 = v0 & 1;                                                // 0x006d889c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6d89e8;                           // 0x006d88a0: beqz $v0, 0x6d89e8
    v0 = s0;                                                    // 0x006d88a4: move $v0, $s0
    func_006be780();  // 6be780                                 // 0x006d88a8: jal 0x6be780
    /* nop */                                                   // 0x006d88ac: nop 
    s2 = v0;                                                    // 0x006d88b0: move $s2, $v0
    if (s2 != 0) goto label_0x6d88d8;                           // 0x006d88b4: bnez $s2, 0x6d88d8
    a0 = 8;                                                     // 0x006d88b8: addiu $a0, $zero, 8
    a1 = 0x65;                                                  // 0x006d88bc: addiu $a1, $zero, 0x65
    a2 = 0x80d;                                                 // 0x006d88c0: addiu $a2, $zero, 0x80d
    a3 = 0;                                                     // 0x006d88c4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d88c8: jal 0x6d3230
    t0 = 0;                                                     // 0x006d88cc: move $t0, $zero
    goto label_0x6d89e8;                                        // 0x006d88d0: b 0x6d89e8
    v0 = 0;                                                     // 0x006d88d4: move $v0, $zero
label_0x6d88d8:
    func_006def58();  // 6def58                                 // 0x006d88d8: jal 0x6def58
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d88dc: lw $a0, 0xc($s0)
    if (v0 == 0) goto label_0x6d8994;                           // 0x006d88e0: beqz $v0, 0x6d8994
    *(uint32_t*)((s2) + 0x10) = v0;                             // 0x006d88e4: sw $v0, 0x10($s2)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006d88e8: lw $a1, 0x10($s0)
    a0 = v0;                                                    // 0x006d88ec: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006d88f0: jal 0x107ab8
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006d88f4: lw $a2, 0xc($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006d88f8: lw $v1, 0xc($s0)
    *(uint32_t*)((s2) + 0xc) = v1;                              // 0x006d88fc: sw $v1, 0xc($s2)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006d8900: lw $v0, 8($s0)
    *(uint32_t*)(s2) = 0;                                       // 0x006d8904: sw $zero, 0($s2)
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006d8908: sw $v0, 8($s2)
    *(uint32_t*)((s2) + 4) = 0;                                 // 0x006d890c: sw $zero, 4($s2)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d8910: lw $a0, 4($s0)
    if (a0 == 0) { a0 = *(int32_t*)(s0); goto label_0x6d894c; } // 0x006d8914: beqzl $a0, 0x6d894c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8918: lw $a0, 0($s0)
    func_0010ae00();  // 10ae00                                 // 0x006d891c: jal 0x10ae00
    /* nop */                                                   // 0x006d8920: nop 
    s1 = v0 + 1;                                                // 0x006d8924: addiu $s1, $v0, 1
    func_006def58();  // 6def58                                 // 0x006d8928: jal 0x6def58
    a0 = s1;                                                    // 0x006d892c: move $a0, $s1
    if (v0 == 0) goto label_0x6d8994;                           // 0x006d8930: beqz $v0, 0x6d8994
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006d8934: sw $v0, 4($s2)
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006d8938: lw $a1, 4($s0)
    a0 = v0;                                                    // 0x006d893c: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006d8940: jal 0x107ab8
    a2 = s1;                                                    // 0x006d8944: move $a2, $s1
    a0 = *(int32_t*)(s0);                                       // 0x006d8948: lw $a0, 0($s0)
label_0x6d894c:
    if (a0 == 0) { v1 = *(int32_t*)((s0) + 0x14); goto label_0x6d8984; }  // 0x006d894c: beqzl $a0, 0x6d8984
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8950: lw $v1, 0x14($s0)
    func_0010ae00();  // 10ae00                                 // 0x006d8954: jal 0x10ae00
    /* nop */                                                   // 0x006d8958: nop 
    s1 = v0 + 1;                                                // 0x006d895c: addiu $s1, $v0, 1
    func_006def58();  // 6def58                                 // 0x006d8960: jal 0x6def58
    a0 = s1;                                                    // 0x006d8964: move $a0, $s1
    if (v0 == 0) goto label_0x6d8994;                           // 0x006d8968: beqz $v0, 0x6d8994
    *(uint32_t*)(s2) = v0;                                      // 0x006d896c: sw $v0, 0($s2)
    a1 = *(int32_t*)(s0);                                       // 0x006d8970: lw $a1, 0($s0)
    a0 = v0;                                                    // 0x006d8974: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006d8978: jal 0x107ab8
    a2 = s1;                                                    // 0x006d897c: move $a2, $s1
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006d8980: lw $v1, 0x14($s0)
label_0x6d8984:
    v0 = s2;                                                    // 0x006d8984: move $v0, $s2
    v1 = v1 | 0xd;                                              // 0x006d8988: ori $v1, $v1, 0xd
    goto label_0x6d89e8;                                        // 0x006d898c: b 0x6d89e8
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x006d8990: sw $v1, 0x14($s2)
label_0x6d8994:
    a0 = 8;                                                     // 0x006d8994: addiu $a0, $zero, 8
    a1 = 0x65;                                                  // 0x006d8998: addiu $a1, $zero, 0x65
    a2 = 0x21;                                                  // 0x006d899c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d89a0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d89a4: jal 0x6d3230
    t0 = 0;                                                     // 0x006d89a8: move $t0, $zero
    if (s2 == 0) goto label_0x6d89e8;                           // 0x006d89ac: beqz $s2, 0x6d89e8
    v0 = 0;                                                     // 0x006d89b0: move $v0, $zero
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006d89b4: lw $a0, 4($s2)
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x10); goto label_0x6d89cc; }  // 0x006d89b8: beqzl $a0, 0x6d89cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d89bc: lw $a0, 0x10($s2)
    func_006defa8();  // 6defa8                                 // 0x006d89c0: jal 0x6defa8
    /* nop */                                                   // 0x006d89c4: nop 
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x006d89c8: lw $a0, 0x10($s2)
label_0x6d89cc:
    if (a0 == 0) goto label_0x6d89dc;                           // 0x006d89cc: beqz $a0, 0x6d89dc
    /* nop */                                                   // 0x006d89d0: nop 
    func_006defa8();  // 6defa8                                 // 0x006d89d4: jal 0x6defa8
    /* nop */                                                   // 0x006d89d8: nop 
label_0x6d89dc:
    func_006defa8();  // 6defa8                                 // 0x006d89dc: jal 0x6defa8
    a0 = s2;                                                    // 0x006d89e0: move $a0, $s2
    v0 = 0;                                                     // 0x006d89e4: move $v0, $zero
label_0x6d89e8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d89e8: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d89ec: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d89f0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d89f4: ld $s0, 0($sp)
    return;                                                     // 0x006d89f8: jr $ra
    sp = sp + 0x40;                                             // 0x006d89fc: addiu $sp, $sp, 0x40
}