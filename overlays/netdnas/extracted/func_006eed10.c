void func_006eed10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006eed10: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006eed14: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006eed18: sd $s4, 0x40($sp)
    s6 = a0;                                                    // 0x006eed1c: move $s6, $a0
    s4 = a1;                                                    // 0x006eed20: move $s4, $a1
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006eed24: sd $s7, 0x70($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006eed28: sd $s0, 0($sp)
    a0 = s4;                                                    // 0x006eed2c: move $a0, $s4
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006eed30: sd $ra, 0x80($sp)
    s7 = 0;                                                     // 0x006eed34: move $s7, $zero
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006eed38: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eed3c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eed40: sd $s2, 0x20($sp)
    func_006cbd60();  // 6cbd60                                 // 0x006eed44: jal 0x6cbd60
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eed48: sd $s1, 0x10($sp)
    s0 = v0;                                                    // 0x006eed4c: move $s0, $v0
    if (s0 != 0) goto label_0x6eed68;                           // 0x006eed50: bnez $s0, 0x6eed68
    a0 = s4;                                                    // 0x006eed54: move $a0, $s4
    a0 = 0x14;                                                  // 0x006eed58: addiu $a0, $zero, 0x14
    a1 = 0xbf;                                                  // 0x006eed5c: addiu $a1, $zero, 0xbf
    goto label_0x6eed88;                                        // 0x006eed60: b 0x6eed88
    a2 = 0x10c;                                                 // 0x006eed64: addiu $a2, $zero, 0x10c
label_0x6eed68:
    func_006ea608();  // 6ea608                                 // 0x006eed68: jal 0x6ea608
    a1 = s0;                                                    // 0x006eed6c: move $a1, $s0
    s2 = v0;                                                    // 0x006eed70: move $s2, $v0
    if (s2 >= 0) goto label_0x6eed9c;                           // 0x006eed74: bgez $s2, 0x6eed9c
    s3 = s2 << 3;                                               // 0x006eed78: sll $s3, $s2, 3
    a0 = 0x14;                                                  // 0x006eed7c: addiu $a0, $zero, 0x14
    a1 = 0xbf;                                                  // 0x006eed80: addiu $a1, $zero, 0xbf
    a2 = 0xf7;                                                  // 0x006eed84: addiu $a2, $zero, 0xf7
label_0x6eed88:
    a3 = 0;                                                     // 0x006eed88: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eed8c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eed90: move $t0, $zero
    goto label_0x6eee8c;                                        // 0x006eed94: b 0x6eee8c
    v0 = 0;                                                     // 0x006eed98: move $v0, $zero
label_0x6eed9c:
    s5 = s6 + 0x44;                                             // 0x006eed9c: addiu $s5, $s6, 0x44
    s1 = s5 + s3;                                               // 0x006eeda0: addu $s1, $s5, $s3
    a1 = *(int32_t*)(s1);                                       // 0x006eeda4: lw $a1, 0($s1)
    if (a1 == 0) goto label_0x6eee3c;                           // 0x006eeda8: beqz $a1, 0x6eee3c
    /* nop */                                                   // 0x006eedac: nop 
    func_006f8a90();  // 6f8a90                                 // 0x006eedb0: jal 0x6f8a90
    a0 = s0;                                                    // 0x006eedb4: move $a0, $s0
    func_006d3138();  // 6d3138                                 // 0x006eedb8: jal 0x6d3138
    /* nop */                                                   // 0x006eedbc: nop 
    a0 = *(int32_t*)(s1);                                       // 0x006eedc0: lw $a0, 0($s1)
    v1 = 6;                                                     // 0x006eedc4: addiu $v1, $zero, 6
    v0 = *(int32_t*)(a0);                                       // 0x006eedc8: lw $v0, 0($a0)
    if (v0 != v1) { a1 = *(int32_t*)(s1); goto label_0x6eedec; }  // 0x006eedcc: bnel $v0, $v1, 0x6eedec
    /* (delay slot executed only when the branch above is taken) */  // 0x006eedd0: lw $a1, 0($s1)
    func_006e6758();  // 6e6758                                 // 0x006eedd4: jal 0x6e6758
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006eedd8: lw $a0, 0xc($a0)
    v0 = v0 & 1;                                                // 0x006eeddc: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6eee3c;                           // 0x006eede0: bnez $v0, 0x6eee3c
    /* nop */                                                   // 0x006eede4: nop 
    a1 = *(int32_t*)(s1);                                       // 0x006eede8: lw $a1, 0($s1)
label_0x6eedec:
    func_006cc948();  // 6cc948                                 // 0x006eedec: jal 0x6cc948
    a0 = s4;                                                    // 0x006eedf0: move $a0, $s4
    if (v0 != 0) goto label_0x6eee3c;                           // 0x006eedf4: bnez $v0, 0x6eee3c
    v0 = s2 + -3;                                               // 0x006eedf8: addiu $v0, $s2, -3
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006eedfc: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6eee38;                           // 0x006eee00: beqz $v0, 0x6eee38
    v1 = 3;                                                     // 0x006eee04: addiu $v1, $zero, 3
    a0 = s2 ^ 3;                                                // 0x006eee08: xori $a0, $s2, 3
    v0 = 4;                                                     // 0x006eee0c: addiu $v0, $zero, 4
    if (a0 != 0) v0 = v1;                                       // 0x006eee10: movn $v0, $v1, $a0
    s3 = v0 << 3;                                               // 0x006eee14: sll $s3, $v0, 3
    v1 = s5 + s3;                                               // 0x006eee18: addu $v1, $s5, $s3
    a1 = *(int32_t*)(v1);                                       // 0x006eee1c: lw $a1, 0($v1)
    if (a1 == 0) goto label_0x6eee3c;                           // 0x006eee20: beqz $a1, 0x6eee3c
    /* nop */                                                   // 0x006eee24: nop 
    func_006cc948();  // 6cc948                                 // 0x006eee28: jal 0x6cc948
    a0 = s4;                                                    // 0x006eee2c: move $a0, $s4
    goto label_0x6eee3c;                                        // 0x006eee30: b 0x6eee3c
    s7 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006eee34: sltiu $s7, $v0, 1
label_0x6eee38:
    s7 = 1;                                                     // 0x006eee38: addiu $s7, $zero, 1
label_0x6eee3c:
    if (s7 == 0) goto label_0x6eee50;                           // 0x006eee3c: beqz $s7, 0x6eee50
    s0 = s5 + s3;                                               // 0x006eee40: addu $s0, $s5, $s3
    func_006cca68();  // 6cca68                                 // 0x006eee44: jal 0x6cca68
    a0 = *(int32_t*)(s0);                                       // 0x006eee48: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006eee4c: sw $zero, 0($s0)
label_0x6eee50:
    v0 = s6 + 0x40;                                             // 0x006eee50: addiu $v0, $s6, 0x40
    s0 = v0 + s3;                                               // 0x006eee54: addu $s0, $v0, $s3
    a0 = *(int32_t*)(s0);                                       // 0x006eee58: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6eee6c;                           // 0x006eee5c: beqz $a0, 0x6eee6c
    /* nop */                                                   // 0x006eee60: nop 
    func_006cba90();  // 6cba90                                 // 0x006eee64: jal 0x6cba90
    /* nop */                                                   // 0x006eee68: nop 
label_0x6eee6c:
    func_006cbbf8();  // 6cbbf8                                 // 0x006eee6c: jal 0x6cbbf8
    a0 = s4;                                                    // 0x006eee70: move $a0, $s4
    v0 = s3 + 0x40;                                             // 0x006eee74: addiu $v0, $s3, 0x40
    *(uint32_t*)(s0) = s4;                                      // 0x006eee78: sw $s4, 0($s0)
    v0 = s6 + v0;                                               // 0x006eee7c: addu $v0, $s6, $v0
    *(uint32_t*)((s6) + 8) = 0;                                 // 0x006eee80: sw $zero, 8($s6)
    *(uint32_t*)((s6) + 4) = v0;                                // 0x006eee84: sw $v0, 4($s6)
    v0 = 1;                                                     // 0x006eee88: addiu $v0, $zero, 1
label_0x6eee8c:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006eee8c: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006eee90: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006eee94: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006eee98: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006eee9c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eeea0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eeea4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eeea8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eeeac: ld $s0, 0($sp)
    return;                                                     // 0x006eeeb0: jr $ra
    sp = sp + 0x90;                                             // 0x006eeeb4: addiu $sp, $sp, 0x90
}