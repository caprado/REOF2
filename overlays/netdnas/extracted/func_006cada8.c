void func_006cada8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006cada8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006cadac: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006cadb0: sd $s5, 0x50($sp)
    s6 = 0;                                                     // 0x006cadb4: move $s6, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006cadb8: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006cadbc: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006cadc0: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006cadc4: move $s4, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cadc8: sd $s1, 0x10($sp)
    s3 = a1;                                                    // 0x006cadcc: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006cadd0: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006cadd4: move $s1, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006cadd8: sd $ra, 0x70($sp)
    s0 = 0;                                                     // 0x006caddc: move $s0, $zero
    if (s3 != 0) goto label_0x6cadf0;                           // 0x006cade0: bnez $s3, 0x6cadf0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cade4: sd $s2, 0x20($sp)
    goto label_0x6caf54;                                        // 0x006cade8: b 0x6caf54
    v0 = 1;                                                     // 0x006cadec: addiu $v0, $zero, 1
label_0x6cadf0:
    func_006c93b0();  // 6c93b0                                 // 0x006cadf0: jal 0x6c93b0
    /* nop */                                                   // 0x006cadf4: nop 
    func_006c2aa8();  // 6c2aa8                                 // 0x006cadf8: jal 0x6c2aa8
    a0 = v0;                                                    // 0x006cadfc: move $a0, $v0
    s2 = v0;                                                    // 0x006cae00: move $s2, $v0
    if (s2 == 0) goto label_0x6cae24;                           // 0x006cae04: beqz $s2, 0x6cae24
    a3 = s3;                                                    // 0x006cae08: move $a3, $s3
    a0 = s2;                                                    // 0x006cae0c: move $a0, $s2
    a1 = 0x6c;                                                  // 0x006cae10: addiu $a1, $zero, 0x6c
    func_006c3090();  // 6c3090                                 // 0x006cae14: jal 0x6c3090
    a2 = 3;                                                     // 0x006cae18: addiu $a2, $zero, 3
    if (v0 > 0) goto label_0x6cae34;                            // 0x006cae1c: bgtz $v0, 0x6cae34
    v0 = 1;                                                     // 0x006cae20: addiu $v0, $zero, 1
label_0x6cae24:
    a0 = 0xb;                                                   // 0x006cae24: addiu $a0, $zero, 0xb
    a1 = 0xe1;                                                  // 0x006cae28: addiu $a1, $zero, 0xe1
    goto label_0x6caef8;                                        // 0x006cae2c: b 0x6caef8
    a2 = 0x802;                                                 // 0x006cae30: addiu $a2, $zero, 0x802
label_0x6cae34:
    if (s5 != v0) goto label_0x6caecc;                          // 0x006cae34: bne $s5, $v0, 0x6caecc
    v0 = 2;                                                     // 0x006cae38: addiu $v0, $zero, 2
    goto label_0x6cae7c;                                        // 0x006cae3c: b 0x6cae7c
    s3 = 0x6c;                                                  // 0x006cae40: addiu $s3, $zero, 0x6c
    /* nop */                                                   // 0x006cae44: nop 
label_0x6cae48:
    a1 = 0xe1;                                                  // 0x006cae48: addiu $a1, $zero, 0xe1
label_0x6cae4c:
    a2 = 0x809;                                                 // 0x006cae4c: addiu $a2, $zero, 0x809
    a3 = 0;                                                     // 0x006cae50: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cae54: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cae58: move $t0, $zero
    goto label_0x6caf30;                                        // 0x006cae5c: b 0x6caf30
    /* nop */                                                   // 0x006cae60: nop 
label_0x6cae64:
    func_006fc6f0();  // 6fc6f0                                 // 0x006cae64: jal 0x6fc6f0
    a1 = s1;                                                    // 0x006cae68: move $a1, $s1
    if (v0 == 0) goto label_0x6caf30;                           // 0x006cae6c: beqz $v0, 0x6caf30
    a0 = s1;                                                    // 0x006cae70: move $a0, $s1
    func_00700250();  // 700250                                 // 0x006cae74: jal 0x700250
    s0 = s0 + 1;                                                // 0x006cae78: addiu $s0, $s0, 1
