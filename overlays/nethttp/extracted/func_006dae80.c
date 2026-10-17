void func_006dae80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x4c0;                                           // 0x006dae80: addiu $sp, $sp, -0x4c0
    *(uint64_t*)((sp) + 0x4a0) = s7;                            // 0x006dae84: sd $s7, 0x4a0($sp)
    *(uint64_t*)((sp) + 0x480) = s5;                            // 0x006dae88: sd $s5, 0x480($sp)
    s7 = a2;                                                    // 0x006dae8c: move $s7, $a2
    *(uint64_t*)((sp) + 0x460) = s3;                            // 0x006dae90: sd $s3, 0x460($sp)
    s5 = a1;                                                    // 0x006dae94: move $s5, $a1
    *(uint64_t*)((sp) + 0x430) = s0;                            // 0x006dae98: sd $s0, 0x430($sp)
    s3 = a0;                                                    // 0x006dae9c: move $s3, $a0
    *(uint64_t*)((sp) + 0x4b0) = ra;                            // 0x006daea0: sd $ra, 0x4b0($sp)
    s0 = a3;                                                    // 0x006daea4: move $s0, $a3
    *(uint64_t*)((sp) + 0x470) = s4;                            // 0x006daea8: sd $s4, 0x470($sp)
    *(uint64_t*)((sp) + 0x450) = s2;                            // 0x006daeac: sd $s2, 0x450($sp)
    *(uint64_t*)((sp) + 0x440) = s1;                            // 0x006daeb0: sd $s1, 0x440($sp)
    *(uint64_t*)((sp) + 0x490) = s6;                            // 0x006daeb4: sd $s6, 0x490($sp)
    func_006d4528();  // 6d4528                                 // 0x006daeb8: jal 0x6d4528
    s6 = *(int64_t*)(s7);                                       // 0x006daebc: ld $s6, 0($s7)
    if (v0 == 0) goto label_0x6db010;                           // 0x006daec0: beqz $v0, 0x6db010
    v0 = 1;                                                     // 0x006daec4: addiu $v0, $zero, 1
    if (s0 != 0) goto label_0x6daee8;                           // 0x006daec8: bnez $s0, 0x6daee8
    s4 = sp + 0x20;                                             // 0x006daecc: addiu $s4, $sp, 0x20
    a1 = 0x400;                                                 // 0x006daed0: addiu $a1, $zero, 0x400
    a0 = s4;                                                    // 0x006daed4: move $a0, $s4
    func_006daae8();  // 6daae8                                 // 0x006daed8: jal 0x6daae8
    a2 = 0;                                                     // 0x006daedc: move $a2, $zero
    goto label_0x6daefc;                                        // 0x006daee0: b 0x6daefc
    s2 = v0;                                                    // 0x006daee4: move $s2, $v0
label_0x6daee8:
    a1 = 0x400;                                                 // 0x006daee8: addiu $a1, $zero, 0x400
    a0 = s4;                                                    // 0x006daeec: move $a0, $s4
    /* call function at address in s0 */                        // 0x006daef0: jalr $s0
    a2 = 0;                                                     // 0x006daef4: move $a2, $zero
    s2 = v0;                                                    // 0x006daef8: move $s2, $v0
label_0x6daefc:
    if (s2 > 0) goto label_0x6daf10;                            // 0x006daefc: bgtz $s2, 0x6daf10
    a0 = 9;                                                     // 0x006daf00: addiu $a0, $zero, 9
    a1 = 0x6a;                                                  // 0x006daf04: addiu $a1, $zero, 0x6a
    goto label_0x6daff0;                                        // 0x006daf08: b 0x6daff0
    a2 = 0x68;                                                  // 0x006daf0c: addiu $a2, $zero, 0x68
