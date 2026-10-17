void func_006cabd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006cabd0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006cabd4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006cabd8: sd $s5, 0x50($sp)
    s6 = 0;                                                     // 0x006cabdc: move $s6, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006cabe0: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006cabe4: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006cabe8: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006cabec: move $s4, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cabf0: sd $s1, 0x10($sp)
    s3 = a1;                                                    // 0x006cabf4: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006cabf8: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006cabfc: move $s1, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006cac00: sd $ra, 0x70($sp)
    s0 = 0;                                                     // 0x006cac04: move $s0, $zero
    if (s3 != 0) goto label_0x6cac18;                           // 0x006cac08: bnez $s3, 0x6cac18
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cac0c: sd $s2, 0x20($sp)
    goto label_0x6cad7c;                                        // 0x006cac10: b 0x6cad7c
    v0 = 1;                                                     // 0x006cac14: addiu $v0, $zero, 1
label_0x6cac18:
    func_006c93b0();  // 6c93b0                                 // 0x006cac18: jal 0x6c93b0
    /* nop */                                                   // 0x006cac1c: nop 
    func_006c2aa8();  // 6c2aa8                                 // 0x006cac20: jal 0x6c2aa8
    a0 = v0;                                                    // 0x006cac24: move $a0, $v0
    s2 = v0;                                                    // 0x006cac28: move $s2, $v0
    if (s2 == 0) goto label_0x6cac4c;                           // 0x006cac2c: beqz $s2, 0x6cac4c
    a3 = s3;                                                    // 0x006cac30: move $a3, $s3
    a0 = s2;                                                    // 0x006cac34: move $a0, $s2
    a1 = 0x6c;                                                  // 0x006cac38: addiu $a1, $zero, 0x6c
    func_006c3090();  // 6c3090                                 // 0x006cac3c: jal 0x6c3090
    a2 = 3;                                                     // 0x006cac40: addiu $a2, $zero, 3
    if (v0 > 0) goto label_0x6cac5c;                            // 0x006cac44: bgtz $v0, 0x6cac5c
    v0 = 1;                                                     // 0x006cac48: addiu $v0, $zero, 1
label_0x6cac4c:
    a0 = 0xb;                                                   // 0x006cac4c: addiu $a0, $zero, 0xb
    a1 = 0xe0;                                                  // 0x006cac50: addiu $a1, $zero, 0xe0
    goto label_0x6cad20;                                        // 0x006cac54: b 0x6cad20
    a2 = 0x802;                                                 // 0x006cac58: addiu $a2, $zero, 0x802
label_0x6cac5c:
    if (s5 != v0) goto label_0x6cacf4;                          // 0x006cac5c: bne $s5, $v0, 0x6cacf4
    v0 = 2;                                                     // 0x006cac60: addiu $v0, $zero, 2
    goto label_0x6caca4;                                        // 0x006cac64: b 0x6caca4
    s3 = 0x6c;                                                  // 0x006cac68: addiu $s3, $zero, 0x6c
    /* nop */                                                   // 0x006cac6c: nop 
label_0x6cac70:
    a1 = 0xe0;                                                  // 0x006cac70: addiu $a1, $zero, 0xe0
label_0x6cac74:
    a2 = 0x809;                                                 // 0x006cac74: addiu $a2, $zero, 0x809
    a3 = 0;                                                     // 0x006cac78: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cac7c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cac80: move $t0, $zero
    goto label_0x6cad58;                                        // 0x006cac84: b 0x6cad58
    /* nop */                                                   // 0x006cac88: nop 
label_0x6cac8c:
    func_006fc5d0();  // 6fc5d0                                 // 0x006cac8c: jal 0x6fc5d0
    a1 = s1;                                                    // 0x006cac90: move $a1, $s1
    if (v0 == 0) goto label_0x6cad58;                           // 0x006cac94: beqz $v0, 0x6cad58
    a0 = s1;                                                    // 0x006cac98: move $a0, $s1
    func_00701870();  // 701870                                 // 0x006cac9c: jal 0x701870
    s0 = s0 + 1;                                                // 0x006caca0: addiu $s0, $s0, 1
