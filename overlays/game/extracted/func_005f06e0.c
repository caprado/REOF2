void func_005f06e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f06e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f06e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f06e8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005f06ec: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x5f07dc;                           // 0x005f06f0: beqz $v1, 0x5f07dc
    s0 = a0;                                                    // 0x005f06f4: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005f06f8: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x005f06fc: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005f0700: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x005f0704: sb $v0, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005f0708: sb $zero, 0xa($s0)
    func_006159e0();  // 6159e0                                 // 0x005f070c: jal 0x6159e0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005f0710: sb $zero, 0xb($s0)
    if (v0 != 0) goto label_0x5f0738;                           // 0x005f0714: bnez $v0, 0x5f0738
    /* nop */                                                   // 0x005f0718: nop 
    v0 = 1;                                                     // 0x005f071c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005f0720: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005f0724: sb $v0, 8($s0)
    func_005f0dd0();  // 5f0dd0                                 // 0x005f0728: jal 0x5f0dd0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005f072c: sb $zero, 9($s0)
    goto label_0x5f07e0;                                        // 0x005f0730: b 0x5f07e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f0734: ld $ra, 0x10($sp)
label_0x5f0738:
    a0 = *(uint8_t*)((s0) + 0xc42);                             // 0x005f0738: lbu $a0, 0xc42($s0)
    v0 = 2;                                                     // 0x005f073c: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x5f0774;                          // 0x005f0740: bne $a0, $v0, 0x5f0774
    v0 = a0 << 2;                                               // 0x005f0744: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x005f0748: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x005f074c: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005f0750: addu $v0, $v0, $s0
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005f0754: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005f0758: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5f07b0;                           // 0x005f075c: beqz $at, 0x5f07b0
    /* nop */                                                   // 0x005f0760: nop 
    func_005f05b0();  // 5f05b0                                 // 0x005f0764: jal 0x5f05b0
    a0 = s0;                                                    // 0x005f0768: move $a0, $s0
    goto label_0x5f07dc;                                        // 0x005f076c: b 0x5f07dc
    /* nop */                                                   // 0x005f0770: nop 
label_0x5f0774:
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x005f0774: lbu $v0, 0xc43($s0)
    v1 = a0 << 2;                                               // 0x005f0778: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005f077c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005f0780: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005f0784: addu $v1, $v1, $s0
    v0 = v0 << 1;                                               // 0x005f0788: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x005f078c: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005f0790: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005f0794: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5f07b0;                           // 0x005f0798: beqz $at, 0x5f07b0
    /* nop */                                                   // 0x005f079c: nop 
    func_005f05b0();  // 5f05b0                                 // 0x005f07a0: jal 0x5f05b0
    a0 = s0;                                                    // 0x005f07a4: move $a0, $s0
    goto label_0x5f07dc;                                        // 0x005f07a8: b 0x5f07dc
    /* nop */                                                   // 0x005f07ac: nop 
label_0x5f07b0:
    func_005f1230();  // 5f1230                                 // 0x005f07b0: jal 0x5f1230
    a0 = s0;                                                    // 0x005f07b4: move $a0, $s0
    if (v0 != 0) goto label_0x5f07dc;                           // 0x005f07b8: bnez $v0, 0x5f07dc
    v1 = 1;                                                     // 0x005f07bc: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x005f07c0: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005f07c4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005f07c8: move $a0, $s0
    func_005f0dd0();  // 5f0dd0                                 // 0x005f07cc: jal 0x5f0dd0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005f07d0: sb $v0, 9($s0)
    v1 = 1;                                                     // 0x005f07d4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005f07d8: sb $v1, 0xc54($s0)
label_0x5f07dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f07dc: ld $ra, 0x10($sp)
label_0x5f07e0:
    s0 = *(vec128_t*)(sp);                                      // 0x005f07e0: lq $s0, 0($sp)
    return;                                                     // 0x005f07e4: jr $ra
    sp = sp + 0x20;                                             // 0x005f07e8: addiu $sp, $sp, 0x20
}