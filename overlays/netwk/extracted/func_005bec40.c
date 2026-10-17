void func_005bec40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bec40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bec44: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bec48: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bec4c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005bec50: move $s2, $a0
    s1 = a1;                                                    // 0x005bec54: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005bec58: sq $s0, 0($sp)
    func_005befe0();  // 5befe0                                 // 0x005bec5c: jal 0x5befe0
    a1 = 1;                                                     // 0x005bec60: addiu $a1, $zero, 1
    goto label_0x5bece4;                                        // 0x005bec64: b 0x5bece4
    s0 = 0;                                                     // 0x005bec68: move $s0, $zero
label_0x5bec6c:
    at = 0 | 0xab80;                                            // 0x005bec6c: ori $at, $zero, 0xab80
    v1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x005bec70: mult $v1, $s0, $v1
    a1 = s2 + v1;                                               // 0x005bec74: addu $a1, $s2, $v1
    v1 = a1 + at;                                               // 0x005bec78: addu $v1, $a1, $at
    at = 0 | 0xac80;                                            // 0x005bec7c: ori $at, $zero, 0xac80
    *(uint32_t*)((s1) + 8) = v1;                                // 0x005bec80: sw $v1, 8($s1)
    a0 = a1 + at;                                               // 0x005bec84: addu $a0, $a1, $at
    at = 0 | 0x9d80;                                            // 0x005bec88: ori $at, $zero, 0x9d80
    *(uint32_t*)((s1) + 0xc) = a0;                              // 0x005bec8c: sw $a0, 0xc($s1)
    v1 = a1 + at;                                               // 0x005bec90: addu $v1, $a1, $at
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x005bec94: sw $v1, 0x10($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x005bec98: lw $a0, 8($s1)
    if (a0 == 0) goto label_0x5becb0;                           // 0x005bec9c: beqz $a0, 0x5becb0
    /* nop */                                                   // 0x005beca0: nop 
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x005beca4: lw $a1, 0xc($s1)
    if (a1 != 0) goto label_0x5becc0;                           // 0x005beca8: bnez $a1, 0x5becc0
    /* nop */                                                   // 0x005becac: nop 
label_0x5becb0:
    *(uint32_t*)(s1) = 0;                                       // 0x005becb0: sw $zero, 0($s1)
    v1 = -1;                                                    // 0x005becb4: addiu $v1, $zero, -1
    goto label_0x5becdc;                                        // 0x005becb8: b 0x5becdc
    *(uint32_t*)((s1) + 4) = v1;                                // 0x005becbc: sw $v1, 4($s1)
label_0x5becc0:
    func_005bf700();  // 5bf700                                 // 0x005becc0: jal 0x5bf700
    /* nop */                                                   // 0x005becc4: nop 
    *(uint32_t*)(s1) = v0;                                      // 0x005becc8: sw $v0, 0($s1)
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x005beccc: lw $a1, 0xc($s1)
    func_005bf650();  // 5bf650                                 // 0x005becd0: jal 0x5bf650
    a0 = *(int32_t*)((s1) + 8);                                 // 0x005becd4: lw $a0, 8($s1)
    *(uint32_t*)((s1) + 4) = v0;                                // 0x005becd8: sw $v0, 4($s1)
label_0x5becdc:
    s1 = s1 + 0x14;                                             // 0x005becdc: addiu $s1, $s1, 0x14
    s0 = s0 + 1;                                                // 0x005bece0: addiu $s0, $s0, 1
label_0x5bece4:
    at = 2 << 16;                                               // 0x005bece4: lui $at, 2
    at = s2 + at;                                               // 0x005bece8: addu $at, $s2, $at
    v1 = *(int32_t*)((at) + -0x6530);                           // 0x005becec: lw $v1, -0x6530($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005becf0: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5bec6c;                           // 0x005becf4: bnez $v1, 0x5bec6c
    v1 = 0x1340;                                                // 0x005becf8: addiu $v1, $zero, 0x1340
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005becfc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bed00: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bed04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bed08: lq $s0, 0($sp)
    return;                                                     // 0x005bed0c: jr $ra
    sp = sp + 0x40;                                             // 0x005bed10: addiu $sp, $sp, 0x40
}