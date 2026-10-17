void func_0012dc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012dc10: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0012dc14: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0012dc18: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x0012dc1c: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0012dc20: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x0012dc24: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0012dc28: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x0012dc2c: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0012dc30: sd $s4, 0x30($sp)
    s4 = a3;                                                    // 0x0012dc34: move $s4, $a3
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0012dc38: sd $ra, 0x38($sp)
    s0 = lo = (uint64_t)s1 * s2; hi = high32;                   // 0x0012dc3c: mult $s0, $s1, $s2
    a1 = 0;                                                     // 0x0012dc40: move $a1, $zero
    a0 = s4;                                                    // 0x0012dc44: move $a0, $s4
    v0 = *(int32_t*)(s4);                                       // 0x0012dc48: lw $v0, 0($s4)
    a3 = sp;                                                    // 0x0012dc4c: move $a3, $sp
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x0012dc50: lw $v1, 0x18($v0)
    /* call function at address in v1 */                        // 0x0012dc54: jalr $v1
    a2 = s0;                                                    // 0x0012dc58: move $a2, $s0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0012dc5c: lw $v0, 4($sp)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0012dc60: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x12dc90;                           // 0x0012dc64: beqz $v0, 0x12dc90
    v0 = 4;                                                     // 0x0012dc68: addiu $v0, $zero, 4
    v1 = *(int32_t*)(s4);                                       // 0x0012dc6c: lw $v1, 0($s4)
    a0 = s4;                                                    // 0x0012dc70: move $a0, $s4
    a1 = 0;                                                     // 0x0012dc74: move $a1, $zero
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0012dc78: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x0012dc7c: jalr $v0
    a2 = sp;                                                    // 0x0012dc80: move $a2, $sp
    goto label_0x12ddac;                                        // 0x0012dc84: b 0x12ddac
    v0 = 0;                                                     // 0x0012dc88: move $v0, $zero
    /* nop */                                                   // 0x0012dc8c: nop 
label_0x12dc90:
    if (s1 != v0) goto label_0x12dcf8;                          // 0x0012dc90: bne $s1, $v0, 0x12dcf8
    v0 = 2;                                                     // 0x0012dc94: addiu $v0, $zero, 2
    a3 = s3;                                                    // 0x0012dc98: move $a3, $s3
    a2 = *(int32_t*)(sp);                                       // 0x0012dc9c: lw $a2, 0($sp)
    if (s2 <= 0) goto label_0x12dd90;                           // 0x0012dca0: blez $s2, 0x12dd90
    t0 = 0;                                                     // 0x0012dca4: move $t0, $zero
    t1 = 0xff << 16;                                            // 0x0012dca8: lui $t1, 0xff
    /* nop */                                                   // 0x0012dcac: nop 
label_0x12dcb0:
    a0 = *(int32_t*)(a3);                                       // 0x0012dcb0: lw $a0, 0($a3)
    a3 = a3 + 4;                                                // 0x0012dcb4: addiu $a3, $a3, 4
    t0 = t0 + 1;                                                // 0x0012dcb8: addiu $t0, $t0, 1
    a1 = a0 >> 8;                                               // 0x0012dcbc: sra $a1, $a0, 8
    v1 = a0 << 8;                                               // 0x0012dcc0: sll $v1, $a0, 8
    v0 = (unsigned)a0 >> 0x18;                                  // 0x0012dcc4: srl $v0, $a0, 0x18
    a0 = a0 << 0x18;                                            // 0x0012dcc8: sll $a0, $a0, 0x18
    v1 = v1 & t1;                                               // 0x0012dccc: and $v1, $v1, $t1
    a1 = a1 & 0xff00;                                           // 0x0012dcd0: andi $a1, $a1, 0xff00
    v0 = v0 | a0;                                               // 0x0012dcd4: or $v0, $v0, $a0
    a0 = (t0 < s2) ? 1 : 0;                                     // 0x0012dcd8: slt $a0, $t0, $s2
    v1 = v1 | a1;                                               // 0x0012dcdc: or $v1, $v1, $a1
    v0 = v0 | v1;                                               // 0x0012dce0: or $v0, $v0, $v1
    *(uint32_t*)(a2) = v0;                                      // 0x0012dce4: sw $v0, 0($a2)
    if (a0 != 0) goto label_0x12dcb0;                           // 0x0012dce8: bnez $a0, 0x12dcb0
    a2 = a2 + 4;                                                // 0x0012dcec: addiu $a2, $a2, 4
    goto label_0x12dd94;                                        // 0x0012dcf0: b 0x12dd94
    v1 = *(int32_t*)(s4);                                       // 0x0012dcf4: lw $v1, 0($s4)
