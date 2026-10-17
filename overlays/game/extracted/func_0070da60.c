void func_0070da60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070da60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070da64: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070da68: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070da6c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070da70: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0070da74: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x70dd58;                           // 0x0070da78: beqz $s0, 0x70dd58
    s1 = a0;                                                    // 0x0070da7c: move $s1, $a0
    func_0070f9b0();  // 70f9b0                                 // 0x0070da80: jal 0x70f9b0
    /* nop */                                                   // 0x0070da84: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070da88: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070da8c: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x70dd58;                           // 0x0070da90: bnez $v1, 0x70dd58
    /* nop */                                                   // 0x0070da94: nop 
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x0070da98: lbu $v0, 8($s1)
    at = 0x49 << 16;                                            // 0x0070da9c: lui $at, 0x49
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x0070daa0: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x0070daa4: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x0070daa8: sb $v0, 0xbfd($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0070daac: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0070dab0: sb $zero, 0xb($s1)
    s2 = g_004912bd;  // Global at 0x004912bd                   // 0x0070dab4: lbu $s2, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070dab8: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0070dabc: lhu $a0, 0x1e2($s1)
    if (s2 != v0) goto label_0x70daec;                          // 0x0070dac0: bne $s2, $v0, 0x70daec
    /* nop */                                                   // 0x0070dac4: nop 
    v0 = *(uint8_t*)((s1) + 0xbca);                             // 0x0070dac8: lbu $v0, 0xbca($s1)
    if (v0 <= 0) goto label_0x70daec;                           // 0x0070dacc: blez $v0, 0x70daec
    a0 = s1;                                                    // 0x0070dad0: move $a0, $s1
    func_0070efd0();  // 70efd0                                 // 0x0070dad4: jal 0x70efd0
    /* nop */                                                   // 0x0070dad8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070dadc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070dae0: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x70dd58;                           // 0x0070dae4: bnez $v1, 0x70dd58
    /* nop */                                                   // 0x0070dae8: nop 
label_0x70daec:
    a0 = *(uint8_t*)((s1) + 0xc42);                             // 0x0070daec: lbu $a0, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x0070daf0: lbu $v0, 0xc43($s1)
    v1 = a0 << 2;                                               // 0x0070daf4: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0070daf8: addu $v1, $v1, $a0
    v0 = v0 << 1;                                               // 0x0070dafc: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x0070db00: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x0070db04: addu $v1, $v1, $s1
    v0 = v0 + v1;                                               // 0x0070db08: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x0070db0c: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x0070db10: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x70db5c;                           // 0x0070db14: beqz $at, 0x70db5c
    /* nop */                                                   // 0x0070db18: nop 
    v1 = *(uint8_t*)((s1) + 0xbfc);                             // 0x0070db1c: lbu $v1, 0xbfc($s1)
    v0 = 2;                                                     // 0x0070db20: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x70db4c;                          // 0x0070db24: bne $v1, $v0, 0x70db4c
    a0 = s1;                                                    // 0x0070db28: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xbfd);                             // 0x0070db2c: lbu $v1, 0xbfd($s1)
    v0 = 3;                                                     // 0x0070db30: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x70db4c;                          // 0x0070db34: bne $v1, $v0, 0x70db4c
    /* nop */                                                   // 0x0070db38: nop 
    func_0070d990();  // 70d990                                 // 0x0070db3c: jal 0x70d990
    a0 = s1;                                                    // 0x0070db40: move $a0, $s1
    goto label_0x70db54;                                        // 0x0070db44: b 0x70db54
    /* nop */                                                   // 0x0070db48: nop 
label_0x70db4c:
    func_0070dd70();  // 70dd70                                 // 0x0070db4c: jal 0x70dd70
    /* nop */                                                   // 0x0070db50: nop 
label_0x70db54:
    goto label_0x70dd5c;                                        // 0x0070db54: b 0x70dd5c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070db58: ld $ra, 0x30($sp)
label_0x70db5c:
    v0 = *(uint8_t*)((s1) + 0xbfc);                             // 0x0070db5c: lbu $v0, 0xbfc($s1)
    v1 = 2;                                                     // 0x0070db60: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x70db98;                          // 0x0070db64: bne $v0, $v1, 0x70db98
    v0 = 0x43c8 << 16;                                          // 0x0070db68: lui $v0, 0x43c8
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x0070db6c: lwc1 $f1, 0xbec($s1)
    v0 = 0x43c8 << 16;                                          // 0x0070db70: lui $v0, 0x43c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070db74: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070db78: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070db7c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70db94;                         // 0x0070db80: bc1f 0x70db94
    v0 = 1;                                                     // 0x0070db84: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0070db88: sb $v0, 8($s1)
    goto label_0x70dcb4;                                        // 0x0070db8c: b 0x70dcb4
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0070db90: sb $v1, 9($s1)
label_0x70db94:
    v0 = 0x43c8 << 16;                                          // 0x0070db94: lui $v0, 0x43c8
label_0x70db98:
    a0 = s1;                                                    // 0x0070db98: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070db9c: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x0070dba0: move $a1, $s0
    a2 = 0 | 0x8000;                                            // 0x0070dba4: ori $a2, $zero, 0x8000
    func_0057b050();  // 57b050                                 // 0x0070dba8: jal 0x57b050
    a3 = 0x25;                                                  // 0x0070dbac: addiu $a3, $zero, 0x25
    if (v0 == 0) goto label_0x70dc0c;                           // 0x0070dbb0: beqz $v0, 0x70dc0c
    a0 = 1;                                                     // 0x0070dbb4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0070dbb8: jal 0x1ae5c0
    /* nop */                                                   // 0x0070dbbc: nop 
    v1 = v0 & 0xffff;                                           // 0x0070dbc0: andi $v1, $v0, 0xffff
    v0 = 5;                                                     // 0x0070dbc4: addiu $v0, $zero, 5
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070dbc8: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070dbcc: nop 
    /* nop */                                                   // 0x0070dbd0: nop 
    v0 = hi;                                                    // 0x0070dbd4: mfhi $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070dbd8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070dbdc: dsra32 $v0, $v0, 0x10
    at = (v0 < 2) ? 1 : 0;                                      // 0x0070dbe0: slti $at, $v0, 2
    if (at == 0) goto label_0x70dbfc;                           // 0x0070dbe4: beqz $at, 0x70dbfc
    v1 = 2;                                                     // 0x0070dbe8: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0070dbec: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0070dbf0: sb $v1, 8($s1)
    goto label_0x70dcb4;                                        // 0x0070dbf4: b 0x70dcb4
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0070dbf8: sb $v0, 9($s1)
label_0x70dbfc:
    v0 = 2;                                                     // 0x0070dbfc: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0070dc00: sb $v0, 8($s1)
    goto label_0x70dcb4;                                        // 0x0070dc04: b 0x70dcb4
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0070dc08: sb $zero, 9($s1)
label_0x70dc0c:
    v0 = *(int16_t*)((s1) + 0xd24);                             // 0x0070dc0c: lh $v0, 0xd24($s1)
    if (v0 > 0) goto label_0x70dc44;                            // 0x0070dc10: bgtz $v0, 0x70dc44
    a0 = s1;                                                    // 0x0070dc14: move $a0, $s1
    func_0070efd0();  // 70efd0                                 // 0x0070dc18: jal 0x70efd0
    /* nop */                                                   // 0x0070dc1c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0070dc20: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070dc24: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x70dcb8;                           // 0x0070dc28: bnez $v0, 0x70dcb8
    a1 = s0;                                                    // 0x0070dc2c: move $a1, $s0
    v1 = 1;                                                     // 0x0070dc30: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x0070dc34: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0070dc38: sb $v1, 8($s1)
    goto label_0x70dcb4;                                        // 0x0070dc3c: b 0x70dcb4
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0070dc40: sb $v0, 9($s1)
label_0x70dc44:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x0070dc44: lwc1 $f1, 0xbec($s1)
    v0 = 0x43c8 << 16;                                          // 0x0070dc48: lui $v0, 0x43c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070dc4c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070dc50: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070dc54: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70dc74;                         // 0x0070dc58: bc1f 0x70dc74
    a1 = 0x75 << 16;                                            // 0x0070dc5c: lui $a1, 0x75
    v1 = 1;                                                     // 0x0070dc60: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x0070dc64: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0070dc68: sb $v1, 8($s1)
    goto label_0x70dcb4;                                        // 0x0070dc6c: b 0x70dcb4
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0070dc70: sb $v0, 9($s1)
label_0x70dc74:
    a0 = s1 + 0x38;                                             // 0x0070dc74: addiu $a0, $s1, 0x38
    func_00191ac0();  // 191ac0                                 // 0x0070dc78: jal 0x191ac0
    a1 = 0x00750850;  // a1 + 0x850                             // 0x0070dc7c: addiu $a1, $a1, 0x850
    v0 = 0x4448 << 16;                                          // 0x0070dc80: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070dc84: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070dc88: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0070dc8c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x70dca8;                          // 0x0070dc90: bc1t 0x70dca8
    v1 = 1;                                                     // 0x0070dc94: addiu $v1, $zero, 1
    func_0070dd70();  // 70dd70                                 // 0x0070dc98: jal 0x70dd70
    a0 = s1;                                                    // 0x0070dc9c: move $a0, $s1
    goto label_0x70dd58;                                        // 0x0070dca0: b 0x70dd58
    /* nop */                                                   // 0x0070dca4: nop 
label_0x70dca8:
    v0 = 3;                                                     // 0x0070dca8: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0070dcac: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0070dcb0: sb $v0, 9($s1)
label_0x70dcb4:
    a1 = s0;                                                    // 0x0070dcb4: move $a1, $s0
label_0x70dcb8:
    func_00710070();  // 710070                                 // 0x0070dcb8: jal 0x710070
    a0 = s1;                                                    // 0x0070dcbc: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0070dcc0: lbu $v1, 8($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0070dcc4: dsll32 $a0, $v0, 0x10
    v0 = 1;                                                     // 0x0070dcc8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x70dd14;                          // 0x0070dccc: bne $v1, $v0, 0x70dd14
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070dcd0: dsra32 $a0, $a0, 0x10
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0070dcd4: lbu $v1, 9($s1)
    v0 = 7;                                                     // 0x0070dcd8: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x70dd14;                          // 0x0070dcdc: beq $v1, $v0, 0x70dd14
    /* nop */                                                   // 0x0070dce0: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x0070dce4: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070dce8: dsra32 $a0, $a0, 0x10
    v0 = (a0 < -0x6000) ? 1 : 0;                                // 0x0070dcec: slti $v0, $a0, -0x6000
    if (v0 != 0) goto label_0x70dd00;                           // 0x0070dcf0: bnez $v0, 0x70dd00
    at = (a0 < 0x6001) ? 1 : 0;                                 // 0x0070dcf4: slti $at, $a0, 0x6001
    if (at != 0) goto label_0x70dd14;                           // 0x0070dcf8: bnez $at, 0x70dd14
    /* nop */                                                   // 0x0070dcfc: nop 
label_0x70dd00:
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x0070dd00: sb $v1, 0xb($s1)
    v0 = 1;                                                     // 0x0070dd04: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0070dd08: sb $v0, 8($s1)
    v0 = 6;                                                     // 0x0070dd0c: addiu $v0, $zero, 6
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0070dd10: sb $v0, 9($s1)
label_0x70dd14:
    at = 0x49 << 16;                                            // 0x0070dd14: lui $at, 0x49
    s0 = g_004912bd;  // Global at 0x004912bd                   // 0x0070dd18: lbu $s0, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070dd1c: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0070dd20: lhu $a0, 0x1e2($s1)
    if (s0 == v0) goto label_0x70dd48;                          // 0x0070dd24: beq $s0, $v0, 0x70dd48
    a0 = s1;                                                    // 0x0070dd28: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x0070dd2c: lbu $v0, 8($s1)
    v1 = 2;                                                     // 0x0070dd30: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x70dd44;                          // 0x0070dd34: bne $v0, $v1, 0x70dd44
    v0 = 1;                                                     // 0x0070dd38: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0070dd3c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0070dd40: sb $v1, 9($s1)
label_0x70dd44:
    a0 = s1;                                                    // 0x0070dd44: move $a0, $s1
label_0x70dd48:
    func_0070de90();  // 70de90                                 // 0x0070dd48: jal 0x70de90
    /* nop */                                                   // 0x0070dd4c: nop 
    v1 = 1;                                                     // 0x0070dd50: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x0070dd54: sb $v1, 0xc54($s1)
label_0x70dd58:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070dd58: ld $ra, 0x30($sp)
label_0x70dd5c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0070dd5c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070dd60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070dd64: lq $s0, 0($sp)
    return;                                                     // 0x0070dd68: jr $ra
    sp = sp + 0x40;                                             // 0x0070dd6c: addiu $sp, $sp, 0x40
}