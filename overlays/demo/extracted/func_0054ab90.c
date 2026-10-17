void func_0054ab90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054ab90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054ab94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054ab98: sq $s0, 0($sp)
    if (a1 == 0) goto label_0x54ac7c;                           // 0x0054ab9c: beqz $a1, 0x54ac7c
    s0 = 0;                                                     // 0x0054aba0: move $s0, $zero
    a1 = *(int32_t*)((a0) + 0x6c);                              // 0x0054aba4: lw $a1, 0x6c($a0)
    v1 = 3;                                                     // 0x0054aba8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x54ac58;                          // 0x0054abac: beq $a1, $v1, 0x54ac58
    v0 = 2;                                                     // 0x0054abb0: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x54ac2c;                          // 0x0054abb4: beq $a1, $v0, 0x54ac2c
    /* nop */                                                   // 0x0054abb8: nop 
    v1 = 1;                                                     // 0x0054abbc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x54abfc;                          // 0x0054abc0: beq $a1, $v1, 0x54abfc
    /* nop */                                                   // 0x0054abc4: nop 
    if (a1 == 0) goto label_0x54abd8;                           // 0x0054abc8: beqz $a1, 0x54abd8
    v0 = a1 + 1;                                                // 0x0054abcc: addiu $v0, $a1, 1
    goto label_0x54ad5c;                                        // 0x0054abd0: b 0x54ad5c
    v0 = s0;                                                    // 0x0054abd4: move $v0, $s0
label_0x54abd8:
    *(uint32_t*)((a0) + 0x6c) = v0;                             // 0x0054abd8: sw $v0, 0x6c($a0)
    *(uint32_t*)((a0) + 0x70) = 0;                              // 0x0054abdc: sw $zero, 0x70($a0)
    *(uint32_t*)((a0) + 0x74) = 0;                              // 0x0054abe0: sw $zero, 0x74($a0)
    *(uint32_t*)((a0) + 0x78) = 0;                              // 0x0054abe4: sw $zero, 0x78($a0)
    *(uint32_t*)((a0) + 0x80) = v1;                             // 0x0054abe8: sw $v1, 0x80($a0)
    func_001b8000();  // 1b8000                                 // 0x0054abec: jal 0x1b8000
    a0 = 6;                                                     // 0x0054abf0: addiu $a0, $zero, 6
    goto label_0x54ad58;                                        // 0x0054abf4: b 0x54ad58
    /* nop */                                                   // 0x0054abf8: nop 
label_0x54abfc:
    v1 = *(int32_t*)((a0) + 0x78);                              // 0x0054abfc: lw $v1, 0x78($a0)
    v0 = (v1 < 0xdf) ? 1 : 0;                                   // 0x0054ac00: slti $v0, $v1, 0xdf
    if (v0 != 0) goto label_0x54ac24;                           // 0x0054ac04: bnez $v0, 0x54ac24
    v0 = v1 + 0x20;                                             // 0x0054ac08: addiu $v0, $v1, 0x20
    v1 = a1 + 1;                                                // 0x0054ac0c: addiu $v1, $a1, 1
    v0 = 0xff;                                                  // 0x0054ac10: addiu $v0, $zero, 0xff
    *(uint32_t*)((a0) + 0x6c) = v1;                             // 0x0054ac14: sw $v1, 0x6c($a0)
    *(uint32_t*)((a0) + 0x78) = v0;                             // 0x0054ac18: sw $v0, 0x78($a0)
    goto label_0x54ad58;                                        // 0x0054ac1c: b 0x54ad58
    *(uint32_t*)((a0) + 0x80) = 0;                              // 0x0054ac20: sw $zero, 0x80($a0)
label_0x54ac24:
    goto label_0x54ad58;                                        // 0x0054ac24: b 0x54ad58
    *(uint32_t*)((a0) + 0x78) = v0;                             // 0x0054ac28: sw $v0, 0x78($a0)