label_0x12dcf8:
    if (s1 != v0) goto label_0x12dd50;                          // 0x0012dcf8: bne $s1, $v0, 0x12dd50
    v0 = 1;                                                     // 0x0012dcfc: addiu $v0, $zero, 1
    a1 = s3;                                                    // 0x0012dd00: move $a1, $s3
    a2 = *(int32_t*)(sp);                                       // 0x0012dd04: lw $a2, 0($sp)
    if (s2 <= 0) goto label_0x12dd90;                           // 0x0012dd08: blez $s2, 0x12dd90
    t0 = 0;                                                     // 0x0012dd0c: move $t0, $zero
    a3 = -0x100;                                                // 0x0012dd10: addiu $a3, $zero, -0x100
    /* nop */                                                   // 0x0012dd14: nop 
label_0x12dd18:
    v0 = *(uint16_t*)(a1);                                      // 0x0012dd18: lhu $v0, 0($a1)
    t0 = t0 + 1;                                                // 0x0012dd1c: addiu $t0, $t0, 1
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x0012dd20: lbu $v1, 1($a1)
    a1 = a1 + 2;                                                // 0x0012dd24: addiu $a1, $a1, 2
    v0 = v0 << 8;                                               // 0x0012dd28: sll $v0, $v0, 8
    a0 = (t0 < s2) ? 1 : 0;                                     // 0x0012dd2c: slt $a0, $t0, $s2
    v0 = v0 & a3;                                               // 0x0012dd30: and $v0, $v0, $a3
    v1 = v1 | v0;                                               // 0x0012dd34: or $v1, $v1, $v0
    *(uint16_t*)(a2) = v1;                                      // 0x0012dd38: sh $v1, 0($a2)
    if (a0 != 0) goto label_0x12dd18;                           // 0x0012dd3c: bnez $a0, 0x12dd18
    a2 = a2 + 2;                                                // 0x0012dd40: addiu $a2, $a2, 2
    goto label_0x12dd94;                                        // 0x0012dd44: b 0x12dd94
    v1 = *(int32_t*)(s4);                                       // 0x0012dd48: lw $v1, 0($s4)
    /* nop */                                                   // 0x0012dd4c: nop 
label_0x12dd50:
    if (s1 != v0) goto label_0x12dd70;                          // 0x0012dd50: bne $s1, $v0, 0x12dd70
    a0 = *(int32_t*)(sp);                                       // 0x0012dd54: lw $a0, 0($sp)
    a1 = s3;                                                    // 0x0012dd58: move $a1, $s3
    func_00107ab8();  // 107ab8                                 // 0x0012dd5c: jal 0x107ab8
    a2 = s2 & 0xffff;                                           // 0x0012dd60: andi $a2, $s2, 0xffff
    goto label_0x12dd94;                                        // 0x0012dd64: b 0x12dd94
    v1 = *(int32_t*)(s4);                                       // 0x0012dd68: lw $v1, 0($s4)
    /* nop */                                                   // 0x0012dd6c: nop 
label_0x12dd70:
    /* nop */                                                   // 0x0012dd70: nop 
    /* nop */                                                   // 0x0012dd74: nop 
    /* nop */                                                   // 0x0012dd78: nop 
    /* nop */                                                   // 0x0012dd7c: nop 
    /* nop */                                                   // 0x0012dd80: nop 
    goto label_0x12dd70;                                        // 0x0012dd84: b 0x12dd70
    /* nop */                                                   // 0x0012dd88: nop 
    /* nop */                                                   // 0x0012dd8c: nop 
label_0x12dd90:
    v1 = *(int32_t*)(s4);                                       // 0x0012dd90: lw $v1, 0($s4)
label_0x12dd94:
    a0 = s4;                                                    // 0x0012dd94: move $a0, $s4
    a1 = 1;                                                     // 0x0012dd98: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x0012dd9c: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x0012dda0: jalr $v0
    a2 = sp;                                                    // 0x0012dda4: move $a2, $sp
    v0 = s2;                                                    // 0x0012dda8: move $v0, $s2
label_0x12ddac:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0012ddac: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0012ddb0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0012ddb4: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0012ddb8: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0012ddbc: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0012ddc0: ld $ra, 0x38($sp)
    return;                                                     // 0x0012ddc4: jr $ra
    sp = sp + 0x40;                                             // 0x0012ddc8: addiu $sp, $sp, 0x40
}