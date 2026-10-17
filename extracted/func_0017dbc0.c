void func_0017dbc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0017dbc0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017dbc4: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0017dbc8: move $s1, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017dbcc: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x0017dbd0: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x0017dbd4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017dbd8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0017dbdc: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0017dbe0: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0017dbe4: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0017dbe8: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x0017dbec: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0017dbf0: sd $ra, 0x48($sp)
    *(float*)((sp) + 0x58) = FPU_F21;  // Store float           // 0x0017dbf4: swc1 $f21, 0x58($sp)
    *(float*)((sp) + 0x50) = FPU_F20;  // Store float           // 0x0017dbf8: swc1 $f20, 0x50($sp)
    FPU_F21 = *(float*)((a0) + 0x40);  // Load float            // 0x0017dbfc: lwc1 $f21, 0x40($a0)
    func_0017e068();  // 17e068                                 // 0x0017dc00: jal 0x17e068
    FPU_F20 = *(float*)((a0) + 0x3c);  // Load float            // 0x0017dc04: lwc1 $f20, 0x3c($a0)
    v1 = 1;                                                     // 0x0017dc08: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x17dc48;                          // 0x0017dc0c: bne $v0, $v1, 0x17dc48
    a2 = s1;                                                    // 0x0017dc10: move $a2, $s1
    a1 = s3;                                                    // 0x0017dc14: move $a1, $s3
    s4 = 0;                                                     // 0x0017dc18: move $s4, $zero
    /* nop */                                                   // 0x0017dc1c: nop 
label_0x17dc20:
    v0 = *(int32_t*)(a1);                                       // 0x0017dc20: lw $v0, 0($a1)
    a1 = a1 + 4;                                                // 0x0017dc24: addiu $a1, $a1, 4
    s4 = s4 + 1;                                                // 0x0017dc28: addiu $s4, $s4, 1
    v0 = (unsigned)v0 >> 0xf;                                   // 0x0017dc2c: srl $v0, $v0, 0xf
    v1 = (s4 < 0x100) ? 1 : 0;                                  // 0x0017dc30: slti $v1, $s4, 0x100
    *(uint16_t*)(a2) = v0;                                      // 0x0017dc34: sh $v0, 0($a2)
    if (v1 != 0) goto label_0x17dc20;                           // 0x0017dc38: bnez $v1, 0x17dc20
    a2 = a2 + 2;                                                // 0x0017dc3c: addiu $a2, $a2, 2
    goto label_0x17dd5c;                                        // 0x0017dc40: b 0x17dd5c
    s0 = *(int64_t*)(sp);                                       // 0x0017dc44: ld $s0, 0($sp)
label_0x17dc48:
    at = 0x23 << 16;                                            // 0x0017dc48: lui $at, 0x23
    s0 = g_00229d08;  // Global at 0x00229d08                   // 0x0017dc4c: ld $s0, -0x62f8($at)
    func_00111560();  // 111560                                 // 0x0017dc50: jal 0x111560
    FPU_F12 = FPU_F20;                                          // 0x0017dc54: mov.s $f12, $f20
    s2 = v0;                                                    // 0x0017dc58: move $s2, $v0
    func_00111560();  // 111560                                 // 0x0017dc5c: jal 0x111560
    FPU_F12 = FPU_F21;                                          // 0x0017dc60: mov.s $f12, $f21
    s6 = v0;                                                    // 0x0017dc64: move $s6, $v0
    a1 = s2;                                                    // 0x0017dc68: move $a1, $s2
    a0 = s6;                                                    // 0x0017dc6c: move $a0, $s6
    func_001119f0();  // 1119f0                                 // 0x0017dc70: jal 0x1119f0
    s5 = s1;                                                    // 0x0017dc74: move $s5, $s1
    a0 = 0 | 0xffc0;                                            // 0x0017dc78: ori $a0, $zero, 0xffc0
    a0 = (int64_t)a0 << 0x2e;                                   // 0x0017dc7c: dsll32 $a0, $a0, 0xe
    a1 = v0;                                                    // 0x0017dc80: move $a1, $v0
    func_00111ce0();  // 111ce0                                 // 0x0017dc84: jal 0x111ce0
    s7 = 1;                                                     // 0x0017dc88: addiu $s7, $zero, 1
    a0 = s6;                                                    // 0x0017dc8c: move $a0, $s6
    a1 = s0;                                                    // 0x0017dc90: move $a1, $s0
    s1 = v0;                                                    // 0x0017dc94: move $s1, $v0
    func_00111a58();  // 111a58                                 // 0x0017dc98: jal 0x111a58
    s4 = 0xff;                                                  // 0x0017dc9c: addiu $s4, $zero, 0xff
    a1 = s1;                                                    // 0x0017dca0: move $a1, $s1
    func_00111a58();  // 111a58                                 // 0x0017dca4: jal 0x111a58
    a0 = v0;                                                    // 0x0017dca8: move $a0, $v0
    a0 = s1;                                                    // 0x0017dcac: move $a0, $s1
    a1 = s0;                                                    // 0x0017dcb0: move $a1, $s0
    func_00111a58();  // 111a58                                 // 0x0017dcb4: jal 0x111a58
    fp = v0;                                                    // 0x0017dcb8: move $fp, $v0
    a1 = s2;                                                    // 0x0017dcbc: move $a1, $s2
    func_00111a58();  // 111a58                                 // 0x0017dcc0: jal 0x111a58
    a0 = v0;                                                    // 0x0017dcc4: move $a0, $v0
    a1 = s6;                                                    // 0x0017dcc8: move $a1, $s6
    func_00111a58();  // 111a58                                 // 0x0017dccc: jal 0x111a58
    a0 = v0;                                                    // 0x0017dcd0: move $a0, $v0
    s1 = v0;                                                    // 0x0017dcd4: move $s1, $v0