label_0x6daf10:
    func_006d4528();  // 6d4528                                 // 0x006daf10: jal 0x6d4528
    a0 = s3;                                                    // 0x006daf14: move $a0, $s3
    func_006d67c8();  // 6d67c8                                 // 0x006daf18: jal 0x6d67c8
    s1 = v0;                                                    // 0x006daf1c: move $s1, $v0
    s0 = v0;                                                    // 0x006daf20: move $s0, $v0
    func_006d4228();  // 6d4228                                 // 0x006daf24: jal 0x6d4228
    a0 = s3;                                                    // 0x006daf28: move $a0, $s3
    a0 = s1;                                                    // 0x006daf2c: move $a0, $s1
    a1 = s0;                                                    // 0x006daf30: move $a1, $s0
    a2 = v0;                                                    // 0x006daf34: move $a2, $v0
    t0 = s2;                                                    // 0x006daf38: move $t0, $s2
    a3 = s4;                                                    // 0x006daf3c: move $a3, $s4
    t1 = 1;                                                     // 0x006daf40: addiu $t1, $zero, 1
    t2 = sp;                                                    // 0x006daf44: move $t2, $sp
    func_006d42a0();  // 6d42a0                                 // 0x006daf48: jal 0x6d42a0
    t3 = 0;                                                     // 0x006daf4c: move $t3, $zero
    if (v0 == 0) goto label_0x6daffc;                           // 0x006daf50: beqz $v0, 0x6daffc
    a0 = s3;                                                    // 0x006daf54: move $a0, $s3
    v0 = (int64_t)s6 << 0x20;                                   // 0x006daf58: dsll32 $v0, $s6, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006daf5c: dsra32 $v0, $v0, 0
    *(uint32_t*)((sp) + 0x424) = v0;                            // 0x006daf60: sw $v0, 0x424($sp)
    a1 = 0;                                                     // 0x006daf64: move $a1, $zero
    a2 = sp;                                                    // 0x006daf68: move $a2, $sp
    func_006d3d30();  // 6d3d30                                 // 0x006daf6c: jal 0x6d3d30
    a3 = 0;                                                     // 0x006daf70: move $a3, $zero
    if (v0 == 0) goto label_0x6daffc;                           // 0x006daf74: beqz $v0, 0x6daffc
    t0 = *(int32_t*)((sp) + 0x424);                             // 0x006daf78: lw $t0, 0x424($sp)
    a0 = s3;                                                    // 0x006daf7c: move $a0, $s3
    a1 = s5;                                                    // 0x006daf80: move $a1, $s5
    a2 = sp + 0x420;                                            // 0x006daf84: addiu $a2, $sp, 0x420
    func_006d3f08();  // 6d3f08                                 // 0x006daf88: jal 0x6d3f08
    a3 = s5;                                                    // 0x006daf8c: move $a3, $s5
    a1 = *(int32_t*)((sp) + 0x420);                             // 0x006daf90: lw $a1, 0x420($sp)
    a0 = s3;                                                    // 0x006daf94: move $a0, $s3
    a2 = sp + 0x424;                                            // 0x006daf98: addiu $a2, $sp, 0x424
    func_006d3ff8();  // 6d3ff8                                 // 0x006daf9c: jal 0x6d3ff8
    a1 = s5 + a1;                                               // 0x006dafa0: addu $a1, $s5, $a1
    s0 = v0;                                                    // 0x006dafa4: move $s0, $v0
    func_006d41b0();  // 6d41b0                                 // 0x006dafa8: jal 0x6d41b0
    a0 = s3;                                                    // 0x006dafac: move $a0, $s3
    a0 = s4;                                                    // 0x006dafb0: move $a0, $s4
    a1 = 0;                                                     // 0x006dafb4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006dafb8: jal 0x107c70
    a2 = 0x400;                                                 // 0x006dafbc: addiu $a2, $zero, 0x400
    a0 = sp;                                                    // 0x006dafc0: move $a0, $sp
    a1 = 0;                                                     // 0x006dafc4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006dafc8: jal 0x107c70
    a2 = 0x20;                                                  // 0x006dafcc: addiu $a2, $zero, 0x20
    v1 = *(int32_t*)((sp) + 0x424);                             // 0x006dafd0: lw $v1, 0x424($sp)
    v0 = *(int32_t*)((sp) + 0x420);                             // 0x006dafd4: lw $v0, 0x420($sp)
    v1 = v1 + v0;                                               // 0x006dafd8: addu $v1, $v1, $v0
    if (s0 != 0) goto label_0x6db004;                           // 0x006dafdc: bnez $s0, 0x6db004
    *(uint32_t*)((sp) + 0x424) = v1;                            // 0x006dafe0: sw $v1, 0x424($sp)
    a0 = 9;                                                     // 0x006dafe4: addiu $a0, $zero, 9
    a1 = 0x6a;                                                  // 0x006dafe8: addiu $a1, $zero, 0x6a
    a2 = 0x65;                                                  // 0x006dafec: addiu $a2, $zero, 0x65
label_0x6daff0:
    a3 = 0;                                                     // 0x006daff0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006daff4: jal 0x6d3230
    t0 = 0;                                                     // 0x006daff8: move $t0, $zero
label_0x6daffc:
    goto label_0x6db010;                                        // 0x006daffc: b 0x6db010
    v0 = 0;                                                     // 0x006db000: move $v0, $zero
label_0x6db004:
    v1 = *(int32_t*)((sp) + 0x424);                             // 0x006db004: lw $v1, 0x424($sp)
    v0 = 1;                                                     // 0x006db008: addiu $v0, $zero, 1
    *(uint64_t*)(s7) = v1;                                      // 0x006db00c: sd $v1, 0($s7)
label_0x6db010:
    ra = *(int64_t*)((sp) + 0x4b0);                             // 0x006db010: ld $ra, 0x4b0($sp)
    s7 = *(int64_t*)((sp) + 0x4a0);                             // 0x006db014: ld $s7, 0x4a0($sp)
    s6 = *(int64_t*)((sp) + 0x490);                             // 0x006db018: ld $s6, 0x490($sp)
    s5 = *(int64_t*)((sp) + 0x480);                             // 0x006db01c: ld $s5, 0x480($sp)
    s4 = *(int64_t*)((sp) + 0x470);                             // 0x006db020: ld $s4, 0x470($sp)
    s3 = *(int64_t*)((sp) + 0x460);                             // 0x006db024: ld $s3, 0x460($sp)
    s2 = *(int64_t*)((sp) + 0x450);                             // 0x006db028: ld $s2, 0x450($sp)
    s1 = *(int64_t*)((sp) + 0x440);                             // 0x006db02c: ld $s1, 0x440($sp)
    s0 = *(int64_t*)((sp) + 0x430);                             // 0x006db030: ld $s0, 0x430($sp)
    return;                                                     // 0x006db034: jr $ra
    sp = sp + 0x4c0;                                            // 0x006db038: addiu $sp, $sp, 0x4c0
}