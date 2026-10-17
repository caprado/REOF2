void func_0056fa70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x0056fa70: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0056fa74: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s1;                             // 0x0056fa78: sq $s1, 0x50($sp)
    s1 = a0;                                                    // 0x0056fa7c: move $s1, $a0
    *(vec128_t*)((sp) + 0x40) = s0;                             // 0x0056fa80: sq $s0, 0x40($sp)
    a0 = sp + 0x70;                                             // 0x0056fa84: addiu $a0, $sp, 0x70
    func_005763b0();  // 5763b0                                 // 0x0056fa88: jal 0x5763b0
    a1 = s1 + 4;                                                // 0x0056fa8c: addiu $a1, $s1, 4
    func_0056eff0();  // 56eff0                                 // 0x0056fa90: jal 0x56eff0
    /* nop */                                                   // 0x0056fa94: nop 
    a0 = v0;                                                    // 0x0056fa98: move $a0, $v0
    func_00576930();  // 576930                                 // 0x0056fa9c: jal 0x576930
    a1 = sp + 0x70;                                             // 0x0056faa0: addiu $a1, $sp, 0x70
    if (v0 != 0) goto label_0x56fac4;                           // 0x0056faa4: bnez $v0, 0x56fac4
    a0 = 6;                                                     // 0x0056faa8: addiu $a0, $zero, 6
    v1 = 2;                                                     // 0x0056faac: addiu $v1, $zero, 2
    *(uint32_t*)((s1) + 0x104) = a0;                            // 0x0056fab0: sw $a0, 0x104($s1)
    *(uint8_t*)((s1) + 0x124) = v1;                             // 0x0056fab4: sb $v1, 0x124($s1)
    *(uint8_t*)((s1) + 0x125) = 0;                              // 0x0056fab8: sb $zero, 0x125($s1)
    goto label_0x56fbcc;                                        // 0x0056fabc: b 0x56fbcc
    *(uint32_t*)((s1) + 0x114) = 0;                             // 0x0056fac0: sw $zero, 0x114($s1)
label_0x56fac4:
    a1 = *(int8_t*)((s1) + 0x10c);                              // 0x0056fac4: lb $a1, 0x10c($s1)
    a0 = sp + 0x70;                                             // 0x0056fac8: addiu $a0, $sp, 0x70
    func_0056f3e0();  // 56f3e0                                 // 0x0056facc: jal 0x56f3e0
    a2 = s1 + 0x108;                                            // 0x0056fad0: addiu $a2, $s1, 0x108
    s0 = v0;                                                    // 0x0056fad4: move $s0, $v0
    if (s0 != 0) goto label_0x56faf4;                           // 0x0056fad8: bnez $s0, 0x56faf4
    a0 = 6;                                                     // 0x0056fadc: addiu $a0, $zero, 6
    v1 = 8;                                                     // 0x0056fae0: addiu $v1, $zero, 8
    *(uint32_t*)((s1) + 0x104) = a0;                            // 0x0056fae4: sw $a0, 0x104($s1)
    *(uint8_t*)((s1) + 0x124) = v1;                             // 0x0056fae8: sb $v1, 0x124($s1)
    goto label_0x56fbcc;                                        // 0x0056faec: b 0x56fbcc
    *(uint8_t*)((s1) + 0x125) = 0;                              // 0x0056faf0: sb $zero, 0x125($s1)
label_0x56faf4:
    *(uint32_t*)((s1) + 0x114) = s0;                            // 0x0056faf4: sw $s0, 0x114($s1)
    v1 = 6;                                                     // 0x0056faf8: addiu $v1, $zero, 6
    a0 = *(int32_t*)((s0) + 0x104);                             // 0x0056fafc: lw $a0, 0x104($s0)
    if (a0 == v1) goto label_0x56fbcc;                          // 0x0056fb00: beq $a0, $v1, 0x56fbcc
    v1 = 3;                                                     // 0x0056fb04: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x56fb30;                          // 0x0056fb08: beq $a0, $v1, 0x56fb30
    /* nop */                                                   // 0x0056fb0c: nop 
    v1 = 2;                                                     // 0x0056fb10: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x56fb24;                          // 0x0056fb14: beq $a0, $v1, 0x56fb24
    v1 = 5;                                                     // 0x0056fb18: addiu $v1, $zero, 5
    goto label_0x56fbd0;                                        // 0x0056fb1c: b 0x56fbd0
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0056fb20: ld $ra, 0x60($sp)
label_0x56fb24:
    *(uint32_t*)((s1) + 0x104) = v1;                            // 0x0056fb24: sw $v1, 0x104($s1)
    goto label_0x56fbcc;                                        // 0x0056fb28: b 0x56fbcc
    *(uint32_t*)((s1) + 0x118) = 0;                             // 0x0056fb2c: sw $zero, 0x118($s1)
