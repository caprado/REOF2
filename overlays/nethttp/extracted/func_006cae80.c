void func_006cae80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006cae80: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006cae84: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006cae88: sd $s5, 0x50($sp)
    s6 = 0;                                                     // 0x006cae8c: move $s6, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006cae90: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006cae94: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006cae98: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006cae9c: move $s4, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006caea0: sd $s1, 0x10($sp)
    s3 = a1;                                                    // 0x006caea4: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006caea8: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006caeac: move $s1, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006caeb0: sd $ra, 0x70($sp)
    s0 = 0;                                                     // 0x006caeb4: move $s0, $zero
    if (s3 != 0) goto label_0x6caec8;                           // 0x006caeb8: bnez $s3, 0x6caec8
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006caebc: sd $s2, 0x20($sp)
    goto label_0x6cb02c;                                        // 0x006caec0: b 0x6cb02c
    v0 = 1;                                                     // 0x006caec4: addiu $v0, $zero, 1
label_0x6caec8:
    func_006c9190();  // 6c9190                                 // 0x006caec8: jal 0x6c9190
    /* nop */                                                   // 0x006caecc: nop 
    func_006c2888();  // 6c2888                                 // 0x006caed0: jal 0x6c2888
    a0 = v0;                                                    // 0x006caed4: move $a0, $v0
    s2 = v0;                                                    // 0x006caed8: move $s2, $v0
    if (s2 == 0) goto label_0x6caefc;                           // 0x006caedc: beqz $s2, 0x6caefc
    a3 = s3;                                                    // 0x006caee0: move $a3, $s3
    a0 = s2;                                                    // 0x006caee4: move $a0, $s2
    a1 = 0x6c;                                                  // 0x006caee8: addiu $a1, $zero, 0x6c
    func_006c2e70();  // 6c2e70                                 // 0x006caeec: jal 0x6c2e70
    a2 = 3;                                                     // 0x006caef0: addiu $a2, $zero, 3
    if (v0 > 0) goto label_0x6caf0c;                            // 0x006caef4: bgtz $v0, 0x6caf0c
    v0 = 1;                                                     // 0x006caef8: addiu $v0, $zero, 1
label_0x6caefc:
    a0 = 0xb;                                                   // 0x006caefc: addiu $a0, $zero, 0xb
    a1 = 0xe0;                                                  // 0x006caf00: addiu $a1, $zero, 0xe0
    goto label_0x6cafd0;                                        // 0x006caf04: b 0x6cafd0
    a2 = 0x802;                                                 // 0x006caf08: addiu $a2, $zero, 0x802
label_0x6caf0c:
    if (s5 != v0) goto label_0x6cafa4;                          // 0x006caf0c: bne $s5, $v0, 0x6cafa4
    v0 = 2;                                                     // 0x006caf10: addiu $v0, $zero, 2
    goto label_0x6caf54;                                        // 0x006caf14: b 0x6caf54
    s3 = 0x6c;                                                  // 0x006caf18: addiu $s3, $zero, 0x6c
    /* nop */                                                   // 0x006caf1c: nop 
label_0x6caf20:
    a1 = 0xe0;                                                  // 0x006caf20: addiu $a1, $zero, 0xe0
label_0x6caf24:
    a2 = 0x809;                                                 // 0x006caf24: addiu $a2, $zero, 0x809
    a3 = 0;                                                     // 0x006caf28: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006caf2c: jal 0x6d3230
    t0 = 0;                                                     // 0x006caf30: move $t0, $zero
    goto label_0x6cb008;                                        // 0x006caf34: b 0x6cb008
    /* nop */                                                   // 0x006caf38: nop 
label_0x6caf3c:
    func_006fbca8();  // 6fbca8                                 // 0x006caf3c: jal 0x6fbca8
    a1 = s1;                                                    // 0x006caf40: move $a1, $s1
    if (v0 == 0) goto label_0x6cb008;                           // 0x006caf44: beqz $v0, 0x6cb008
    a0 = s1;                                                    // 0x006caf48: move $a0, $s1
    func_007017a0();  // 7017a0                                 // 0x006caf4c: jal 0x7017a0
    s0 = s0 + 1;                                                // 0x006caf50: addiu $s0, $s0, 1
