void func_00630d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00630d70: addiu $sp, $sp, -0xb0
    v1 = 0xc;                                                   // 0x00630d74: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00630d78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00630d7c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00630d80: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00630d84: sq $s0, 0($sp)
    a0 = sp + 0x90;                                             // 0x00630d88: addiu $a0, $sp, 0x90
    if (a0 == 0) goto label_0x630db0;                           // 0x00630d8c: beqz $a0, 0x630db0
    s0 = a1;                                                    // 0x00630d90: move $s0, $a1
label_0x630d94:
    *(uint8_t*)(a0) = 0;                                        // 0x00630d94: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x00630d98: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x00630d9c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x00630da0: nop 
    /* nop */                                                   // 0x00630da4: nop 
    if (v1 != 0) goto label_0x630d94;                           // 0x00630da8: bnez $v1, 0x630d94
    /* nop */                                                   // 0x00630dac: nop 
label_0x630db0:
    a2 = 0x72 << 16;                                            // 0x00630db0: lui $a2, 0x72
    a1 = sp + 0x80;                                             // 0x00630db4: addiu $a1, $sp, 0x80
    a2 = 0x0071f820;  // a2 + -0x7e0                            // 0x00630db8: addiu $a2, $a2, -0x7e0
    v1 = 1;                                                     // 0x00630dbc: addiu $v1, $zero, 1
    a0 = g_0071f820;  // Global at 0x0071f820                   // 0x00630dc0: ld $a0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00630dc4: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = a0;                                      // 0x00630dc8: sd $a0, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00630dcc: swc1 $f0, 8($a1)
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x00630dd0: lbu $a0, 0xbbb($s1)
    if (a0 == v1) goto label_0x630e04;                          // 0x00630dd4: beq $a0, $v1, 0x630e04
    /* nop */                                                   // 0x00630dd8: nop 
    if (a0 == 0) goto label_0x630dec;                           // 0x00630ddc: beqz $a0, 0x630dec
    /* nop */                                                   // 0x00630de0: nop 
    goto label_0x630e50;                                        // 0x00630de4: b 0x630e50
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00630de8: ld $ra, 0x20($sp)
label_0x630dec:
    a0 = s1 + 0x38;                                             // 0x00630dec: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00630df0: jal 0x349ed0
    a1 = s0;                                                    // 0x00630df4: move $a1, $s0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00630df8: dsll32 $v0, $v0, 0x10
    goto label_0x630e4c;                                        // 0x00630dfc: b 0x630e4c
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00630e00: dsra32 $v0, $v0, 0x10
label_0x630e04:
    a0 = s1 + 0xd18;                                            // 0x00630e04: addiu $a0, $s1, 0xd18
    func_0057c7a0();  // 57c7a0                                 // 0x00630e08: jal 0x57c7a0
    a2 = sp + 0x30;                                             // 0x00630e0c: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x00630e10: addiu $a0, $sp, 0x30
    func_00192000();  // 192000                                 // 0x00630e14: jal 0x192000
    a1 = sp + 0x40;                                             // 0x00630e18: addiu $a1, $sp, 0x40
    a1 = s0;                                                    // 0x00630e1c: move $a1, $s0
    a2 = s1 + 0x38;                                             // 0x00630e20: addiu $a2, $s1, 0x38
    func_00343410();  // 343410                                 // 0x00630e24: jal 0x343410
    a0 = sp + 0xa0;                                             // 0x00630e28: addiu $a0, $sp, 0xa0
    a0 = sp + 0xa0;                                             // 0x00630e2c: addiu $a0, $sp, 0xa0
    func_001917f0();  // 1917f0                                 // 0x00630e30: jal 0x1917f0
    a1 = sp + 0x40;                                             // 0x00630e34: addiu $a1, $sp, 0x40
    a0 = sp + 0x90;                                             // 0x00630e38: addiu $a0, $sp, 0x90
    func_00349ed0();  // 349ed0                                 // 0x00630e3c: jal 0x349ed0
    a1 = sp + 0xa0;                                             // 0x00630e40: addiu $a1, $sp, 0xa0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00630e44: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00630e48: dsra32 $v0, $v0, 0x10
label_0x630e4c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00630e4c: ld $ra, 0x20($sp)
label_0x630e50:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00630e50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00630e54: lq $s0, 0($sp)
    return;                                                     // 0x00630e58: jr $ra
    sp = sp + 0xb0;                                             // 0x00630e5c: addiu $sp, $sp, 0xb0
}