label_0x56fb30:
    func_00701950();  // 701950                                 // 0x0056fb30: jal 0x701950
    *(uint32_t*)((s1) + 0x104) = v1;                            // 0x0056fb34: sw $v1, 0x104($s1)
    *(uint32_t*)((s1) + 0x118) = v0;                            // 0x0056fb38: sw $v0, 0x118($s1)
    v1 = 6;                                                     // 0x0056fb3c: addiu $v1, $zero, 6
    a0 = *(int8_t*)((s1) + 0x10c);                              // 0x0056fb40: lb $a0, 0x10c($s1)
    if (a0 == v1) goto label_0x56fb5c;                          // 0x0056fb44: beq $a0, $v1, 0x56fb5c
    a1 = 1;                                                     // 0x0056fb48: addiu $a1, $zero, 1
    v1 = 2;                                                     // 0x0056fb4c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x56fb5c;                          // 0x0056fb50: beq $a0, $v1, 0x56fb5c
    /* nop */                                                   // 0x0056fb54: nop 
    a1 = 0;                                                     // 0x0056fb58: move $a1, $zero
label_0x56fb5c:
    t2 = *(int32_t*)((s1) + 0x110);                             // 0x0056fb5c: lw $t2, 0x110($s1)
    v1 = a0 ^ 3;                                                // 0x0056fb60: xori $v1, $a0, 3
    t1 = (int64_t)a1 << 0x38;                                   // 0x0056fb64: dsll32 $t1, $a1, 0x18
    a2 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x0056fb68: sltiu $a2, $v1, 1
    at = 4 << 16;                                               // 0x0056fb6c: lui $at, 4
    a3 = 0x67 << 16;                                            // 0x0056fb70: lui $a3, 0x67
    t0 = 0x67 << 16;                                            // 0x0056fb74: lui $t0, 0x67
    a0 = v0;                                                    // 0x0056fb78: move $a0, $v0
    at = 0x0004bf5c;  // at | 0xbf5c                            // 0x0056fb7c: ori $at, $at, 0xbf5c
    v1 = 1;                                                     // 0x0056fb80: addiu $v1, $zero, 1
    t1 = (int64_t)t1 >> 0x38;                                   // 0x0056fb84: dsra32 $t1, $t1, 0x18
    a1 = s0 + 4;                                                // 0x0056fb88: addiu $a1, $s0, 4
    *(uint64_t*)(sp) = t2;                                      // 0x0056fb8c: sd $t2, 0($sp)
    a3 = 0x00672680;  // a3 + 0x2680                            // 0x0056fb90: addiu $a3, $a3, 0x2680
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x0056fb94: sd $zero, 8($sp)
    t0 = 0x00672570;  // t0 + 0x2570                            // 0x0056fb98: addiu $t0, $t0, 0x2570
    *(uint64_t*)((sp) + 0x10) = 0;                              // 0x0056fb9c: sd $zero, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = 0;                              // 0x0056fba0: sd $zero, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = 0;                              // 0x0056fba4: sd $zero, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = a2;                             // 0x0056fba8: sd $a2, 0x28($sp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056fbac: lw $v0, -0x5d98($gp)
    v0 = v0 + at;                                               // 0x0056fbb0: addu $v0, $v0, $at
    *(uint64_t*)((sp) + 0x30) = v0;                             // 0x0056fbb4: sd $v0, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = v1;                             // 0x0056fbb8: sd $v1, 0x38($sp)
    t2 = *(int32_t*)((s0) + 0x10c);                             // 0x0056fbbc: lw $t2, 0x10c($s0)
    a2 = g_0024b388;  // Global at 0x0024b388 (gp-0x5d68)       // 0x0056fbc0: lb $a2, -0x5d68($gp)
    func_0056f960();  // 56f960                                 // 0x0056fbc4: jal 0x56f960
    t3 = 0 | 0x8000;                                            // 0x0056fbc8: ori $t3, $zero, 0x8000
label_0x56fbcc:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0056fbcc: ld $ra, 0x60($sp)
label_0x56fbd0:
    s1 = *(vec128_t*)((sp) + 0x50);                             // 0x0056fbd0: lq $s1, 0x50($sp)
    s0 = *(vec128_t*)((sp) + 0x40);                             // 0x0056fbd4: lq $s0, 0x40($sp)
    return;                                                     // 0x0056fbd8: jr $ra
    sp = sp + 0x170;                                            // 0x0056fbdc: addiu $sp, $sp, 0x170
}