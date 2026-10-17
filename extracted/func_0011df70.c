void func_0011df70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0011df70: addiu $sp, $sp, -0x40
    v0 = 0x1f << 16;                                            // 0x0011df74: lui $v0, 0x1f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0011df78: sd $ra, 0x30($sp)
    v0 = 0x001f19e8;  // v0 + 0x19e8                            // 0x0011df7c: addiu $v0, $v0, 0x19e8
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0011df80: sd $s2, 0x20($sp)
    a3 = a0;                                                    // 0x0011df84: move $a3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011df88: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0011df8c: sd $s0, 0($sp)
    v1 = g_001f1a04;  // Global at 0x001f1a04                   // 0x0011df90: lw $v1, 0x1c($v0)
    if (v1 >= 0) goto label_0x11e0e8;                           // 0x0011df94: bgez $v1, 0x11e0e8
    a2 = g_001f1a00;  // Global at 0x001f1a00                   // 0x0011df98: lw $a2, 0x18($v0)
    v0 = 0x1000 << 16;                                          // 0x0011df9c: lui $v0, 0x1000
    v0 = 0x10001010;  // v0 | 0x1010                            // 0x0011dfa0: ori $v0, $v0, 0x1010
    s2 = g_10001010;  // Global at 0x10001010                   // 0x0011dfa4: lw $s2, 0($v0)
    if (a2 != 0) { v0 = *(int64_t*)((a2) + 0x20); goto label_0x11dfdc; }  // 0x0011dfa8: bnezl $a2, 0x11dfdc
    /* (delay slot executed only when the branch above is taken) */  // 0x0011dfac: ld $v0, 0x20($a2)
    func_0011dc10();  // 11dc10                                 // 0x0011dfb0: jal 0x11dc10
    a0 = 0;                                                     // 0x0011dfb4: move $a0, $zero
    a0 = 0xffff << 16;                                          // 0x0011dfb8: lui $a0, 0xffff
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0011dfbc: ld $ra, 0x30($sp)
    a0 = 0xfffff7ff;  // a0 | 0xf7ff                            // 0x0011dfc0: ori $a0, $a0, 0xf7ff
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011dfc4: ld $s1, 0x10($sp)
    a0 = s2 & a0;                                               // 0x0011dfc8: and $a0, $s2, $a0
    s0 = *(int64_t*)(sp);                                       // 0x0011dfcc: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011dfd0: ld $s2, 0x20($sp)
    return func_0011dc00();  // Tail call                       // 0x0011dfd4: j 0x11dc00
    sp = sp + 0x40;                                             // 0x0011dfd8: addiu $sp, $sp, 0x40
label_0x11dfdc:
    v1 = *(int64_t*)((a2) + 0x10);                              // 0x0011dfdc: ld $v1, 0x10($a2)
    a0 = *(int64_t*)((a2) + 0x18);                              // 0x0011dfe0: ld $a0, 0x18($a2)
    v0 = v0 + v1;  // 64-bit                                    // 0x0011dfe4: daddu $v0, $v0, $v1
    a2 = *(int32_t*)(a2);                                       // 0x0011dfe8: lw $a2, 0($a2)
    if (a2 == 0) goto label_0x11e054;                           // 0x0011dfec: beqz $a2, 0x11e054
    s0 = v0 - a0;  // 64-bit                                    // 0x0011dff0: dsubu $s0, $v0, $a0
    v0 = *(int64_t*)((a2) + 0x20);                              // 0x0011dff4: ld $v0, 0x20($a2)
    v1 = s0 + 0x7333;                                           // 0x0011dff8: daddiu $v1, $s0, 0x7333
    a0 = *(int64_t*)((a2) + 0x10);                              // 0x0011dffc: ld $a0, 0x10($a2)
    a1 = *(int64_t*)((a2) + 0x18);                              // 0x0011e000: ld $a1, 0x18($a2)
    v0 = v0 + a0;  // 64-bit                                    // 0x0011e004: daddu $v0, $v0, $a0
    v0 = v0 - a1;  // 64-bit                                    // 0x0011e008: dsubu $v0, $v0, $a1
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0011e00c: sltu $v1, $v0, $v1
    if (v1 == 0) goto label_0x11e054;                           // 0x0011e010: beqz $v1, 0x11e054
    s1 = s2 & 3;                                                // 0x0011e014: andi $s1, $s2, 3
    s0 = v0;                                                    // 0x0011e018: move $s0, $v0
    /* nop */                                                   // 0x0011e01c: nop 