label_0x6caca4:
    a0 = s2;                                                    // 0x006caca4: move $a0, $s2
    a1 = 0;                                                     // 0x006caca8: move $a1, $zero
    func_006da2b8();  // 6da2b8                                 // 0x006cacac: jal 0x6da2b8
    a2 = 0;                                                     // 0x006cacb0: move $a2, $zero
    s1 = v0;                                                    // 0x006cacb4: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s4) + 0x10); goto label_0x6cac8c; }  // 0x006cacb8: bnezl $s1, 0x6cac8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cacbc: lw $a0, 0x10($s4)
    func_006d3190();  // 6d3190                                 // 0x006cacc0: jal 0x6d3190
    /* nop */                                                   // 0x006cacc4: nop 
    v0 = v0 & 0xfff;                                            // 0x006cacc8: andi $v0, $v0, 0xfff
    v0 = (int64_t)v0 << 0x20;                                   // 0x006caccc: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006cacd0: dsra32 $v0, $v0, 0
    if (v0 != s3) goto label_0x6cac70;                          // 0x006cacd4: bne $v0, $s3, 0x6cac70
    a0 = 0xb;                                                   // 0x006cacd8: addiu $a0, $zero, 0xb
    if (s0 <= 0) goto label_0x6cac74;                           // 0x006cacdc: blez $s0, 0x6cac74
    a1 = 0xe0;                                                  // 0x006cace0: addiu $a1, $zero, 0xe0
    func_006d3138();  // 6d3138                                 // 0x006cace4: jal 0x6d3138
    s6 = s0;                                                    // 0x006cace8: move $s6, $s0
    goto label_0x6cad58;                                        // 0x006cacec: b 0x6cad58
    /* nop */                                                   // 0x006cacf0: nop 
label_0x6cacf4:
    if (s5 != v0) goto label_0x6cad44;                          // 0x006cacf4: bne $s5, $v0, 0x6cad44
    a0 = 0xb;                                                   // 0x006cacf8: addiu $a0, $zero, 0xb
    a0 = s2;                                                    // 0x006cacfc: move $a0, $s2
    func_006fcc40();  // 6fcc40                                 // 0x006cad00: jal 0x6fcc40
    a1 = 0;                                                     // 0x006cad04: move $a1, $zero
    s1 = v0;                                                    // 0x006cad08: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s4) + 0x10); goto label_0x6cad34; }  // 0x006cad0c: bnezl $s1, 0x6cad34
    /* (delay slot executed only when the branch above is taken) */  // 0x006cad10: lw $a0, 0x10($s4)
    a0 = 0xb;                                                   // 0x006cad14: addiu $a0, $zero, 0xb
    a1 = 0xe0;                                                  // 0x006cad18: addiu $a1, $zero, 0xe0
    a2 = 0x80d;                                                 // 0x006cad1c: addiu $a2, $zero, 0x80d
label_0x6cad20:
    a3 = 0;                                                     // 0x006cad20: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cad24: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cad28: move $t0, $zero
    goto label_0x6cad58;                                        // 0x006cad2c: b 0x6cad58
    /* nop */                                                   // 0x006cad30: nop 
label_0x6cad34:
    func_006fc5d0();  // 6fc5d0                                 // 0x006cad34: jal 0x6fc5d0
    a1 = s1;                                                    // 0x006cad38: move $a1, $s1
    goto label_0x6cad58;                                        // 0x006cad3c: b 0x6cad58
    s6 = v0;                                                    // 0x006cad40: move $s6, $v0
label_0x6cad44:
    a1 = 0xe0;                                                  // 0x006cad44: addiu $a1, $zero, 0xe0
    a2 = 0x9a;                                                  // 0x006cad48: addiu $a2, $zero, 0x9a
    a3 = 0;                                                     // 0x006cad4c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cad50: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cad54: move $t0, $zero
label_0x6cad58:
    if (s1 == 0) goto label_0x6cad68;                           // 0x006cad58: beqz $s1, 0x6cad68
    /* nop */                                                   // 0x006cad5c: nop 
    func_00701870();  // 701870                                 // 0x006cad60: jal 0x701870
    a0 = s1;                                                    // 0x006cad64: move $a0, $s1
label_0x6cad68:
    if (s2 == 0) goto label_0x6cad7c;                           // 0x006cad68: beqz $s2, 0x6cad7c
    v0 = s6;                                                    // 0x006cad6c: move $v0, $s6
    func_006c2bf0();  // 6c2bf0                                 // 0x006cad70: jal 0x6c2bf0
    a0 = s2;                                                    // 0x006cad74: move $a0, $s2
    v0 = s6;                                                    // 0x006cad78: move $v0, $s6
label_0x6cad7c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006cad7c: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006cad80: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006cad84: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006cad88: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006cad8c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cad90: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cad94: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cad98: ld $s0, 0($sp)
    return;                                                     // 0x006cad9c: jr $ra
    sp = sp + 0x80;                                             // 0x006cada0: addiu $sp, $sp, 0x80
}