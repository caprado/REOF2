/** @category game/ui @status complete @author caprado */
void func_0055abe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055abe0: addiu $sp, $sp, -0x10
    t0 = a0;                                                    // 0x0055abe4: move $t0, $a0
    a3 = 0x57 << 16;                                            // 0x0055abe8: lui $a3, 0x57
    *(uint64_t*)(sp) = ra;                                      // 0x0055abec: sd $ra, 0($sp)
    a3 = 0x00568c70;  // a3 + -0x7390                           // 0x0055abf0: addiu $a3, $a3, -0x7390
    a0 = t0 + 0x1370;                                           // 0x0055abf4: addiu $a0, $t0, 0x1370
    a1 = 0x23;                                                  // 0x0055abf8: addiu $a1, $zero, 0x23
label_0x55abfc:
    a1 = a1 + 1;                                                // 0x0055abfc: addiu $a1, $a1, 1
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x0055ac00: sh $zero, 2($a0)
    v1 = (a1 < 0x3e) ? 1 : 0;                                   // 0x0055ac04: slti $v1, $a1, 0x3e
    a0 = a0 + 0x48;                                             // 0x0055ac08: addiu $a0, $a0, 0x48
    /* nop */                                                   // 0x0055ac0c: nop 
    if (v1 != 0) goto label_0x55abfc;                           // 0x0055ac10: bnez $v1, 0x55abfc
    /* nop */                                                   // 0x0055ac14: nop 
    a1 = t0 + 0x998;                                            // 0x0055ac18: addiu $a1, $t0, 0x998
    a0 = 0;                                                     // 0x0055ac1c: move $a0, $zero
label_0x55ac20:
    a0 = a0 + 1;                                                // 0x0055ac20: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x0055ac24: sh $zero, 2($a1)
    v1 = (a0 < 0xd) ? 1 : 0;                                    // 0x0055ac28: slti $v1, $a0, 0xd
    a1 = a1 + 0x48;                                             // 0x0055ac2c: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x0055ac30: nop 
    if (v1 != 0) goto label_0x55ac20;                           // 0x0055ac34: bnez $v1, 0x55ac20
    /* nop */                                                   // 0x0055ac38: nop 
    a1 = t0 + 0x13b8;                                           // 0x0055ac3c: addiu $a1, $t0, 0x13b8
    a0 = 0x24;                                                  // 0x0055ac40: addiu $a0, $zero, 0x24
label_0x55ac44:
    a0 = a0 + 1;                                                // 0x0055ac44: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x0055ac48: sh $zero, 2($a1)
    v1 = (a0 < 0x3b) ? 1 : 0;                                   // 0x0055ac4c: slti $v1, $a0, 0x3b
    a1 = a1 + 0x48;                                             // 0x0055ac50: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x0055ac54: nop 
    if (v1 != 0) goto label_0x55ac44;                           // 0x0055ac58: bnez $v1, 0x55ac44
    /* nop */                                                   // 0x0055ac5c: nop 
    a0 = t0 + 0x1b08;                                           // 0x0055ac60: addiu $a0, $t0, 0x1b08
    t1 = 0x3e;                                                  // 0x0055ac64: addiu $t1, $zero, 0x3e
label_0x55ac68:
    v1 = 0x3f;                                                  // 0x0055ac68: addiu $v1, $zero, 0x3f
    if (t1 != v1) goto label_0x55ac84;                          // 0x0055ac6c: bne $t1, $v1, 0x55ac84
    a1 = a3 + 0x334;                                            // 0x0055ac70: addiu $a1, $a3, 0x334
    func_005518f0();  // 5518f0                                 // 0x0055ac74: jal 0x5518f0
    a2 = -1;                                                    // 0x0055ac78: addiu $a2, $zero, -1
    v1 = 1;                                                     // 0x0055ac7c: addiu $v1, $zero, 1
    *(uint16_t*)(a0) = v1;                                      // 0x0055ac80: sh $v1, 0($a0)
