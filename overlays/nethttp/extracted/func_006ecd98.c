void func_006ecd98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006ecd98: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006ecd9c: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006ecda0: sd $ra, 0xb0($sp)
    s1 = a0;                                                    // 0x006ecda4: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006ecda8: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006ecdac: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006ecdb0: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006ecdb4: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006ecdb8: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006ecdbc: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006ecdc0: sd $s2, 0x40($sp)
    if (s1 == 0) goto label_0x6ed028;                           // 0x006ecdc4: beqz $s1, 0x6ed028
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006ecdc8: sd $s0, 0x20($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006ecdcc: lw $v0, 8($s1)
    if (v0 != 0) goto label_0x6ed02c;                           // 0x006ecdd0: bnez $v0, 0x6ed02c
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006ecdd4: ld $ra, 0xb0($sp)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006ecdd8: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6ecdf0;                           // 0x006ecddc: bnez $v0, 0x6ecdf0
    s7 = 0;                                                     // 0x006ecde0: move $s7, $zero
    v0 = *(int32_t*)((s1) + 0x38);                              // 0x006ecde4: lw $v0, 0x38($s1)
    if (v0 == 0) goto label_0x6ecdf4;                           // 0x006ecde8: beqz $v0, 0x6ecdf4
    /* nop */                                                   // 0x006ecdec: nop 
label_0x6ecdf0:
    s7 = 1;                                                     // 0x006ecdf0: addiu $s7, $zero, 1
label_0x6ecdf4:
    func_006ed818();  // 6ed818                                 // 0x006ecdf4: jal 0x6ed818
    a0 = 1;                                                     // 0x006ecdf8: addiu $a0, $zero, 1
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x2c); goto label_0x6ece10; }  // 0x006ecdfc: bnezl $v0, 0x6ece10
    /* (delay slot executed only when the branch above is taken) */  // 0x006ece00: lw $v0, 0x2c($s1)
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006ece04: sw $zero, 0x10($sp)
    goto label_0x6ece4c;                                        // 0x006ece08: b 0x6ece4c
    *(uint32_t*)(sp) = 0;                                       // 0x006ece0c: sw $zero, 0($sp)
label_0x6ece10:
    if (v0 != 0) goto label_0x6ece24;                           // 0x006ece10: bnez $v0, 0x6ece24
    *(uint32_t*)(sp) = 0;                                       // 0x006ece14: sw $zero, 0($sp)
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006ece18: lw $v0, 0x3c($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x30); goto label_0x6ece30; }  // 0x006ece1c: beqzl $v0, 0x6ece30
    /* (delay slot executed only when the branch above is taken) */  // 0x006ece20: lw $v0, 0x30($s1)
label_0x6ece24:
    v0 = 1;                                                     // 0x006ece24: addiu $v0, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006ece28: sw $v0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006ece2c: lw $v0, 0x30($s1)
label_0x6ece30:
    if (v0 != 0) goto label_0x6ece44;                           // 0x006ece30: bnez $v0, 0x6ece44
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006ece34: sw $zero, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006ece38: lw $v0, 0x3c($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x40); goto label_0x6ece50; }  // 0x006ece3c: beqzl $v0, 0x6ece50
    /* (delay slot executed only when the branch above is taken) */  // 0x006ece40: lw $v0, 0x40($s1)
label_0x6ece44:
    v0 = 1;                                                     // 0x006ece44: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006ece48: sw $v0, 0x10($sp)
label_0x6ece4c:
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006ece4c: lw $v0, 0x40($s1)
label_0x6ece50:
    s0 = s1 + 0x40;                                             // 0x006ece50: addiu $s0, $s1, 0x40
    if (v0 == 0) goto label_0x6ece64;                           // 0x006ece54: beqz $v0, 0x6ece64
    s5 = 0;                                                     // 0x006ece58: move $s5, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ece5c: lw $v0, 4($s0)
    s5 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ece60: sltu $s5, $zero, $v0