label_0x6caf54:
    a0 = s2;                                                    // 0x006caf54: move $a0, $s2
    a1 = 0;                                                     // 0x006caf58: move $a1, $zero
    func_006daa40();  // 6daa40                                 // 0x006caf5c: jal 0x6daa40
    a2 = 0;                                                     // 0x006caf60: move $a2, $zero
    s1 = v0;                                                    // 0x006caf64: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s4) + 0x10); goto label_0x6caf3c; }  // 0x006caf68: bnezl $s1, 0x6caf3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006caf6c: lw $a0, 0x10($s4)
    func_006d3440();  // 6d3440                                 // 0x006caf70: jal 0x6d3440
    /* nop */                                                   // 0x006caf74: nop 
    v0 = v0 & 0xfff;                                            // 0x006caf78: andi $v0, $v0, 0xfff
    v0 = (int64_t)v0 << 0x20;                                   // 0x006caf7c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006caf80: dsra32 $v0, $v0, 0
    if (v0 != s3) goto label_0x6caf20;                          // 0x006caf84: bne $v0, $s3, 0x6caf20
    a0 = 0xb;                                                   // 0x006caf88: addiu $a0, $zero, 0xb
    if (s0 <= 0) goto label_0x6caf24;                           // 0x006caf8c: blez $s0, 0x6caf24
    a1 = 0xe0;                                                  // 0x006caf90: addiu $a1, $zero, 0xe0
    func_006d33e8();  // 6d33e8                                 // 0x006caf94: jal 0x6d33e8
    s6 = s0;                                                    // 0x006caf98: move $s6, $s0
    goto label_0x6cb008;                                        // 0x006caf9c: b 0x6cb008
    /* nop */                                                   // 0x006cafa0: nop 
label_0x6cafa4:
    if (s5 != v0) goto label_0x6caff4;                          // 0x006cafa4: bne $s5, $v0, 0x6caff4
    a0 = 0xb;                                                   // 0x006cafa8: addiu $a0, $zero, 0xb
    a0 = s2;                                                    // 0x006cafac: move $a0, $s2
    func_006fc348();  // 6fc348                                 // 0x006cafb0: jal 0x6fc348
    a1 = 0;                                                     // 0x006cafb4: move $a1, $zero
    s1 = v0;                                                    // 0x006cafb8: move $s1, $v0
    if (s1 != 0) { a0 = *(int32_t*)((s4) + 0x10); goto label_0x6cafe4; }  // 0x006cafbc: bnezl $s1, 0x6cafe4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cafc0: lw $a0, 0x10($s4)
    a0 = 0xb;                                                   // 0x006cafc4: addiu $a0, $zero, 0xb
    a1 = 0xe0;                                                  // 0x006cafc8: addiu $a1, $zero, 0xe0
    a2 = 0x80d;                                                 // 0x006cafcc: addiu $a2, $zero, 0x80d
label_0x6cafd0:
    a3 = 0;                                                     // 0x006cafd0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cafd4: jal 0x6d3230
    t0 = 0;                                                     // 0x006cafd8: move $t0, $zero
    goto label_0x6cb008;                                        // 0x006cafdc: b 0x6cb008
    /* nop */                                                   // 0x006cafe0: nop 
label_0x6cafe4:
    func_006fbca8();  // 6fbca8                                 // 0x006cafe4: jal 0x6fbca8
    a1 = s1;                                                    // 0x006cafe8: move $a1, $s1
    goto label_0x6cb008;                                        // 0x006cafec: b 0x6cb008
    s6 = v0;                                                    // 0x006caff0: move $s6, $v0
label_0x6caff4:
    a1 = 0xe0;                                                  // 0x006caff4: addiu $a1, $zero, 0xe0
    a2 = 0x9a;                                                  // 0x006caff8: addiu $a2, $zero, 0x9a
    a3 = 0;                                                     // 0x006caffc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cb000: jal 0x6d3230
    t0 = 0;                                                     // 0x006cb004: move $t0, $zero
label_0x6cb008:
    if (s1 == 0) goto label_0x6cb018;                           // 0x006cb008: beqz $s1, 0x6cb018
    /* nop */                                                   // 0x006cb00c: nop 
    func_007017a0();  // 7017a0                                 // 0x006cb010: jal 0x7017a0
    a0 = s1;                                                    // 0x006cb014: move $a0, $s1
label_0x6cb018:
    if (s2 == 0) goto label_0x6cb02c;                           // 0x006cb018: beqz $s2, 0x6cb02c
    v0 = s6;                                                    // 0x006cb01c: move $v0, $s6
    func_006c29d0();  // 6c29d0                                 // 0x006cb020: jal 0x6c29d0
    a0 = s2;                                                    // 0x006cb024: move $a0, $s2
    v0 = s6;                                                    // 0x006cb028: move $v0, $s6
label_0x6cb02c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006cb02c: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006cb030: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006cb034: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006cb038: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006cb03c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cb040: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cb044: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cb048: ld $s0, 0($sp)
    return;                                                     // 0x006cb04c: jr $ra
    sp = sp + 0x80;                                             // 0x006cb050: addiu $sp, $sp, 0x80
}