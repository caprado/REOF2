void func_006fba70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fba70: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fba74: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fba78: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006fba7c: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006fba80: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006fba84: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006fba88: sd $s5, 0x50($sp)
    s0 = a1;                                                    // 0x006fba8c: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fba90: sd $s4, 0x40($sp)
    s5 = 0;                                                     // 0x006fba94: move $s5, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006fba98: sd $ra, 0x60($sp)
    s4 = 0;                                                     // 0x006fba9c: move $s4, $zero
    func_006ccda0();  // 6ccda0                                 // 0x006fbaa0: jal 0x6ccda0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fbaa4: sd $s1, 0x10($sp)
    if (s2 != 0) goto label_0x6fbab8;                           // 0x006fbaa8: bnez $s2, 0x6fbab8
    v0 = v0 + 0x230;                                            // 0x006fbaac: addiu $v0, $v0, 0x230
    goto label_0x6fbbb8;                                        // 0x006fbab0: b 0x6fbbb8
    s5 = 0x2721;                                                // 0x006fbab4: addiu $s5, $zero, 0x2721
label_0x6fbab8:
    s1 = s0 + 8;                                                // 0x006fbab8: addiu $s1, $s0, 8
    if (s0 == 0) s1 = v0;                                       // 0x006fbabc: movz $s1, $v0, $s0
    a0 = s3;                                                    // 0x006fbac0: move $a0, $s3
    a1 = 0x3e8;                                                 // 0x006fbac4: addiu $a1, $zero, 0x3e8
    func_0010fe58();  // 10fe58                                 // 0x006fbac8: jal 0x10fe58
    s2 = s2 + 8;                                                // 0x006fbacc: addiu $s2, $s2, 8
    a2 = v0 << 5;  // 64-bit                                    // 0x006fbad0: dsll $a2, $v0, 5
    a0 = s3;                                                    // 0x006fbad4: move $a0, $s3
    a2 = a2 - v0;  // 64-bit                                    // 0x006fbad8: dsubu $a2, $a2, $v0
    v1 = a2 << 6;  // 64-bit                                    // 0x006fbadc: dsll $v1, $a2, 6
    v1 = v1 - a2;  // 64-bit                                    // 0x006fbae0: dsubu $v1, $v1, $a2
    v1 = v1 << 3;  // 64-bit                                    // 0x006fbae4: dsll $v1, $v1, 3
    v1 = v1 + v0;  // 64-bit                                    // 0x006fbae8: daddu $v1, $v1, $v0
    s0 = (int64_t)v1 << 0x26;                                   // 0x006fbaec: dsll32 $s0, $v1, 6
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006fbaf0: dsra32 $s0, $s0, 0
    func_0010f7c0();  // 10f7c0                                 // 0x006fbaf4: jal 0x10f7c0
    a1 = 0x3e8;                                                 // 0x006fbaf8: addiu $a1, $zero, 0x3e8
    a1 = *(int32_t*)(s1);                                       // 0x006fbafc: lw $a1, 0($s1)
    v1 = -1;                                                    // 0x006fbb00: addiu $v1, $zero, -1
    a0 = -s0;                                                   // 0x006fbb04: negu $a0, $s0
    a2 = (int64_t)v0 << 0x20;                                   // 0x006fbb08: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006fbb0c: dsra32 $a2, $a2, 0
    v1 = (v1 < a1) ? 1 : 0;                                     // 0x006fbb10: slt $v1, $v1, $a1
    if (v1 == 0) s0 = a0;                                       // 0x006fbb14: movz $s0, $a0, $v1
    if (s0 >= 0) goto label_0x6fbb44;                           // 0x006fbb18: bgez $s0, 0x6fbb44
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006fbb1c: lw $v1, 8($s1)
    v0 = -s0;                                                   // 0x006fbb20: negu $v0, $s0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006fbb24: sltu $v0, $v1, $v0
    if (v0 == 0) goto label_0x6fbb44;                           // 0x006fbb28: beqz $v0, 0x6fbb44
    v0 = 0x3b9a << 16;                                          // 0x006fbb2c: lui $v0, 0x3b9a
    a2 = a2 + -1;                                               // 0x006fbb30: addiu $a2, $a2, -1
    v0 = 0x3b9aca00;  // v0 | 0xca00                            // 0x006fbb34: ori $v0, $v0, 0xca00
    v0 = s0 + v0;                                               // 0x006fbb38: addu $v0, $s0, $v0
    goto label_0x6fbb6c;                                        // 0x006fbb3c: b 0x6fbb6c
    v0 = v1 + v0;                                               // 0x006fbb40: addu $v0, $v1, $v0
