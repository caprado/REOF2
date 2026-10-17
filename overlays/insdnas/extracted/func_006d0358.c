void func_006d0358() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d0358: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d035c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d0360: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d0364: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0368: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d036c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d0370: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0374: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006d0378: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d037c: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006d0380: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0384: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006d0388: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d038c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6d0400;                           // 0x006d0390: beqz $v0, 0x6d0400
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006d0394: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x006d0398: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x006d039c: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x006d03a0: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006d03a4: nop 
label_0x6d03a8:
    a1 = s3;                                                    // 0x006d03a8: move $a1, $s3
    func_006cff38();  // 6cff38                                 // 0x006d03ac: jal 0x6cff38
    a2 = s2;                                                    // 0x006d03b0: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d03f4; }          // 0x006d03b4: blezl $v0, 0x6d03f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d03b8: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006d03bc: lw $v1, 0($s0)
    v0 = v1 << 0x10;                                            // 0x006d03c0: sll $v0, $v1, 0x10
    a0 = v1 >> 8;                                               // 0x006d03c4: sra $a0, $v1, 8
    a1 = v1 << 8;                                               // 0x006d03c8: sll $a1, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x006d03cc: sra $v1, $v1, 0x10
    v0 = v0 & s6;                                               // 0x006d03d0: and $v0, $v0, $s6
    a0 = a0 & 0xff;                                             // 0x006d03d4: andi $a0, $a0, 0xff
    v0 = v0 | a0;                                               // 0x006d03d8: or $v0, $v0, $a0
    a1 = a1 & s5;                                               // 0x006d03dc: and $a1, $a1, $s5
    v0 = v0 | a1;                                               // 0x006d03e0: or $v0, $v0, $a1
    v1 = v1 & 0xff00;                                           // 0x006d03e4: andi $v1, $v1, 0xff00
    v0 = v0 | v1;                                               // 0x006d03e8: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006d03ec: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d03f0: addiu $s0, $s0, 4
label_0x6d03f4:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d03f4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d03a8;                           // 0x006d03f8: bnez $v0, 0x6d03a8
    a0 = s0 - s4;                                               // 0x006d03fc: subu $a0, $s0, $s4
label_0x6d0400:
    s0 = *(int64_t*)(sp);                                       // 0x006d0400: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d0404: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0408: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d040c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d0410: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d0414: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0418: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d041c: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006d0420: ld $ra, 0x38($sp)
    return;                                                     // 0x006d0424: jr $ra
    sp = sp + 0x40;                                             // 0x006d0428: addiu $sp, $sp, 0x40
}