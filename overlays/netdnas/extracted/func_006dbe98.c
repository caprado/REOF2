void func_006dbe98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006dbe98: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006dbe9c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006dbea0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006dbea4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006dbea8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbeac: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006dbeb0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006dbeb4: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006dbeb8: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006dbebc: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006dbec0: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006dbec4: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006dbec8: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006dbecc: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6dbf40;                           // 0x006dbed0: beqz $v0, 0x6dbf40
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006dbed4: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x006dbed8: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x006dbedc: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x006dbee0: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006dbee4: nop 
label_0x6dbee8:
    a1 = s3;                                                    // 0x006dbee8: move $a1, $s3
    func_006db330();  // 6db330                                 // 0x006dbeec: jal 0x6db330
    a2 = s2;                                                    // 0x006dbef0: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6dbf34; }          // 0x006dbef4: blezl $v0, 0x6dbf34
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbef8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006dbefc: lw $v0, 0($s0)
    a1 = v0 << 0x10;                                            // 0x006dbf00: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x006dbf04: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x006dbf08: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006dbf0c: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x006dbf10: andi $v1, $v1, 0xff00
    a0 = a0 & s6;                                               // 0x006dbf14: and $a0, $a0, $s6
    v0 = v0 & 0xff;                                             // 0x006dbf18: andi $v0, $v0, 0xff
    a1 = a1 & s5;                                               // 0x006dbf1c: and $a1, $a1, $s5
    v1 = v1 | a0;                                               // 0x006dbf20: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x006dbf24: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x006dbf28: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006dbf2c: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006dbf30: addiu $s0, $s0, 4
label_0x6dbf34:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbf34: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6dbee8;                           // 0x006dbf38: bnez $v0, 0x6dbee8
    a0 = s0 - s4;                                               // 0x006dbf3c: subu $a0, $s0, $s4
label_0x6dbf40:
    s0 = *(int64_t*)(sp);                                       // 0x006dbf40: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006dbf44: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006dbf48: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006dbf4c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006dbf50: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006dbf54: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006dbf58: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006dbf5c: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006dbf60: ld $ra, 0x38($sp)
    return;                                                     // 0x006dbf64: jr $ra
    sp = sp + 0x40;                                             // 0x006dbf68: addiu $sp, $sp, 0x40
}