label_0x6ece64:
    if (s5 == 0) goto label_0x6ece80;                           // 0x006ece64: beqz $s5, 0x6ece80
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006ece68: sw $zero, 8($sp)
    func_006f7bb8();  // 6f7bb8                                 // 0x006ece6c: jal 0x6f7bb8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ece70: lw $a0, 4($s0)
    v0 = v0 << 3;                                               // 0x006ece74: sll $v0, $v0, 3
    v0 = (v0 < 0x201) ? 1 : 0;                                  // 0x006ece78: slti $v0, $v0, 0x201
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ece7c: sw $v0, 8($sp)
label_0x6ece80:
    if (s5 == 0) goto label_0x6ece9c;                           // 0x006ece80: beqz $s5, 0x6ece9c
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006ece84: sw $zero, 0xc($sp)
    func_006f7bb8();  // 6f7bb8                                 // 0x006ece88: jal 0x6f7bb8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ece8c: lw $a0, 4($s0)
    v0 = v0 << 3;                                               // 0x006ece90: sll $v0, $v0, 3
    v0 = (v0 < 0x401) ? 1 : 0;                                  // 0x006ece94: slti $v0, $v0, 0x401
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006ece98: sw $v0, 0xc($sp)
label_0x6ece9c:
    v0 = *(int32_t*)((s1) + 0x48);                              // 0x006ece9c: lw $v0, 0x48($s1)
    s0 = s1 + 0x48;                                             // 0x006ecea0: addiu $s0, $s1, 0x48
    if (v0 == 0) goto label_0x6eceb4;                           // 0x006ecea4: beqz $v0, 0x6eceb4
    s6 = 0;                                                     // 0x006ecea8: move $s6, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006eceac: lw $v0, 4($s0)
    s6 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006eceb0: sltu $s6, $zero, $v0