label_0x6fbb44:
    v0 = 0x3b9a << 16;                                          // 0x006fbb44: lui $v0, 0x3b9a
    a0 = v1 + s0;                                               // 0x006fbb48: addu $a0, $v1, $s0
    v0 = 0x3b9ac9ff;  // v0 | 0xc9ff                            // 0x006fbb4c: ori $v0, $v0, 0xc9ff
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006fbb50: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6fbb70;                           // 0x006fbb54: beqz $v0, 0x6fbb70
    *(uint32_t*)((s2) + 8) = a0;                                // 0x006fbb58: sw $a0, 8($s2)
    v0 = 0xc465 << 16;                                          // 0x006fbb5c: lui $v0, 0xc465
    a2 = a2 + 1;                                                // 0x006fbb60: addiu $a2, $a2, 1
    v0 = 0xc4653600;  // v0 | 0x3600                            // 0x006fbb64: ori $v0, $v0, 0x3600
    v0 = a0 + v0;                                               // 0x006fbb68: addu $v0, $a0, $v0
label_0x6fbb6c:
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006fbb6c: sw $v0, 8($s2)
label_0x6fbb70:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006fbb70: lw $v1, 4($s1)
    v0 = v1 + a2;                                               // 0x006fbb74: addu $v0, $v1, $a2
    if (a2 <= 0) goto label_0x6fbb94;                           // 0x006fbb78: blez $a2, 0x6fbb94
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006fbb7c: sw $v0, 4($s2)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006fbb80: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6fbb94;                           // 0x006fbb84: beqz $v0, 0x6fbb94
    /* nop */                                                   // 0x006fbb88: nop 
    goto label_0x6fbbac;                                        // 0x006fbb8c: b 0x6fbbac
    s4 = 1;                                                     // 0x006fbb90: addiu $s4, $zero, 1
label_0x6fbb94:
    if (a2 >= 0) { v0 = *(int32_t*)(s1); goto label_0x6fbbb0; } // 0x006fbb94: bgezl $a2, 0x6fbbb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fbb98: lw $v0, 0($s1)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006fbb9c: lw $v0, 4($s2)
    s4 = -1;                                                    // 0x006fbba0: addiu $s4, $zero, -1
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006fbba4: sltu $v0, $v1, $v0
    if (v0 == 0) s4 = 0;                                        // 0x006fbba8: movz $s4, $zero, $v0
label_0x6fbbac:
    v0 = *(int32_t*)(s1);                                       // 0x006fbbac: lw $v0, 0($s1)
label_0x6fbbb0:
    v0 = v0 + s4;                                               // 0x006fbbb0: addu $v0, $v0, $s4
    *(uint32_t*)(s2) = v0;                                      // 0x006fbbb4: sw $v0, 0($s2)
label_0x6fbbb8:
    v0 = s5;                                                    // 0x006fbbb8: move $v0, $s5
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fbbbc: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fbbc0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fbbc4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fbbc8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fbbcc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fbbd0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fbbd4: ld $s0, 0($sp)
    return;                                                     // 0x006fbbd8: jr $ra
    sp = sp + 0x70;                                             // 0x006fbbdc: addiu $sp, $sp, 0x70
}