label_0x6cae7c:
    a0 = s2;                                                    // 0x006cae7c: move $a0, $s2
    a1 = 0;                                                     // 0x006cae80: move $a1, $zero
    func_006da2f0();  // 6da2f0                                 // 0x006cae84: jal 0x6da2f0
    a2 = 0;                                                     // 0x006cae88: move $a2, $zero
    s1 = v0;                                                    // 0x006cae8c: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s4) + 0x10); goto label_0x6cae64; }  // 0x006cae90: bnezl $s1, 0x6cae64
    /* (delay slot executed only when the branch above is taken) */  // 0x006cae94: lw $a0, 0x10($s4)
    func_006d3190();  // 6d3190                                 // 0x006cae98: jal 0x6d3190
    /* nop */                                                   // 0x006cae9c: nop 
    v0 = v0 & 0xfff;                                            // 0x006caea0: andi $v0, $v0, 0xfff
    v0 = (int64_t)v0 << 0x20;                                   // 0x006caea4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006caea8: dsra32 $v0, $v0, 0
    if (v0 != s3) goto label_0x6cae48;                          // 0x006caeac: bne $v0, $s3, 0x6cae48
    a0 = 0xb;                                                   // 0x006caeb0: addiu $a0, $zero, 0xb
    if (s0 <= 0) goto label_0x6cae4c;                           // 0x006caeb4: blez $s0, 0x6cae4c
    a1 = 0xe1;                                                  // 0x006caeb8: addiu $a1, $zero, 0xe1
    func_006d3138();  // 6d3138                                 // 0x006caebc: jal 0x6d3138
    s6 = s0;                                                    // 0x006caec0: move $s6, $s0
    goto label_0x6caf30;                                        // 0x006caec4: b 0x6caf30
    /* nop */                                                   // 0x006caec8: nop 
label_0x6caecc:
    if (s5 != v0) goto label_0x6caf1c;                          // 0x006caecc: bne $s5, $v0, 0x6caf1c
    a0 = 0xb;                                                   // 0x006caed0: addiu $a0, $zero, 0xb
    a0 = s2;                                                    // 0x006caed4: move $a0, $s2
    func_006fcc70();  // 6fcc70                                 // 0x006caed8: jal 0x6fcc70
    a1 = 0;                                                     // 0x006caedc: move $a1, $zero
    s1 = v0;                                                    // 0x006caee0: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s4) + 0x10); goto label_0x6caf0c; }  // 0x006caee4: bnezl $s1, 0x6caf0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006caee8: lw $a0, 0x10($s4)
    a0 = 0xb;                                                   // 0x006caeec: addiu $a0, $zero, 0xb
    a1 = 0xe1;                                                  // 0x006caef0: addiu $a1, $zero, 0xe1
    a2 = 0x80d;                                                 // 0x006caef4: addiu $a2, $zero, 0x80d
label_0x6caef8:
    a3 = 0;                                                     // 0x006caef8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006caefc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006caf00: move $t0, $zero
    goto label_0x6caf30;                                        // 0x006caf04: b 0x6caf30
    /* nop */                                                   // 0x006caf08: nop 
label_0x6caf0c:
    func_006fc6f0();  // 6fc6f0                                 // 0x006caf0c: jal 0x6fc6f0
    a1 = s1;                                                    // 0x006caf10: move $a1, $s1
    goto label_0x6caf30;                                        // 0x006caf14: b 0x6caf30
    s6 = v0;                                                    // 0x006caf18: move $s6, $v0
label_0x6caf1c:
    a1 = 0xe1;                                                  // 0x006caf1c: addiu $a1, $zero, 0xe1
    a2 = 0x9a;                                                  // 0x006caf20: addiu $a2, $zero, 0x9a
    a3 = 0;                                                     // 0x006caf24: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006caf28: jal 0x6d2f80
    t0 = 0;                                                     // 0x006caf2c: move $t0, $zero
label_0x6caf30:
    if (s1 == 0) goto label_0x6caf40;                           // 0x006caf30: beqz $s1, 0x6caf40
    /* nop */                                                   // 0x006caf34: nop 
    func_00700250();  // 700250                                 // 0x006caf38: jal 0x700250
    a0 = s1;                                                    // 0x006caf3c: move $a0, $s1
label_0x6caf40:
    if (s2 == 0) goto label_0x6caf54;                           // 0x006caf40: beqz $s2, 0x6caf54
    v0 = s6;                                                    // 0x006caf44: move $v0, $s6
    func_006c2bf0();  // 6c2bf0                                 // 0x006caf48: jal 0x6c2bf0
    a0 = s2;                                                    // 0x006caf4c: move $a0, $s2
    v0 = s6;                                                    // 0x006caf50: move $v0, $s6
label_0x6caf54:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006caf54: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006caf58: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006caf5c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006caf60: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006caf64: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006caf68: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006caf6c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006caf70: ld $s0, 0($sp)
    return;                                                     // 0x006caf74: jr $ra
    sp = sp + 0x80;                                             // 0x006caf78: addiu $sp, $sp, 0x80
}