label_0x54ac2c:
    v0 = *(int32_t*)((a0) + 0x74);                              // 0x0054ac2c: lw $v0, 0x74($a0)
    v0 = v0 + 1;                                                // 0x0054ac30: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x74) = v0;                             // 0x0054ac34: sw $v0, 0x74($a0)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0054ac38: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x54ad58;                           // 0x0054ac3c: bnez $v0, 0x54ad58
    /* nop */                                                   // 0x0054ac40: nop 
    v0 = *(int32_t*)((a0) + 0x6c);                              // 0x0054ac44: lw $v0, 0x6c($a0)
    v0 = v0 + 1;                                                // 0x0054ac48: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x6c) = v0;                             // 0x0054ac4c: sw $v0, 0x6c($a0)
    goto label_0x54ad58;                                        // 0x0054ac50: b 0x54ad58
    *(uint32_t*)((a0) + 0x74) = v1;                             // 0x0054ac54: sw $v1, 0x74($a0)
label_0x54ac58:
    v0 = *(int32_t*)((a0) + 0x70);                              // 0x0054ac58: lw $v0, 0x70($a0)
    v0 = v0 + 1;                                                // 0x0054ac5c: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x70) = v0;                             // 0x0054ac60: sw $v0, 0x70($a0)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x0054ac64: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x54ad58;                           // 0x0054ac68: bnez $v0, 0x54ad58
    /* nop */                                                   // 0x0054ac6c: nop 
    *(uint32_t*)((a0) + 0x78) = 0;                              // 0x0054ac70: sw $zero, 0x78($a0)
    goto label_0x54ad58;                                        // 0x0054ac74: b 0x54ad58
    s0 = 1;                                                     // 0x0054ac78: addiu $s0, $zero, 1
label_0x54ac7c:
    v1 = *(int32_t*)((a0) + 0x6c);                              // 0x0054ac7c: lw $v1, 0x6c($a0)
    a1 = 3;                                                     // 0x0054ac80: addiu $a1, $zero, 3
    if (v1 == a1) goto label_0x54ad2c;                          // 0x0054ac84: beq $v1, $a1, 0x54ad2c
    v0 = 2;                                                     // 0x0054ac88: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54ad00;                          // 0x0054ac8c: beq $v1, $v0, 0x54ad00
    /* nop */                                                   // 0x0054ac90: nop 
    v0 = 1;                                                     // 0x0054ac94: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54acdc;                          // 0x0054ac98: beq $v1, $v0, 0x54acdc
    /* nop */                                                   // 0x0054ac9c: nop 
    if (v1 == 0) goto label_0x54acb0;                           // 0x0054aca0: beqz $v1, 0x54acb0
    v0 = v1 + 1;                                                // 0x0054aca4: addiu $v0, $v1, 1
    goto label_0x54ad58;                                        // 0x0054aca8: b 0x54ad58
    /* nop */                                                   // 0x0054acac: nop 
label_0x54acb0:
    *(uint32_t*)((a0) + 0x6c) = v0;                             // 0x0054acb0: sw $v0, 0x6c($a0)
    v1 = 4;                                                     // 0x0054acb4: addiu $v1, $zero, 4
    *(uint32_t*)((a0) + 0x70) = v1;                             // 0x0054acb8: sw $v1, 0x70($a0)
    v0 = 0xff;                                                  // 0x0054acbc: addiu $v0, $zero, 0xff
    *(uint32_t*)((a0) + 0x74) = a1;                             // 0x0054acc0: sw $a1, 0x74($a0)
    *(uint32_t*)((a0) + 0x78) = v0;                             // 0x0054acc4: sw $v0, 0x78($a0)
    *(uint32_t*)((a0) + 0x80) = 0;                              // 0x0054acc8: sw $zero, 0x80($a0)
    func_001b8000();  // 1b8000                                 // 0x0054accc: jal 0x1b8000
    a0 = 5;                                                     // 0x0054acd0: addiu $a0, $zero, 5
    goto label_0x54ad58;                                        // 0x0054acd4: b 0x54ad58
    /* nop */                                                   // 0x0054acd8: nop 
