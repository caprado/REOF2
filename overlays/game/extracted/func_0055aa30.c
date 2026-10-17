void func_0055aa30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055aa30: addiu $sp, $sp, -0x40
    a1 = 0x48 << 16;                                            // 0x0055aa34: lui $a1, 0x48
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055aa38: sd $ra, 0x30($sp)
    at = 0x49 << 16;                                            // 0x0055aa3c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055aa40: sq $s2, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x0055aa44: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055aa48: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055aa4c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055aa50: sq $s0, 0($sp)
    a0 = 0x48 << 16;                                            // 0x0055aa54: lui $a0, 0x48
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x0055aa58: lbu $a3, 0x12bd($at)
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x0055aa5c: addiu $a0, $a0, -0x3718
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x0055aa60: addiu $a1, $a1, -0x42d0
    s0 = s2 + 0x60;                                             // 0x0055aa64: addiu $s0, $s2, 0x60
    a2 = a3 << 4;                                               // 0x0055aa68: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x0055aa6c: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x0055aa70: sll $a2, $a2, 8
    a0 = a0 + a2;                                               // 0x0055aa74: addu $a0, $a0, $a2
    a0 = *(int32_t*)(a0);                                       // 0x0055aa78: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x0055aa7c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x55aae8;                           // 0x0055aa80: beqz $v1, 0x55aae8
    s1 = a1 + a2;                                               // 0x0055aa84: addu $s1, $a1, $a2
    v1 = *(int8_t*)((s2) + 4);                                  // 0x0055aa88: lb $v1, 4($s2)
    if (v1 != 0) goto label_0x55aa98;                           // 0x0055aa8c: bnez $v1, 0x55aa98
    v1 = 3;                                                     // 0x0055aa90: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055aa94: sb $v1, 4($s2)
label_0x55aa98:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0055aa98: lb $a0, 4($s2)
    v1 = 1;                                                     // 0x0055aa9c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55aaac;                          // 0x0055aaa0: bne $a0, $v1, 0x55aaac
    v1 = 3;                                                     // 0x0055aaa4: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055aaa8: sb $v1, 4($s2)
label_0x55aaac:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0055aaac: lb $a0, 4($s2)
    v1 = 2;                                                     // 0x0055aab0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x55aac0;                          // 0x0055aab4: bne $a0, $v1, 0x55aac0
    /* nop */                                                   // 0x0055aab8: nop 
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055aabc: sb $v1, 4($s2)
label_0x55aac0:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0055aac0: lb $a0, 4($s2)
    v1 = 3;                                                     // 0x0055aac4: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x55aad4;                          // 0x0055aac8: bne $a0, $v1, 0x55aad4
    /* nop */                                                   // 0x0055aacc: nop 
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055aad0: sb $v1, 4($s2)
label_0x55aad4:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0055aad4: lb $a0, 4($s2)
    v1 = 4;                                                     // 0x0055aad8: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x55aae8;                          // 0x0055aadc: bne $a0, $v1, 0x55aae8
    v1 = 3;                                                     // 0x0055aae0: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055aae4: sb $v1, 4($s2)
label_0x55aae8:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0055aae8: lw $a0, 4($s0)
    a1 = 0x49 << 16;                                            // 0x0055aaec: lui $a1, 0x49
    v1 = 1;                                                     // 0x0055aaf0: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x0055aaf4: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x0055aaf8: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x0055aafc: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x0055ab00: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x0055ab04: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x0055ab08: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0055ab0c: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x0055ab10: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x55ab7c;                           // 0x0055ab14: beqz $v1, 0x55ab7c
    /* nop */                                                   // 0x0055ab18: nop 
    v1 = *(int8_t*)((s2) + 4);                                  // 0x0055ab1c: lb $v1, 4($s2)
    if (v1 != 0) goto label_0x55ab2c;                           // 0x0055ab20: bnez $v1, 0x55ab2c
    v1 = 3;                                                     // 0x0055ab24: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055ab28: sb $v1, 4($s2)
label_0x55ab2c:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0055ab2c: lb $a0, 4($s2)
    v1 = 1;                                                     // 0x0055ab30: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55ab40;                          // 0x0055ab34: bne $a0, $v1, 0x55ab40
    v1 = 3;                                                     // 0x0055ab38: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055ab3c: sb $v1, 4($s2)
label_0x55ab40:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0055ab40: lb $a0, 4($s2)
    v1 = 2;                                                     // 0x0055ab44: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x55ab54;                          // 0x0055ab48: bne $a0, $v1, 0x55ab54
    /* nop */                                                   // 0x0055ab4c: nop 
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055ab50: sb $v1, 4($s2)
label_0x55ab54:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0055ab54: lb $a0, 4($s2)
    v1 = 3;                                                     // 0x0055ab58: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x55ab68;                          // 0x0055ab5c: bne $a0, $v1, 0x55ab68
    /* nop */                                                   // 0x0055ab60: nop 
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055ab64: sb $v1, 4($s2)
label_0x55ab68:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0055ab68: lb $a0, 4($s2)
    v1 = 4;                                                     // 0x0055ab6c: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x55ab7c;                          // 0x0055ab70: bne $a0, $v1, 0x55ab7c
    v1 = 3;                                                     // 0x0055ab74: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0055ab78: sb $v1, 4($s2)
