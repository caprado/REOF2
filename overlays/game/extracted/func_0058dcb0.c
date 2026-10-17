void func_0058dcb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058dcb0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0058dcb4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058dcb8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058dcbc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0058dcc0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x0058dcc4: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x58dd78;                          // 0x0058dcc8: bne $a0, $v1, 0x58dd78
    v0 = 0;                                                     // 0x0058dccc: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x0058dcd0: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x0058dcd4: sltiu $at, $v1, 7
    if (at == 0) goto label_0x58dd78;                           // 0x0058dcd8: beqz $at, 0x58dd78
    a0 = 0x75 << 16;                                            // 0x0058dcdc: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0058dce0: sll $v1, $v1, 2
    a0 = 0x00751810;  // a0 + 0x1810                            // 0x0058dce4: addiu $a0, $a0, 0x1810
    v1 = v1 + a0;                                               // 0x0058dce8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0058dcec: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058dcf0: jr $v1
    /* nop */                                                   // 0x0058dcf4: nop 
label_0x58dcf8:
    a0 = s0 + 0xcc8;                                            // 0x0058dcf8: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x0058dcfc: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x0058dd00: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x0058dd04: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x0058dd08: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x0058dd0c: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x0058dd10: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0058dd14: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058dd18: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0058dd1c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0058dd20: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x0058dd24: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x58dd48;                          // 0x0058dd28: bc1t 0x58dd48
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0058dd2c: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x0058dd30: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058dd34: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058dd38: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0058dd3c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x58dd50;                          // 0x0058dd40: bc1t 0x58dd50
    v0 = 0x4348 << 16;                                          // 0x0058dd44: lui $v0, 0x4348
label_0x58dd48:
    goto label_0x58dd78;                                        // 0x0058dd48: b 0x58dd78
    v0 = 0;                                                     // 0x0058dd4c: move $v0, $zero
label_0x58dd50:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058dd50: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058dd54: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0058dd58: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x58dd6c;                         // 0x0058dd5c: bc1f 0x58dd6c
    /* nop */                                                   // 0x0058dd60: nop 
    goto label_0x58dd74;                                        // 0x0058dd64: b 0x58dd74
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x0058dd68: sb $zero, 0xce2($s0)
label_0x58dd6c:
    v0 = 1;                                                     // 0x0058dd6c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x0058dd70: sb $v0, 0xce2($s0)
label_0x58dd74:
    v0 = 1;                                                     // 0x0058dd74: addiu $v0, $zero, 1
label_0x58dd78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058dd78: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058dd7c: lq $s0, 0($sp)
    return;                                                     // 0x0058dd80: jr $ra
    sp = sp + 0x20;                                             // 0x0058dd84: addiu $sp, $sp, 0x20
}