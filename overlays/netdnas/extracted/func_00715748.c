void func_00715748() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00715748: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x0071574c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00715750: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00715754: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00715758: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0071575c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715760: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715764: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00715768: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0071576c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00715770: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715774: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x00715778: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0071577c: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00715780: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x00715784: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x715828;                           // 0x00715788: beqz $v0, 0x715828
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0071578c: sd $ra, 0x48($sp)
    s2 = 0x9f8 << 16;                                           // 0x00715790: lui $s2, 0x9f8
    fp = 0xff00 << 16;                                          // 0x00715794: lui $fp, 0xff00
    s7 = -0x2000;                                               // 0x00715798: addiu $s7, $zero, -0x2000
    s6 = -0x100;                                                // 0x0071579c: addiu $s6, $zero, -0x100
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x007157a0: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x007157a4: subu $a0, $s0, $s5
label_0x7157a8:
    a1 = s4;                                                    // 0x007157a8: move $a1, $s4
    func_00715090();  // 715090                                 // 0x007157ac: jal 0x715090
    a2 = s3;                                                    // 0x007157b0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x71581c; }          // 0x007157b4: blezl $v0, 0x71581c
    /* (delay slot executed only when the branch above is taken) */  // 0x007157b8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x007157bc: lw $v0, 0($s0)
    a1 = 0xff << 16;                                            // 0x007157c0: lui $a1, 0xff
    a0 = v0 << 0x10;                                            // 0x007157c4: sll $a0, $v0, 0x10
    v1 = v0 >> 8;                                               // 0x007157c8: sra $v1, $v0, 8
    a0 = a0 & a1;                                               // 0x007157cc: and $a0, $a0, $a1
    a1 = v0 << 8;                                               // 0x007157d0: sll $a1, $v0, 8
    v1 = v1 & 0xff;                                             // 0x007157d4: andi $v1, $v1, 0xff
    a1 = a1 & fp;                                               // 0x007157d8: and $a1, $a1, $fp
    a0 = a0 | v1;                                               // 0x007157dc: or $a0, $a0, $v1
    v0 = v0 >> 0x10;                                            // 0x007157e0: sra $v0, $v0, 0x10
    v0 = v0 & 0xff00;                                           // 0x007157e4: andi $v0, $v0, 0xff00
    a0 = a0 | a1;                                               // 0x007157e8: or $a0, $a0, $a1
    a0 = a0 | v0;                                               // 0x007157ec: or $a0, $a0, $v0
    v1 = a0 << 0xd;                                             // 0x007157f0: sll $v1, $a0, 0xd
    a0 = (unsigned)a0 >> 0x13;                                  // 0x007157f4: srl $a0, $a0, 0x13
    v1 = v1 & s7;                                               // 0x007157f8: and $v1, $v1, $s7
    v1 = v1 | a0;                                               // 0x007157fc: or $v1, $v1, $a0
    v0 = v1 << 8;                                               // 0x00715800: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x00715804: srl $v1, $v1, 0x18
    v0 = v0 & s6;                                               // 0x00715808: and $v0, $v0, $s6
    v0 = v0 | v1;                                               // 0x0071580c: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x00715810: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x00715814: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x00715818: addiu $s0, $s0, 4
label_0x71581c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0071581c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x7157a8;                           // 0x00715820: bnez $v0, 0x7157a8
    a0 = s0 - s5;                                               // 0x00715824: subu $a0, $s0, $s5
label_0x715828:
    s0 = *(int64_t*)(sp);                                       // 0x00715828: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x0071582c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00715830: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00715834: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00715838: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0071583c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00715840: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00715844: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00715848: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x0071584c: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00715850: ld $ra, 0x48($sp)
    return;                                                     // 0x00715854: jr $ra
    sp = sp + 0x50;                                             // 0x00715858: addiu $sp, $sp, 0x50
}