label_0x55ab7c:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0055ab7c: lb $a0, 4($s2)
    a2 = 3;                                                     // 0x0055ab80: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x55aca0;                          // 0x0055ab84: beq $a0, $a2, 0x55aca0
    v1 = 2;                                                     // 0x0055ab88: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55ac3c;                          // 0x0055ab8c: beq $a0, $v1, 0x55ac3c
    a1 = 1;                                                     // 0x0055ab90: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x55ac1c;                          // 0x0055ab94: beq $a0, $a1, 0x55ac1c
    /* nop */                                                   // 0x0055ab98: nop 
    if (a0 == 0) goto label_0x55abac;                           // 0x0055ab9c: beqz $a0, 0x55abac
    /* nop */                                                   // 0x0055aba0: nop 
    goto label_0x55ad04;                                        // 0x0055aba4: b 0x55ad04
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055aba8: ld $ra, 0x30($sp)
label_0x55abac:
    v0 = a0 + 1;                                                // 0x0055abac: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0055abb0: move $a0, $s2
    func_005792d0();  // 5792d0                                 // 0x0055abb4: jal 0x5792d0
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x0055abb8: sb $v0, 4($s2)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0055abbc: lw $a0, 0x10($s0)
    func_00579010();  // 579010                                 // 0x0055abc0: jal 0x579010
    a1 = 1;                                                     // 0x0055abc4: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x0055abc8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055abcc: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055abd0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055abd4: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x0055abd8: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x0055abdc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055abe0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055abe4: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055abe8: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055abec: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x0055abf0: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x0055abf4: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0055abf8: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x0055abfc: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x0055ac00: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x0055ac04: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0055ac08: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0055ac0c: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0055ac10: addu $v1, $v1, $a0
    goto label_0x55ad00;                                        // 0x0055ac14: b 0x55ad00
    *(uint8_t*)(v1) = a2;                                       // 0x0055ac18: sb $a2, 0($v1)
label_0x55ac1c:
    a0 = s2;                                                    // 0x0055ac1c: move $a0, $s2
    func_00579330();  // 579330                                 // 0x0055ac20: jal 0x579330
    a1 = v1;                                                    // 0x0055ac24: move $a1, $v1
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0055ac28: lw $a0, 0x10($s0)
    func_00579010();  // 579010                                 // 0x0055ac2c: jal 0x579010
    a1 = 1;                                                     // 0x0055ac30: addiu $a1, $zero, 1
    goto label_0x55ad00;                                        // 0x0055ac34: b 0x55ad00
    /* nop */                                                   // 0x0055ac38: nop 
label_0x55ac3c:
    a0 = *(int32_t*)(s0);                                       // 0x0055ac3c: lw $a0, 0($s0)
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x0055ac40: lbu $a2, 0x100($s2)
    func_00543620();  // 543620                                 // 0x0055ac44: jal 0x543620
    a1 = 1;                                                     // 0x0055ac48: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x0055ac4c: lbu $a2, 0x100($s2)
    a0 = 0x1f;                                                  // 0x0055ac50: addiu $a0, $zero, 0x1f
    func_00543620();  // 543620                                 // 0x0055ac54: jal 0x543620
    a1 = 1;                                                     // 0x0055ac58: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x0055ac5c: move $a0, $s1
    func_005890f0();  // 5890f0                                 // 0x0055ac60: jal 0x5890f0
    a1 = 0x313d;                                                // 0x0055ac64: addiu $a1, $zero, 0x313d
    func_0058e1a0();  // 58e1a0                                 // 0x0055ac68: jal 0x58e1a0
    a0 = s2;                                                    // 0x0055ac6c: move $a0, $s2
    at = 0x49 << 16;                                            // 0x0055ac70: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055ac74: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055ac78: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055ac7c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0055ac80: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0055ac84: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055ac88: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055ac8c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055ac90: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055ac94: addu $a0, $v0, $v1
    goto label_0x55ad00;                                        // 0x0055ac98: b 0x55ad00
    /* nop */                                                   // 0x0055ac9c: nop 
label_0x55aca0:
    a0 = *(int32_t*)(s0);                                       // 0x0055aca0: lw $a0, 0($s0)
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x0055aca4: lbu $a2, 0x100($s2)
    func_00543620();  // 543620                                 // 0x0055aca8: jal 0x543620
    a1 = 0;                                                     // 0x0055acac: move $a1, $zero
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0055acb0: lw $a0, 8($s0)
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x0055acb4: lbu $a2, 0x100($s2)
    func_00543620();  // 543620                                 // 0x0055acb8: jal 0x543620
    a1 = 0;                                                     // 0x0055acbc: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0055acc0: lw $a0, 0xc($s0)
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x0055acc4: lbu $a2, 0x100($s2)
    func_00543620();  // 543620                                 // 0x0055acc8: jal 0x543620
    a1 = 0;                                                     // 0x0055accc: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x0055acd0: jal 0x58e1a0
    a0 = s2;                                                    // 0x0055acd4: move $a0, $s2
    at = 0x49 << 16;                                            // 0x0055acd8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055acdc: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055ace0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055ace4: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0055ace8: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0055acec: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055acf0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055acf4: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055acf8: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055acfc: addu $a0, $v0, $v1
label_0x55ad00:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055ad00: ld $ra, 0x30($sp)
label_0x55ad04:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055ad04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ad08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ad0c: lq $s0, 0($sp)
    return;                                                     // 0x0055ad10: jr $ra
    sp = sp + 0x40;                                             // 0x0055ad14: addiu $sp, $sp, 0x40
}