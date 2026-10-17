void func_0056fbe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x0056fbe0: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0056fbe4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s1;                             // 0x0056fbe8: sq $s1, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s0;                             // 0x0056fbec: sq $s0, 0x40($sp)
    s0 = a0;                                                    // 0x0056fbf0: move $s0, $a0
    a0 = sp + 0x70;                                             // 0x0056fbf4: addiu $a0, $sp, 0x70
    func_005763b0();  // 5763b0                                 // 0x0056fbf8: jal 0x5763b0
    a1 = s0 + 4;                                                // 0x0056fbfc: addiu $a1, $s0, 4
    func_0056eff0();  // 56eff0                                 // 0x0056fc00: jal 0x56eff0
    /* nop */                                                   // 0x0056fc04: nop 
    a0 = v0;                                                    // 0x0056fc08: move $a0, $v0
    func_00576930();  // 576930                                 // 0x0056fc0c: jal 0x576930
    a1 = sp + 0x70;                                             // 0x0056fc10: addiu $a1, $sp, 0x70
    if (v0 != 0) goto label_0x56fc34;                           // 0x0056fc14: bnez $v0, 0x56fc34
    a0 = 6;                                                     // 0x0056fc18: addiu $a0, $zero, 6
    v1 = 2;                                                     // 0x0056fc1c: addiu $v1, $zero, 2
    *(uint32_t*)((s0) + 0x104) = a0;                            // 0x0056fc20: sw $a0, 0x104($s0)
    *(uint8_t*)((s0) + 0x124) = v1;                             // 0x0056fc24: sb $v1, 0x124($s0)
    *(uint8_t*)((s0) + 0x125) = 0;                              // 0x0056fc28: sb $zero, 0x125($s0)
    goto label_0x56fd04;                                        // 0x0056fc2c: b 0x56fd04
    *(uint32_t*)((s0) + 0x114) = 0;                             // 0x0056fc30: sw $zero, 0x114($s0)
label_0x56fc34:
    a1 = *(int8_t*)((s0) + 0x10c);                              // 0x0056fc34: lb $a1, 0x10c($s0)
    a0 = sp + 0x70;                                             // 0x0056fc38: addiu $a0, $sp, 0x70
    func_0056f550();  // 56f550                                 // 0x0056fc3c: jal 0x56f550
    a2 = s0 + 0x108;                                            // 0x0056fc40: addiu $a2, $s0, 0x108
    s1 = v0;                                                    // 0x0056fc44: move $s1, $v0
    if (s1 == 0) goto label_0x56fd04;                           // 0x0056fc48: beqz $s1, 0x56fd04
    /* nop */                                                   // 0x0056fc4c: nop 
    *(uint32_t*)((s0) + 0x114) = s1;                            // 0x0056fc50: sw $s1, 0x114($s0)
    v1 = 6;                                                     // 0x0056fc54: addiu $v1, $zero, 6
    a0 = *(int32_t*)((s1) + 0x104);                             // 0x0056fc58: lw $a0, 0x104($s1)
    if (a0 == v1) goto label_0x56fd04;                          // 0x0056fc5c: beq $a0, $v1, 0x56fd04
    v1 = 3;                                                     // 0x0056fc60: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x56fc8c;                          // 0x0056fc64: beq $a0, $v1, 0x56fc8c
    /* nop */                                                   // 0x0056fc68: nop 
    v1 = 2;                                                     // 0x0056fc6c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x56fc80;                          // 0x0056fc70: beq $a0, $v1, 0x56fc80
    v1 = 5;                                                     // 0x0056fc74: addiu $v1, $zero, 5
    goto label_0x56fd08;                                        // 0x0056fc78: b 0x56fd08
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0056fc7c: ld $ra, 0x60($sp)
label_0x56fc80:
    *(uint32_t*)((s0) + 0x104) = v1;                            // 0x0056fc80: sw $v1, 0x104($s0)
    goto label_0x56fd04;                                        // 0x0056fc84: b 0x56fd04
    *(uint32_t*)((s0) + 0x118) = 0;                             // 0x0056fc88: sw $zero, 0x118($s0)
label_0x56fc8c:
    func_00701950();  // 701950                                 // 0x0056fc8c: jal 0x701950
    *(uint32_t*)((s0) + 0x104) = v1;                            // 0x0056fc90: sw $v1, 0x104($s0)
    *(uint32_t*)((s0) + 0x118) = v0;                            // 0x0056fc94: sw $v0, 0x118($s0)
    a3 = 0x67 << 16;                                            // 0x0056fc98: lui $a3, 0x67
    a2 = *(int32_t*)((s0) + 0x110);                             // 0x0056fc9c: lw $a2, 0x110($s0)
    t0 = 0x67 << 16;                                            // 0x0056fca0: lui $t0, 0x67
    a0 = v0;                                                    // 0x0056fca4: move $a0, $v0
    at = 0x67 << 16;                                            // 0x0056fca8: lui $at, 0x67
    v1 = 0x0024b330;  // gp-0x5dc0                              // 0x0056fcac: addiu $v1, $gp, -0x5dc0
    a1 = s1 + 4;                                                // 0x0056fcb0: addiu $a1, $s1, 4
    a3 = 0x00672680;  // a3 + 0x2680                            // 0x0056fcb4: addiu $a3, $a3, 0x2680
    t0 = 0x00672570;  // t0 + 0x2570                            // 0x0056fcb8: addiu $t0, $t0, 0x2570
    t3 = 0x4000;                                                // 0x0056fcbc: addiu $t3, $zero, 0x4000
    *(uint64_t*)(sp) = a2;                                      // 0x0056fcc0: sd $a2, 0($sp)
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x0056fcc4: sd $zero, 8($sp)
    *(uint64_t*)((sp) + 0x10) = 0;                              // 0x0056fcc8: sd $zero, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = 0;                              // 0x0056fccc: sd $zero, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = 0;                              // 0x0056fcd0: sd $zero, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = 0;                              // 0x0056fcd4: sd $zero, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = 0;                              // 0x0056fcd8: sd $zero, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = 0;                              // 0x0056fcdc: sd $zero, 0x38($sp)
    v0 = *(int8_t*)((v0) + 0x46);                               // 0x0056fce0: lb $v0, 0x46($v0)
    t1 = g_00671a30;  // Global at 0x00671a30                   // 0x0056fce4: lbu $t1, 0x1a30($at)
    a2 = g_0024b388;  // Global at 0x0024b388 (gp-0x5d68)       // 0x0056fce8: lb $a2, -0x5d68($gp)
    v0 = v0 << 2;                                               // 0x0056fcec: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0056fcf0: addu $v0, $v1, $v0
    t1 = t1 ^ 5;                                                // 0x0056fcf4: xori $t1, $t1, 5
    t2 = *(int32_t*)(v0);                                       // 0x0056fcf8: lw $t2, 0($v0)
    func_0056f960();  // 56f960                                 // 0x0056fcfc: jal 0x56f960
    t1 = ((unsigned)t1 < (unsigned)1) ? 1 : 0;                  // 0x0056fd00: sltiu $t1, $t1, 1
label_0x56fd04:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0056fd04: ld $ra, 0x60($sp)
label_0x56fd08:
    s1 = *(vec128_t*)((sp) + 0x50);                             // 0x0056fd08: lq $s1, 0x50($sp)
    s0 = *(vec128_t*)((sp) + 0x40);                             // 0x0056fd0c: lq $s0, 0x40($sp)
    return;                                                     // 0x0056fd10: jr $ra
    sp = sp + 0x170;                                            // 0x0056fd14: addiu $sp, $sp, 0x170
}