label_0x6eceb4:
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006eceb4: lw $v0, 0x50($s1)
    s0 = s1 + 0x50;                                             // 0x006eceb8: addiu $s0, $s1, 0x50
    if (v0 == 0) goto label_0x6eced0;                           // 0x006ecebc: beqz $v0, 0x6eced0
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006ecec0: sw $zero, 4($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ecec4: lw $v0, 4($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ecec8: sltu $v0, $zero, $v0
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006ececc: sw $v0, 4($sp)
label_0x6eced0:
    v0 = *(int32_t*)((s1) + 0x58);                              // 0x006eced0: lw $v0, 0x58($s1)
    s0 = s1 + 0x58;                                             // 0x006eced4: addiu $s0, $s1, 0x58
    if (v0 == 0) goto label_0x6ecee8;                           // 0x006eced8: beqz $v0, 0x6ecee8
    s4 = 0;                                                     // 0x006ecedc: move $s4, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ecee0: lw $v0, 4($s0)
    s4 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ecee4: sltu $s4, $zero, $v0
label_0x6ecee8:
    if (s4 == 0) goto label_0x6ecf00;                           // 0x006ecee8: beqz $s4, 0x6ecf00
    fp = 0;                                                     // 0x006eceec: move $fp, $zero
    func_006f7bb8();  // 6f7bb8                                 // 0x006ecef0: jal 0x6f7bb8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ecef4: lw $a0, 4($s0)
    v0 = v0 << 3;                                               // 0x006ecef8: sll $v0, $v0, 3
    fp = (v0 < 0x201) ? 1 : 0;                                  // 0x006ecefc: slti $fp, $v0, 0x201
label_0x6ecf00:
    v0 = *(int32_t*)((s1) + 0x60);                              // 0x006ecf00: lw $v0, 0x60($s1)
    s0 = s1 + 0x60;                                             // 0x006ecf04: addiu $s0, $s1, 0x60
    if (v0 == 0) goto label_0x6ecf18;                           // 0x006ecf08: beqz $v0, 0x6ecf18
    s3 = 0;                                                     // 0x006ecf0c: move $s3, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ecf10: lw $v0, 4($s0)
    s3 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ecf14: sltu $s3, $zero, $v0
label_0x6ecf18:
    if (s3 == 0) goto label_0x6ecf30;                           // 0x006ecf18: beqz $s3, 0x6ecf30
    v1 = 0;                                                     // 0x006ecf1c: move $v1, $zero
    func_006f7bb8();  // 6f7bb8                                 // 0x006ecf20: jal 0x6f7bb8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ecf24: lw $a0, 4($s0)
    v0 = v0 << 3;                                               // 0x006ecf28: sll $v0, $v0, 3
    v1 = (v0 < 0x201) ? 1 : 0;                                  // 0x006ecf2c: slti $v1, $v0, 0x201
label_0x6ecf30:
    s2 = 0;                                                     // 0x006ecf30: move $s2, $zero
    if (s5 != 0) goto label_0x6ecf4c;                           // 0x006ecf34: bnez $s5, 0x6ecf4c
    s0 = 0;                                                     // 0x006ecf38: move $s0, $zero
    if (s7 == 0) goto label_0x6ecf54;                           // 0x006ecf3c: beqz $s7, 0x6ecf54
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006ecf40: lw $v0, 8($sp)
    if (s6 == 0) goto label_0x6ecf54;                           // 0x006ecf44: beqz $s6, 0x6ecf54
    /* nop */                                                   // 0x006ecf48: nop 
label_0x6ecf4c:
    s2 = 1;                                                     // 0x006ecf4c: addiu $s2, $zero, 1
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006ecf50: lw $v0, 8($sp)
label_0x6ecf54:
    if (v0 != 0) goto label_0x6ecf80;                           // 0x006ecf54: bnez $v0, 0x6ecf80
    v0 = 1;                                                     // 0x006ecf58: addiu $v0, $zero, 1
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006ecf5c: lw $v0, 0xc($sp)
    if (v0 != 0) { v0 = 1; goto label_0x6ecf80; }               // 0x006ecf60: bnezl $v0, 0x6ecf80
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecf64: addiu $v0, $zero, 1
    if (s7 == 0) { v0 = *(int32_t*)((sp) + 0x10); goto label_0x6ecf88; }  // 0x006ecf68: beqzl $s7, 0x6ecf88
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecf6c: lw $v0, 0x10($sp)
    if (s6 != 0) goto label_0x6ecf80;                           // 0x006ecf70: bnez $s6, 0x6ecf80
    v0 = 1;                                                     // 0x006ecf74: addiu $v0, $zero, 1
    if (s5 == 0) { v0 = *(int32_t*)((sp) + 0x10); goto label_0x6ecf88; }  // 0x006ecf78: beqzl $s5, 0x6ecf88
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecf7c: lw $v0, 0x10($sp)
label_0x6ecf80:
    s0 = s0 | v0;                                               // 0x006ecf80: or $s0, $s0, $v0
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006ecf84: lw $v0, 0x10($sp)
label_0x6ecf88:
    if (v0 == 0) goto label_0x6ecf94;                           // 0x006ecf88: beqz $v0, 0x6ecf94
    v0 = 0x10;                                                  // 0x006ecf8c: addiu $v0, $zero, 0x10
    s0 = s0 | v0;                                               // 0x006ecf90: or $s0, $s0, $v0
label_0x6ecf94:
    v0 = *(int32_t*)(sp);                                       // 0x006ecf94: lw $v0, 0($sp)
    if (v0 == 0) goto label_0x6ecfa4;                           // 0x006ecf98: beqz $v0, 0x6ecfa4
    v0 = 0x10;                                                  // 0x006ecf9c: addiu $v0, $zero, 0x10
    s2 = s2 | v0;                                               // 0x006ecfa0: or $s2, $s2, $v0
label_0x6ecfa4:
    if (s4 == 0) goto label_0x6ecfb0;                           // 0x006ecfa4: beqz $s4, 0x6ecfb0
    v0 = 2;                                                     // 0x006ecfa8: addiu $v0, $zero, 2
    s2 = s2 | v0;                                               // 0x006ecfac: or $s2, $s2, $v0
label_0x6ecfb0:
    if (fp == 0) goto label_0x6ecfbc;                           // 0x006ecfb0: beqz $fp, 0x6ecfbc
    v0 = 2;                                                     // 0x006ecfb4: addiu $v0, $zero, 2
    s0 = s0 | v0;                                               // 0x006ecfb8: or $s0, $s0, $v0
label_0x6ecfbc:
    if (s3 == 0) goto label_0x6ecfc8;                           // 0x006ecfbc: beqz $s3, 0x6ecfc8
    v0 = 4;                                                     // 0x006ecfc0: addiu $v0, $zero, 4
    s2 = s2 | v0;                                               // 0x006ecfc4: or $s2, $s2, $v0
label_0x6ecfc8:
    if (v1 == 0) goto label_0x6ecfd4;                           // 0x006ecfc8: beqz $v1, 0x6ecfd4
    v0 = 4;                                                     // 0x006ecfcc: addiu $v0, $zero, 4
    s0 = s0 | v0;                                               // 0x006ecfd0: or $s0, $s0, $v0
label_0x6ecfd4:
    if (s5 != 0) goto label_0x6ecfe4;                           // 0x006ecfd4: bnez $s5, 0x6ecfe4
    v0 = 0x20;                                                  // 0x006ecfd8: addiu $v0, $zero, 0x20
    if (s6 == 0) { v0 = *(int32_t*)((sp) + 4); goto label_0x6ecff0; }  // 0x006ecfdc: beqzl $s6, 0x6ecff0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecfe0: lw $v0, 4($sp)
label_0x6ecfe4:
    s0 = s0 | v0;                                               // 0x006ecfe4: or $s0, $s0, $v0
    s2 = s2 | v0;                                               // 0x006ecfe8: or $s2, $s2, $v0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006ecfec: lw $v0, 4($sp)
label_0x6ecff0:
    if (v0 == 0) goto label_0x6ed000;                           // 0x006ecff0: beqz $v0, 0x6ed000
    v0 = 0x40;                                                  // 0x006ecff4: addiu $v0, $zero, 0x40
    s0 = s0 | v0;                                               // 0x006ecff8: or $s0, $s0, $v0
    s2 = s2 | v0;                                               // 0x006ecffc: or $s2, $s2, $v0
label_0x6ed000:
    func_006ed818();  // 6ed818                                 // 0x006ed000: jal 0x6ed818
    a0 = 8;                                                     // 0x006ed004: addiu $a0, $zero, 8
    if (v0 == 0) goto label_0x6ed018;                           // 0x006ed008: beqz $v0, 0x6ed018
    v0 = 0x100;                                                 // 0x006ed00c: addiu $v0, $zero, 0x100
    s0 = s0 | v0;                                               // 0x006ed010: or $s0, $s0, $v0
    s2 = s2 | v0;                                               // 0x006ed014: or $s2, $s2, $v0
label_0x6ed018:
    v0 = 1;                                                     // 0x006ed018: addiu $v0, $zero, 1
    *(uint64_t*)((s1) + 0x10) = s2;                             // 0x006ed01c: sd $s2, 0x10($s1)
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006ed020: sw $v0, 8($s1)
    *(uint64_t*)((s1) + 0x18) = s0;                             // 0x006ed024: sd $s0, 0x18($s1)
label_0x6ed028:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006ed028: ld $ra, 0xb0($sp)
label_0x6ed02c:
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006ed02c: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006ed030: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006ed034: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006ed038: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006ed03c: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006ed040: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006ed044: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006ed048: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006ed04c: ld $s0, 0x20($sp)
    return;                                                     // 0x006ed050: jr $ra
    sp = sp + 0xc0;                                             // 0x006ed054: addiu $sp, $sp, 0xc0
}