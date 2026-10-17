void func_006d8858() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d8858: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d885c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d8860: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d8864: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d8868: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d886c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d8870: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d8874: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006d8878: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d887c: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006d8880: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d8884: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006d8888: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d888c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6d8900;                           // 0x006d8890: beqz $v0, 0x6d8900
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006d8894: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x006d8898: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x006d889c: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x006d88a0: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006d88a4: nop 
label_0x6d88a8:
    a1 = s3;                                                    // 0x006d88a8: move $a1, $s3
    func_006d7a78();  // 6d7a78                                 // 0x006d88ac: jal 0x6d7a78
    a2 = s2;                                                    // 0x006d88b0: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d88f4; }          // 0x006d88b4: blezl $v0, 0x6d88f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d88b8: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006d88bc: lw $v1, 0($s0)
    v0 = v1 << 0x10;                                            // 0x006d88c0: sll $v0, $v1, 0x10
    a0 = v1 >> 8;                                               // 0x006d88c4: sra $a0, $v1, 8
    a1 = v1 << 8;                                               // 0x006d88c8: sll $a1, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x006d88cc: sra $v1, $v1, 0x10
    v0 = v0 & s6;                                               // 0x006d88d0: and $v0, $v0, $s6
    a0 = a0 & 0xff;                                             // 0x006d88d4: andi $a0, $a0, 0xff
    v0 = v0 | a0;                                               // 0x006d88d8: or $v0, $v0, $a0
    a1 = a1 & s5;                                               // 0x006d88dc: and $a1, $a1, $s5
    v0 = v0 | a1;                                               // 0x006d88e0: or $v0, $v0, $a1
    v1 = v1 & 0xff00;                                           // 0x006d88e4: andi $v1, $v1, 0xff00
    v0 = v0 | v1;                                               // 0x006d88e8: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006d88ec: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d88f0: addiu $s0, $s0, 4
label_0x6d88f4:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d88f4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d88a8;                           // 0x006d88f8: bnez $v0, 0x6d88a8
    a0 = s0 - s4;                                               // 0x006d88fc: subu $a0, $s0, $s4
label_0x6d8900:
    s0 = *(int64_t*)(sp);                                       // 0x006d8900: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d8904: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d8908: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d890c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d8910: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d8914: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d8918: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d891c: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006d8920: ld $ra, 0x38($sp)
    return;                                                     // 0x006d8924: jr $ra
    sp = sp + 0x40;                                             // 0x006d8928: addiu $sp, $sp, 0x40
}