label_0x11e020:
    a2 = *(int32_t*)(a2);                                       // 0x0011e020: lw $a2, 0($a2)
    if (a2 == 0) goto label_0x11e058;                           // 0x0011e024: beqz $a2, 0x11e058
    v1 = s0 + 0x7333;                                           // 0x0011e028: daddiu $v1, $s0, 0x7333
    v0 = *(int64_t*)((a2) + 0x20);                              // 0x0011e02c: ld $v0, 0x20($a2)
    a0 = *(int64_t*)((a2) + 0x10);                              // 0x0011e030: ld $a0, 0x10($a2)
    a1 = *(int64_t*)((a2) + 0x18);                              // 0x0011e034: ld $a1, 0x18($a2)
    v0 = v0 + a0;  // 64-bit                                    // 0x0011e038: daddu $v0, $v0, $a0
    v0 = v0 - a1;  // 64-bit                                    // 0x0011e03c: dsubu $v0, $v0, $a1
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0011e040: sltu $v1, $v0, $v1
    if (v1 == 0) { v0 = s0 - a3;  // 64-bit goto label_0x11e05c; }  // 0x0011e044: beqzl $v1, 0x11e05c
    /* (delay slot executed only when the branch above is taken) */  // 0x0011e048: dsubu $v0, $s0, $a3
    goto label_0x11e020;                                        // 0x0011e04c: b 0x11e020
    s0 = v0;                                                    // 0x0011e050: move $s0, $v0
label_0x11e054:
    s1 = s2 & 3;                                                // 0x0011e054: andi $s1, $s2, 3
label_0x11e058:
    v0 = s0 - a3;  // 64-bit                                    // 0x0011e058: dsubu $v0, $s0, $a3
label_0x11e05c:
    v0 = (v0 < 0x7333) ? 1 : 0;                                 // 0x0011e05c: slti $v0, $v0, 0x7333
    if (v0 == 0) goto label_0x11e0b0;                           // 0x0011e060: beqz $v0, 0x11e0b0
    v0 = 0x1000 << 16;                                          // 0x0011e064: lui $v0, 0x1000
    a1 = s1 << 2;                                               // 0x0011e068: sll $a1, $s1, 2
    v0 = 0x10001000;  // v0 | 0x1000                            // 0x0011e06c: ori $v0, $v0, 0x1000
    a0 = 0x7333;                                                // 0x0011e070: addiu $a0, $zero, 0x7333
    a0 = (unsigned)a0 >> a1;                                    // 0x0011e074: dsrlv $a0, $a0, $a1
    v1 = g_10001000;  // Global at 0x10001000                   // 0x0011e078: lw $v1, 0($v0)
    a0 = (int64_t)a0 << 0x20;                                   // 0x0011e07c: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x0011e080: dsra32 $a0, $a0, 0
    func_0011dc10();  // 11dc10                                 // 0x0011e084: jal 0x11dc10
    a0 = v1 + a0;                                               // 0x0011e088: addu $a0, $v1, $a0
    a0 = 0xffff << 16;                                          // 0x0011e08c: lui $a0, 0xffff
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0011e090: ld $ra, 0x30($sp)
    a0 = 0xfffff7ff;  // a0 | 0xf7ff                            // 0x0011e094: ori $a0, $a0, 0xf7ff
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011e098: ld $s1, 0x10($sp)
    a0 = s2 & a0;                                               // 0x0011e09c: and $a0, $s2, $a0
    s0 = *(int64_t*)(sp);                                       // 0x0011e0a0: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011e0a4: ld $s2, 0x20($sp)
    return func_0011dc00();  // Tail call                       // 0x0011e0a8: j 0x11dc00
    sp = sp + 0x40;                                             // 0x0011e0ac: addiu $sp, $sp, 0x40
label_0x11e0b0:
    a0 = 0xffff << 16;                                          // 0x0011e0b0: lui $a0, 0xffff
    a0 = 0xfffff7ff;  // a0 | 0xf7ff                            // 0x0011e0b4: ori $a0, $a0, 0xf7ff
    func_0011dc00();  // 11dc00                                 // 0x0011e0b8: jal 0x11dc00
    a0 = s2 & a0;                                               // 0x0011e0bc: and $a0, $s2, $a0
    a0 = s1 << 2;                                               // 0x0011e0c0: sll $a0, $s1, 2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0011e0c4: ld $ra, 0x30($sp)
    a0 = (unsigned)s0 >> a0;                                    // 0x0011e0c8: dsrlv $a0, $s0, $a0
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011e0cc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011e0d0: ld $s1, 0x10($sp)
    a0 = (int64_t)a0 << 0x20;                                   // 0x0011e0d4: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x0011e0d8: dsra32 $a0, $a0, 0
    s0 = *(int64_t*)(sp);                                       // 0x0011e0dc: ld $s0, 0($sp)
    return func_0011dc10();  // Tail call                       // 0x0011e0e0: j 0x11dc10
    sp = sp + 0x40;                                             // 0x0011e0e4: addiu $sp, $sp, 0x40
label_0x11e0e8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0011e0e8: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011e0ec: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011e0f0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011e0f4: ld $s0, 0($sp)
    return;                                                     // 0x0011e0f8: jr $ra
    sp = sp + 0x40;                                             // 0x0011e0fc: addiu $sp, $sp, 0x40
}