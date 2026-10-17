void func_0062dbe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062dbe0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062dbe4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062dbe8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0062dbec: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x62dd90;                           // 0x0062dbf0: beqz $v1, 0x62dd90
    s0 = a0;                                                    // 0x0062dbf4: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062dbf8: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0062dbfc: lui $v0, 0x76
    v0 = 0x00760669;  // v0 + 0x669                             // 0x0062dc00: addiu $v0, $v0, 0x669
    v1 = a1 << 1;                                               // 0x0062dc04: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0062dc08: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0062dc0c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062dc10: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0062dc14: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x62dc30;                           // 0x0062dc18: beqz $v0, 0x62dc30
    /* nop */                                                   // 0x0062dc1c: nop 
    func_0062dae0();  // 62dae0                                 // 0x0062dc20: jal 0x62dae0
    /* nop */                                                   // 0x0062dc24: nop 
    goto label_0x62dd94;                                        // 0x0062dc28: b 0x62dd94
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062dc2c: ld $ra, 0x10($sp)
label_0x62dc30:
    a1 = *(uint8_t*)((s0) + 0xc42);                             // 0x0062dc30: lbu $a1, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x0062dc34: lbu $v0, 0xc43($s0)
    v1 = a1 << 2;                                               // 0x0062dc38: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x0062dc3c: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x0062dc40: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x0062dc44: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x0062dc48: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x0062dc4c: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x0062dc50: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x0062dc54: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x62dc70;                           // 0x0062dc58: beqz $at, 0x62dc70
    /* nop */                                                   // 0x0062dc5c: nop 
    func_0062dae0();  // 62dae0                                 // 0x0062dc60: jal 0x62dae0
    /* nop */                                                   // 0x0062dc64: nop 
    goto label_0x62dd90;                                        // 0x0062dc68: b 0x62dd90
    /* nop */                                                   // 0x0062dc6c: nop 
label_0x62dc70:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0062dc70: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x0062dc74: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0062dc78: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x0062dc7c: sb $v0, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062dc80: sb $zero, 0xa($s0)
    func_0062e010();  // 62e010                                 // 0x0062dc84: jal 0x62e010
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062dc88: sb $zero, 0xb($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062dc8c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062dc90: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x62dd90;                            // 0x0062dc94: bltz $v1, 0x62dd90
    /* nop */                                                   // 0x0062dc98: nop 
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x0062dc9c: lbu $a1, 8($s0)
    v0 = 2;                                                     // 0x0062dca0: addiu $v0, $zero, 2
    if (a1 != v0) goto label_0x62dcf4;                          // 0x0062dca4: bne $a1, $v0, 0x62dcf4
    v0 = 1;                                                     // 0x0062dca8: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0062dcac: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x62dcf0;                           // 0x0062dcb0: bnez $v0, 0x62dcf0
    /* nop */                                                   // 0x0062dcb4: nop 
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0062dcb8: lbu $v1, 0xbfc($s0)
    v0 = 1;                                                     // 0x0062dcbc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x62dcdc;                          // 0x0062dcc0: bne $v1, $v0, 0x62dcdc
    v1 = 1;                                                     // 0x0062dcc4: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0062dcc8: lbu $v1, 0xbfd($s0)
    v0 = 5;                                                     // 0x0062dccc: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x62dcf0;                          // 0x0062dcd0: beq $v1, $v0, 0x62dcf0
    /* nop */                                                   // 0x0062dcd4: nop 
    v1 = 1;                                                     // 0x0062dcd8: addiu $v1, $zero, 1
label_0x62dcdc:
    v0 = 5;                                                     // 0x0062dcdc: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0062dce0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062dce4: sb $v0, 9($s0)
    goto label_0x62dd7c;                                        // 0x0062dce8: b 0x62dd7c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062dcec: sb $v0, 0xa($s0)
label_0x62dcf0:
    v0 = 1;                                                     // 0x0062dcf0: addiu $v0, $zero, 1
label_0x62dcf4:
    if (a1 != v0) goto label_0x62dd44;                          // 0x0062dcf4: bne $a1, $v0, 0x62dd44
    /* nop */                                                   // 0x0062dcf8: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062dcfc: lbu $v1, 9($s0)
    v0 = 5;                                                     // 0x0062dd00: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x62dd44;                          // 0x0062dd04: bne $v1, $v0, 0x62dd44
    /* nop */                                                   // 0x0062dd08: nop 
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x0062dd0c: lh $v1, 0xbf4($s0)
    v0 = (v1 < -0x800) ? 1 : 0;                                 // 0x0062dd10: slti $v0, $v1, -0x800
    if (v0 != 0) goto label_0x62dd24;                           // 0x0062dd14: bnez $v0, 0x62dd24
    at = (v1 < 0x801) ? 1 : 0;                                  // 0x0062dd18: slti $at, $v1, 0x801
    if (at != 0) goto label_0x62dd80;                           // 0x0062dd1c: bnez $at, 0x62dd80
    a0 = s0;                                                    // 0x0062dd20: move $a0, $s0
label_0x62dd24:
    v1 = 1;                                                     // 0x0062dd24: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x0062dd28: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0062dd2c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062dd30: lbu $v1, 9($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062dd34: sb $v1, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062dd38: sb $v0, 9($s0)
    goto label_0x62dd7c;                                        // 0x0062dd3c: b 0x62dd7c
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062dd40: sb $zero, 0xa($s0)
label_0x62dd44:
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0062dd44: lbu $v0, 0xbfc($s0)
    a0 = 1;                                                     // 0x0062dd48: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x62dd7c;                          // 0x0062dd4c: bne $v0, $a0, 0x62dd7c
    /* nop */                                                   // 0x0062dd50: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0062dd54: lbu $v0, 0xbfd($s0)
    v1 = 5;                                                     // 0x0062dd58: addiu $v1, $zero, 5
    if (v0 != v1) goto label_0x62dd7c;                          // 0x0062dd5c: bne $v0, $v1, 0x62dd7c
    /* nop */                                                   // 0x0062dd60: nop 
    if (a1 != a0) goto label_0x62dd7c;                          // 0x0062dd64: bne $a1, $a0, 0x62dd7c
    /* nop */                                                   // 0x0062dd68: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0062dd6c: lbu $v0, 9($s0)
    if (v0 == v1) goto label_0x62dd7c;                          // 0x0062dd70: beq $v0, $v1, 0x62dd7c
    v0 = 0xa;                                                   // 0x0062dd74: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062dd78: sb $v0, 0xa($s0)
label_0x62dd7c:
    a0 = s0;                                                    // 0x0062dd7c: move $a0, $s0
label_0x62dd80:
    func_0062e560();  // 62e560                                 // 0x0062dd80: jal 0x62e560
    /* nop */                                                   // 0x0062dd84: nop 
    v1 = 7;                                                     // 0x0062dd88: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0062dd8c: sb $v1, 0xc54($s0)
label_0x62dd90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062dd90: ld $ra, 0x10($sp)
label_0x62dd94:
    s0 = *(vec128_t*)(sp);                                      // 0x0062dd94: lq $s0, 0($sp)
    return;                                                     // 0x0062dd98: jr $ra
    sp = sp + 0x20;                                             // 0x0062dd9c: addiu $sp, $sp, 0x20
}