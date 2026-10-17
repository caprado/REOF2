void func_00576520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00576520: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00576524: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00576528: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057652c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00576530: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00576534: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00576538: move $s1, $a1
    func_00576d50();  // 576d50                                 // 0x0057653c: jal 0x576d50
    s0 = 0;                                                     // 0x00576540: move $s0, $zero
    v0 = v0 & 0xff;                                             // 0x00576544: andi $v0, $v0, 0xff
    a0 = 1;                                                     // 0x00576548: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x576564;                          // 0x0057654c: beq $v0, $a0, 0x576564
    /* nop */                                                   // 0x00576550: nop 
    if (v0 == 0) goto label_0x5765ec;                           // 0x00576554: beqz $v0, 0x5765ec
    v1 = 0x2f;                                                  // 0x00576558: addiu $v1, $zero, 0x2f
    goto label_0x57656c;                                        // 0x0057655c: b 0x57656c
    /* nop */                                                   // 0x00576560: nop 
label_0x576564:
    goto label_0x5765f0;                                        // 0x00576564: b 0x5765f0
    v0 = s2 + 6;                                                // 0x00576568: addiu $v0, $s2, 6
label_0x57656c:
    if (s0 == a0) goto label_0x5765bc;                          // 0x0057656c: beq $s0, $a0, 0x5765bc
    v0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x00576570: sltu $v0, $s2, $s1
    if (s0 == 0) goto label_0x576584;                           // 0x00576574: beqz $s0, 0x576584
    v0 = s2 + 1;                                                // 0x00576578: addiu $v0, $s2, 1
    goto label_0x5765e4;                                        // 0x0057657c: b 0x5765e4
    s2 = s2 + 1;                                                // 0x00576580: addiu $s2, $s2, 1
label_0x576584:
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x00576584: sltu $v0, $v0, $s1
    if (v0 != 0) goto label_0x576598;                           // 0x00576588: bnez $v0, 0x576598
    /* nop */                                                   // 0x0057658c: nop 
    goto label_0x5765f0;                                        // 0x00576590: b 0x5765f0
    v0 = 0;                                                     // 0x00576594: move $v0, $zero
label_0x576598:
    v0 = *(int8_t*)(s2);                                        // 0x00576598: lb $v0, 0($s2)
    if (v0 != v1) goto label_0x5765e0;                          // 0x0057659c: bne $v0, $v1, 0x5765e0
    /* nop */                                                   // 0x005765a0: nop 
    v0 = *(int8_t*)((s2) + 1);                                  // 0x005765a4: lb $v0, 1($s2)
    if (v0 != v1) goto label_0x5765e0;                          // 0x005765a8: bne $v0, $v1, 0x5765e0
    /* nop */                                                   // 0x005765ac: nop 
    s0 = s0 + 1;                                                // 0x005765b0: addiu $s0, $s0, 1
    goto label_0x5765e0;                                        // 0x005765b4: b 0x5765e0
    s2 = s2 + 1;                                                // 0x005765b8: addiu $s2, $s2, 1
label_0x5765bc:
    if (v0 != 0) goto label_0x5765cc;                           // 0x005765bc: bnez $v0, 0x5765cc
    /* nop */                                                   // 0x005765c0: nop 
    goto label_0x5765f0;                                        // 0x005765c4: b 0x5765f0
    v0 = 0;                                                     // 0x005765c8: move $v0, $zero
label_0x5765cc:
    v0 = *(int8_t*)(s2);                                        // 0x005765cc: lb $v0, 0($s2)
    if (v0 != v1) goto label_0x5765e0;                          // 0x005765d0: bne $v0, $v1, 0x5765e0
    v0 = s2;                                                    // 0x005765d4: move $v0, $s2
    goto label_0x5765f4;                                        // 0x005765d8: b 0x5765f4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005765dc: ld $ra, 0x30($sp)
label_0x5765e0:
    s2 = s2 + 1;                                                // 0x005765e0: addiu $s2, $s2, 1
label_0x5765e4:
    goto label_0x57656c;                                        // 0x005765e4: b 0x57656c
    /* nop */                                                   // 0x005765e8: nop 
label_0x5765ec:
    v0 = 0;                                                     // 0x005765ec: move $v0, $zero
label_0x5765f0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005765f0: ld $ra, 0x30($sp)
label_0x5765f4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005765f4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005765f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005765fc: lq $s0, 0($sp)
    return;                                                     // 0x00576600: jr $ra
    sp = sp + 0x40;                                             // 0x00576604: addiu $sp, $sp, 0x40
}