label_0x55ac84:
    v1 = *(int32_t*)((t0) + 0x264);                             // 0x0055ac84: lw $v1, 0x264($t0)
    v1 = v1 << 2;                                               // 0x0055ac88: sll $v1, $v1, 2
    v1 = t0 + v1;                                               // 0x0055ac8c: addu $v1, $t0, $v1
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x0055ac90: lw $v1, 0xbc($v1)
    v1 = (v1 < 6) ? 1 : 0;                                      // 0x0055ac94: slti $v1, $v1, 6
    if (v1 != 0) goto label_0x55ace0;                           // 0x0055ac98: bnez $v1, 0x55ace0
    v1 = 1;                                                     // 0x0055ac9c: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x0055aca0: addiu $v1, $zero, 0x3e
    if (t1 != v1) goto label_0x55acb4;                          // 0x0055aca4: bne $t1, $v1, 0x55acb4
    v1 = 0x3f;                                                  // 0x0055aca8: addiu $v1, $zero, 0x3f
    goto label_0x55ace4;                                        // 0x0055acac: b 0x55ace4
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x0055acb0: sh $zero, 2($a0)
label_0x55acb4:
    if (t1 != v1) goto label_0x55acd4;                          // 0x0055acb4: bne $t1, $v1, 0x55acd4
    /* nop */                                                   // 0x0055acb8: nop 
    v1 = 1;                                                     // 0x0055acbc: addiu $v1, $zero, 1
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055acc0: sh $v1, 2($a0)
    v1 = *(int16_t*)((a0) + 0x3c);                              // 0x0055acc4: lh $v1, 0x3c($a0)
    v1 = v1 + -0x50;                                            // 0x0055acc8: addiu $v1, $v1, -0x50
    goto label_0x55ace4;                                        // 0x0055accc: b 0x55ace4
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x0055acd0: sh $v1, 0x3c($a0)
label_0x55acd4:
    v1 = 1;                                                     // 0x0055acd4: addiu $v1, $zero, 1
    goto label_0x55ace4;                                        // 0x0055acd8: b 0x55ace4
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055acdc: sh $v1, 2($a0)
label_0x55ace0:
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055ace0: sh $v1, 2($a0)
label_0x55ace4:
    t1 = t1 + 1;                                                // 0x0055ace4: addiu $t1, $t1, 1
    v1 = (t1 < 0x63) ? 1 : 0;                                   // 0x0055ace8: slti $v1, $t1, 0x63
    if (v1 != 0) goto label_0x55ac68;                           // 0x0055acec: bnez $v1, 0x55ac68
    a0 = a0 + 0x48;                                             // 0x0055acf0: addiu $a0, $a0, 0x48
    a1 = a3 + 0x604;                                            // 0x0055acf4: addiu $a1, $a3, 0x604
    a0 = t0 + 0x2570;                                           // 0x0055acf8: addiu $a0, $t0, 0x2570
    func_005518f0();  // 5518f0                                 // 0x0055acfc: jal 0x5518f0
    a2 = -1;                                                    // 0x0055ad00: addiu $a2, $zero, -1
    v1 = 1;                                                     // 0x0055ad04: addiu $v1, $zero, 1
    *(uint16_t*)(a0) = v1;                                      // 0x0055ad08: sh $v1, 0($a0)
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055ad0c: sh $v1, 2($a0)
    v1 = *(int32_t*)((t0) + 0x264);                             // 0x0055ad10: lw $v1, 0x264($t0)
    v1 = v1 << 2;                                               // 0x0055ad14: sll $v1, $v1, 2
    v1 = v1 + t0;                                               // 0x0055ad18: addu $v1, $v1, $t0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x0055ad1c: lw $v1, 0xbc($v1)
    v1 = (v1 < 6) ? 1 : 0;                                      // 0x0055ad20: slti $v1, $v1, 6
    if (v1 != 0) goto label_0x55ad38;                           // 0x0055ad24: bnez $v1, 0x55ad38
    a1 = t0 + 0x20f0;                                           // 0x0055ad28: addiu $a1, $t0, 0x20f0
    v1 = *(int16_t*)((a0) + 0x3c);                              // 0x0055ad2c: lh $v1, 0x3c($a0)
    v1 = v1 + -0x50;                                            // 0x0055ad30: addiu $v1, $v1, -0x50
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x0055ad34: sh $v1, 0x3c($a0)
label_0x55ad38:
    a0 = 0x53;                                                  // 0x0055ad38: addiu $a0, $zero, 0x53
label_0x55ad3c:
    a0 = a0 + 1;                                                // 0x0055ad3c: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x0055ad40: sh $zero, 2($a1)
    v1 = (a0 < 0x58) ? 1 : 0;                                   // 0x0055ad44: slti $v1, $a0, 0x58
    a1 = a1 + 0x48;                                             // 0x0055ad48: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x0055ad4c: nop 
    if (v1 != 0) goto label_0x55ad3c;                           // 0x0055ad50: bnez $v1, 0x55ad3c
    /* nop */                                                   // 0x0055ad54: nop 
    v1 = *(int32_t*)((t0) + 0x264);                             // 0x0055ad58: lw $v1, 0x264($t0)
    at = 1 << 16;                                               // 0x0055ad5c: lui $at, 1
    v1 = v1 << 2;                                               // 0x0055ad60: sll $v1, $v1, 2
    v1 = v1 + t0;                                               // 0x0055ad64: addu $v1, $v1, $t0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x0055ad68: lw $v1, 0xbc($v1)
    v1 = v1 << 1;                                               // 0x0055ad6c: sll $v1, $v1, 1
    v1 = v1 + t0;                                               // 0x0055ad70: addu $v1, $v1, $t0
    at = v1 + at;                                               // 0x0055ad74: addu $at, $v1, $at
    v1 = *(int16_t*)((at) + -0x7ba4);                           // 0x0055ad78: lh $v1, -0x7ba4($at)
    at = 1 << 16;                                               // 0x0055ad7c: lui $at, 1
    *(uint16_t*)((t0) + 0x1cb2) = v1;                           // 0x0055ad80: sh $v1, 0x1cb2($t0)
    at = t0 + at;                                               // 0x0055ad84: addu $at, $t0, $at
    *(uint32_t*)((at) + -0x7a8c) = 0;                           // 0x0055ad88: sw $zero, -0x7a8c($at)
    ra = *(int64_t*)(sp);                                       // 0x0055ad8c: ld $ra, 0($sp)
    return;                                                     // 0x0055ad90: jr $ra
    sp = sp + 0x10;                                             // 0x0055ad94: addiu $sp, $sp, 0x10
}