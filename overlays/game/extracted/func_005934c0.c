void func_005934c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005934c0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005934c4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005934c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005934cc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x005934d0: lbu $a1, 0xfd4($a0)
    if (a1 == v1) goto label_0x59356c;                          // 0x005934d4: beq $a1, $v1, 0x59356c
    s0 = a0;                                                    // 0x005934d8: move $s0, $a0
    v1 = 2;                                                     // 0x005934dc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x593530;                          // 0x005934e0: beq $a1, $v1, 0x593530
    a0 = s0;                                                    // 0x005934e4: move $a0, $s0
    v1 = 1;                                                     // 0x005934e8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x59350c;                          // 0x005934ec: beq $a1, $v1, 0x59350c
    /* nop */                                                   // 0x005934f0: nop 
    if (a1 == 0) goto label_0x593504;                           // 0x005934f4: beqz $a1, 0x593504
    /* nop */                                                   // 0x005934f8: nop 
    goto label_0x593578;                                        // 0x005934fc: b 0x593578
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593500: ld $ra, 0x10($sp)
label_0x593504:
    v0 = a1 + 1;                                                // 0x00593504: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x00593508: sb $v0, 0xfd4($s0)
label_0x59350c:
    v0 = *(uint8_t*)((s0) + 0xfd4);                             // 0x0059350c: lbu $v0, 0xfd4($s0)
    a0 = s0;                                                    // 0x00593510: move $a0, $s0
    a1 = 1;                                                     // 0x00593514: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x00593518: addiu $v0, $v0, 1
    func_00623c40();  // 623c40                                 // 0x0059351c: jal 0x623c40
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x00593520: sb $v0, 0xfd4($s0)
    func_00640870();  // 640870                                 // 0x00593524: jal 0x640870
    a0 = s0;                                                    // 0x00593528: move $a0, $s0
    a0 = s0;                                                    // 0x0059352c: move $a0, $s0
label_0x593530:
    func_00640870();  // 640870                                 // 0x00593530: jal 0x640870
    /* nop */                                                   // 0x00593534: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00593538: lbu $a0, 9($s0)
    v1 = 0x34;                                                  // 0x0059353c: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x593558;                          // 0x00593540: beq $a0, $v1, 0x593558
    /* nop */                                                   // 0x00593544: nop 
    if (a0 == 0) goto label_0x593558;                           // 0x00593548: beqz $a0, 0x593558
    /* nop */                                                   // 0x0059354c: nop 
    goto label_0x593574;                                        // 0x00593550: b 0x593574
    /* nop */                                                   // 0x00593554: nop 
label_0x593558:
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593558: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x0059355c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593560: sb $v1, 0xfd4($s0)
    goto label_0x593574;                                        // 0x00593564: b 0x593574
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x00593568: sb $zero, 0xfe8($s0)
label_0x59356c:
    func_00640870();  // 640870                                 // 0x0059356c: jal 0x640870
    /* nop */                                                   // 0x00593570: nop 
label_0x593574:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593574: ld $ra, 0x10($sp)
label_0x593578:
    s0 = *(vec128_t*)(sp);                                      // 0x00593578: lq $s0, 0($sp)
    return;                                                     // 0x0059357c: jr $ra
    sp = sp + 0x20;                                             // 0x00593580: addiu $sp, $sp, 0x20
}