label_0x17dcd8:
    s0 = *(int32_t*)(s3);                                       // 0x0017dcd8: lw $s0, 0($s3)
    if (s0 != 0) goto label_0x17dcec;                           // 0x0017dcdc: bnez $s0, 0x17dcec
    /* nop */                                                   // 0x0017dce0: nop 
    *(uint32_t*)(s3) = s7;                                      // 0x0017dce4: sw $s7, 0($s3)
    s0 = s7;                                                    // 0x0017dce8: move $s0, $s7
label_0x17dcec:
    func_00111f90();  // 111f90                                 // 0x0017dcec: jal 0x111f90
    a0 = s0;                                                    // 0x0017dcf0: move $a0, $s0
    a1 = 0 | 0x83e0;                                            // 0x0017dcf4: ori $a1, $zero, 0x83e0
    if (s0 >= 0) goto label_0x17dd08;                           // 0x0017dcf8: bgez $s0, 0x17dd08
    a1 = (int64_t)a1 << 0x2f;                                   // 0x0017dcfc: dsll32 $a1, $a1, 0xf
    func_00111998();  // 111998                                 // 0x0017dd00: jal 0x111998
    a0 = v0;                                                    // 0x0017dd04: move $a0, $v0
label_0x17dd08:
    a1 = v0;                                                    // 0x0017dd08: move $a1, $v0
    a0 = s6;                                                    // 0x0017dd0c: move $a0, $s6
    func_00111a58();  // 111a58                                 // 0x0017dd10: jal 0x111a58
    s4 = s4 + -1;                                               // 0x0017dd14: addiu $s4, $s4, -1
    at = 0x23 << 16;                                            // 0x0017dd18: lui $at, 0x23
    a1 = g_00229d10;  // Global at 0x00229d10                   // 0x0017dd1c: ld $a1, -0x62f0($at)
    a0 = v0;                                                    // 0x0017dd20: move $a0, $v0
    func_00111ce0();  // 111ce0                                 // 0x0017dd24: jal 0x111ce0
    s3 = s3 + 4;                                                // 0x0017dd28: addiu $s3, $s3, 4
    a0 = s1;                                                    // 0x0017dd2c: move $a0, $s1
    func_00111ce0();  // 111ce0                                 // 0x0017dd30: jal 0x111ce0
    a1 = v0;                                                    // 0x0017dd34: move $a1, $v0
    a0 = fp;                                                    // 0x0017dd38: move $a0, $fp
    func_001119f0();  // 1119f0                                 // 0x0017dd3c: jal 0x1119f0
    a1 = v0;                                                    // 0x0017dd40: move $a1, $v0
    func_00112170();  // 112170                                 // 0x0017dd44: jal 0x112170
    a0 = v0;                                                    // 0x0017dd48: move $a0, $v0
    *(uint16_t*)(s5) = v0;                                      // 0x0017dd4c: sh $v0, 0($s5)
    if (s4 >= 0) goto label_0x17dcd8;                           // 0x0017dd50: bgez $s4, 0x17dcd8
    s5 = s5 + 2;                                                // 0x0017dd54: addiu $s5, $s5, 2
    s0 = *(int64_t*)(sp);                                       // 0x0017dd58: ld $s0, 0($sp)
label_0x17dd5c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017dd5c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017dd60: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017dd64: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0017dd68: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0017dd6c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0017dd70: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0017dd74: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x0017dd78: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0017dd7c: ld $ra, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x58);  // Load float            // 0x0017dd80: lwc1 $f21, 0x58($sp)
    FPU_F20 = *(float*)((sp) + 0x50);  // Load float            // 0x0017dd84: lwc1 $f20, 0x50($sp)
    return;                                                     // 0x0017dd88: jr $ra
    sp = sp + 0x60;                                             // 0x0017dd8c: addiu $sp, $sp, 0x60
}