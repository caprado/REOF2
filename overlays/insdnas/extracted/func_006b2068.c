void func_006b2068() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b2068: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b206c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2070: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b2074: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b2078: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b207c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b2080: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b2084: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006b2088: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b208c: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006b2090: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b2094: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006b2098: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b209c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6b2110;                           // 0x006b20a0: beqz $v0, 0x6b2110
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006b20a4: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x006b20a8: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x006b20ac: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x006b20b0: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006b20b4: nop 
label_0x6b20b8:
    a1 = s3;                                                    // 0x006b20b8: move $a1, $s3
    func_006b1c48();  // 6b1c48                                 // 0x006b20bc: jal 0x6b1c48
    a2 = s2;                                                    // 0x006b20c0: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b2104; }          // 0x006b20c4: blezl $v0, 0x6b2104
    /* (delay slot executed only when the branch above is taken) */  // 0x006b20c8: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006b20cc: lw $v1, 0($s0)
    v0 = v1 << 0x10;                                            // 0x006b20d0: sll $v0, $v1, 0x10
    a0 = v1 >> 8;                                               // 0x006b20d4: sra $a0, $v1, 8
    a1 = v1 << 8;                                               // 0x006b20d8: sll $a1, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x006b20dc: sra $v1, $v1, 0x10
    v0 = v0 & s6;                                               // 0x006b20e0: and $v0, $v0, $s6
    a0 = a0 & 0xff;                                             // 0x006b20e4: andi $a0, $a0, 0xff
    v0 = v0 | a0;                                               // 0x006b20e8: or $v0, $v0, $a0
    a1 = a1 & s5;                                               // 0x006b20ec: and $a1, $a1, $s5
    v0 = v0 | a1;                                               // 0x006b20f0: or $v0, $v0, $a1
    v1 = v1 & 0xff00;                                           // 0x006b20f4: andi $v1, $v1, 0xff00
    v0 = v0 | v1;                                               // 0x006b20f8: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006b20fc: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006b2100: addiu $s0, $s0, 4
label_0x6b2104:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2104: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b20b8;                           // 0x006b2108: bnez $v0, 0x6b20b8
    a0 = s0 - s4;                                               // 0x006b210c: subu $a0, $s0, $s4
label_0x6b2110:
    s0 = *(int64_t*)(sp);                                       // 0x006b2110: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b2114: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2118: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b211c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b2120: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b2124: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2128: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b212c: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006b2130: ld $ra, 0x38($sp)
    return;                                                     // 0x006b2134: jr $ra
    sp = sp + 0x40;                                             // 0x006b2138: addiu $sp, $sp, 0x40
}