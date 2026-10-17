void func_00700ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00700ee0: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x00700ee4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x00700ee8: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x00700eec: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x00700ef0: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00700ef4: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x00700ef8: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x00700efc: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x00700f00: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x00700f04: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x00700f08: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x00700f0c: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x700f24;                           // 0x00700f10: beqz $s1, 0x700f24
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x00700f14: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x00700f18: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x700f44;                           // 0x00700f1c: bnez $v0, 0x700f44
    s0 = v0;                                                    // 0x00700f20: move $s0, $v0
label_0x700f24:
    func_00701098();  // 701098                                 // 0x00700f24: jal 0x701098
    /* nop */                                                   // 0x00700f28: nop 
    s0 = v0;                                                    // 0x00700f2c: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x700f44; } // 0x00700f30: bnezl $s0, 0x700f44
    /* (delay slot executed only when the branch above is taken) */  // 0x00700f34: lw $v1, 0($s2)
    v0 = 0x29;                                                  // 0x00700f38: addiu $v0, $zero, 0x29
    goto label_0x701030;                                        // 0x00700f3c: b 0x701030
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700f40: sw $v0, 0x2c($sp)
label_0x700f44:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x00700f44: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x700f60;                           // 0x00700f48: beqz $v0, 0x700f60
    *(uint32_t*)(sp) = v1;                                      // 0x00700f4c: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x00700f50: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00700f54: dsra32 $v0, $v0, 0
    goto label_0x700f64;                                        // 0x00700f58: b 0x700f64
    v0 = v1 + v0;                                               // 0x00700f5c: addu $v0, $v1, $v0
label_0x700f60:
    v0 = 0;                                                     // 0x00700f60: move $v0, $zero
label_0x700f64:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x00700f64: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x00700f68: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x00700f6c: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x00700f70: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x700f88;                           // 0x00700f74: bnez $v0, 0x700f88
    v0 = *(int32_t*)(sp);                                       // 0x00700f78: lw $v0, 0($sp)
    v0 = 0x2c;                                                  // 0x00700f7c: addiu $v0, $zero, 0x2c
    goto label_0x701030;                                        // 0x00700f80: b 0x701030
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700f84: sw $v0, 0x2c($sp)
label_0x700f88:
    a0 = s0;                                                    // 0x00700f88: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x00700f8c: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x00700f90: move $a1, $sp
    func_006fe610();  // 6fe610                                 // 0x00700f94: jal 0x6fe610
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00700f98: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x700fb0;                           // 0x00700f9c: bnez $v0, 0x700fb0
    a2 = *(int32_t*)(sp);                                       // 0x00700fa0: lw $a2, 0($sp)
    v0 = 0x2d;                                                  // 0x00700fa4: addiu $v0, $zero, 0x2d
    goto label_0x701030;                                        // 0x00700fa8: b 0x701030
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700fac: sw $v0, 0x2c($sp)
label_0x700fb0:
    a0 = s0 + 4;                                                // 0x00700fb0: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x00700fb4: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x00700fb8: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x00700fbc: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x00700fc0: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x00700fc4: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x00700fc8: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x00700fcc: move $a2, $v0
    func_006c01c8();  // 6c01c8                                 // 0x00700fd0: jal 0x6c01c8
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x00700fd4: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x700fec;                           // 0x00700fd8: bnez $v0, 0x700fec
    v0 = *(int32_t*)(sp);                                       // 0x00700fdc: lw $v0, 0($sp)
    v0 = 0x2e;                                                  // 0x00700fe0: addiu $v0, $zero, 0x2e
    goto label_0x701030;                                        // 0x00700fe4: b 0x701030
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700fe8: sw $v0, 0x2c($sp)
label_0x700fec:
    a0 = sp;                                                    // 0x00700fec: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x00700ff0: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x00700ff4: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x00700ff8: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x00700ffc: dsubu $v1, $v1, $v0
    func_006bf4a0();  // 6bf4a0                                 // 0x00701000: jal 0x6bf4a0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x00701004: sd $v1, 0x18($sp)
    if (v0 != 0) goto label_0x70101c;                           // 0x00701008: bnez $v0, 0x70101c
    v0 = *(int32_t*)(sp);                                       // 0x0070100c: lw $v0, 0($sp)
    v0 = 0x2f;                                                  // 0x00701010: addiu $v0, $zero, 0x2f
    goto label_0x701030;                                        // 0x00701014: b 0x701030
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701018: sw $v0, 0x2c($sp)
label_0x70101c:
    if (s1 == 0) goto label_0x701028;                           // 0x0070101c: beqz $s1, 0x701028
    *(uint32_t*)(s2) = v0;                                      // 0x00701020: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x00701024: sw $s0, 0($s1)
label_0x701028:
    goto label_0x701080;                                        // 0x00701028: b 0x701080
    v0 = s0;                                                    // 0x0070102c: move $v0, $s0
label_0x701030:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x00701030: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x00701034: addiu $a0, $zero, 0xd
    a1 = 0xae;                                                  // 0x00701038: addiu $a1, $zero, 0xae
    a3 = 0;                                                     // 0x0070103c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00701040: jal 0x6d2f80
    t0 = 0;                                                     // 0x00701044: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x00701048: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x0070104c: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x00701050: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x00701054: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x701080;                           // 0x00701058: beqz $s0, 0x701080
    v0 = 0;                                                     // 0x0070105c: move $v0, $zero
    if (s1 == 0) goto label_0x701074;                           // 0x00701060: beqz $s1, 0x701074
    /* nop */                                                   // 0x00701064: nop 
    v0 = *(int32_t*)(s1);                                       // 0x00701068: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x701080;                          // 0x0070106c: beq $v0, $s0, 0x701080
    v0 = 0;                                                     // 0x00701070: move $v0, $zero
label_0x701074:
    func_00701118();  // 701118                                 // 0x00701074: jal 0x701118
    a0 = s0;                                                    // 0x00701078: move $a0, $s0
    v0 = 0;                                                     // 0x0070107c: move $v0, $zero
label_0x701080:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00701080: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x00701084: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x00701088: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0070108c: ld $s0, 0x40($sp)
    return;                                                     // 0x00701090: jr $ra
    sp = sp + 0x80;                                             // 0x00701094: addiu $sp, $sp, 0x80
}