label_0x54acdc:
    v0 = *(int32_t*)((a0) + 0x70);                              // 0x0054acdc: lw $v0, 0x70($a0)
    v0 = v0 + -1;                                               // 0x0054ace0: addiu $v0, $v0, -1
    if (v0 > 0) goto label_0x54ad58;                            // 0x0054ace4: bgtz $v0, 0x54ad58
    *(uint32_t*)((a0) + 0x70) = v0;                             // 0x0054ace8: sw $v0, 0x70($a0)
    v0 = *(int32_t*)((a0) + 0x6c);                              // 0x0054acec: lw $v0, 0x6c($a0)
    v0 = v0 + 1;                                                // 0x0054acf0: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x6c) = v0;                             // 0x0054acf4: sw $v0, 0x6c($a0)
    goto label_0x54ad58;                                        // 0x0054acf8: b 0x54ad58
    *(uint32_t*)((a0) + 0x70) = 0;                              // 0x0054acfc: sw $zero, 0x70($a0)
label_0x54ad00:
    v0 = *(int32_t*)((a0) + 0x74);                              // 0x0054ad00: lw $v0, 0x74($a0)
    v0 = v0 + -1;                                               // 0x0054ad04: addiu $v0, $v0, -1
    if (v0 > 0) goto label_0x54ad58;                            // 0x0054ad08: bgtz $v0, 0x54ad58
    *(uint32_t*)((a0) + 0x74) = v0;                             // 0x0054ad0c: sw $v0, 0x74($a0)
    v1 = *(int32_t*)((a0) + 0x6c);                              // 0x0054ad10: lw $v1, 0x6c($a0)
    v0 = 1;                                                     // 0x0054ad14: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x0054ad18: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x6c) = v1;                             // 0x0054ad1c: sw $v1, 0x6c($a0)
    *(uint32_t*)((a0) + 0x74) = 0;                              // 0x0054ad20: sw $zero, 0x74($a0)
    goto label_0x54ad58;                                        // 0x0054ad24: b 0x54ad58
    *(uint32_t*)((a0) + 0x80) = v0;                             // 0x0054ad28: sw $v0, 0x80($a0)
label_0x54ad2c:
    v0 = *(int32_t*)((a0) + 0x78);                              // 0x0054ad2c: lw $v0, 0x78($a0)
    at = (v0 < 0x41) ? 1 : 0;                                   // 0x0054ad30: slti $at, $v0, 0x41
    if (at == 0) goto label_0x54ad50;                           // 0x0054ad34: beqz $at, 0x54ad50
    /* nop */                                                   // 0x0054ad38: nop 
    *(uint32_t*)((a0) + 0x78) = 0;                              // 0x0054ad3c: sw $zero, 0x78($a0)
    v0 = 2;                                                     // 0x0054ad40: addiu $v0, $zero, 2
    s0 = 1;                                                     // 0x0054ad44: addiu $s0, $zero, 1
    goto label_0x54ad58;                                        // 0x0054ad48: b 0x54ad58
    *(uint32_t*)((a0) + 0x80) = v0;                             // 0x0054ad4c: sw $v0, 0x80($a0)
label_0x54ad50:
    v0 = v0 + -0x20;                                            // 0x0054ad50: addiu $v0, $v0, -0x20
    *(uint32_t*)((a0) + 0x78) = v0;                             // 0x0054ad54: sw $v0, 0x78($a0)
label_0x54ad58:
    v0 = s0;                                                    // 0x0054ad58: move $v0, $s0
label_0x54ad5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054ad5c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054ad60: lq $s0, 0($sp)
    return;                                                     // 0x0054ad64: jr $ra
    sp = sp + 0x20;                                             // 0x0054ad68: addiu $sp, $sp, 0x20
}