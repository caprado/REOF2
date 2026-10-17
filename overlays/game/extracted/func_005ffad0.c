void func_005ffad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ffad0: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x005ffad4: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ffad8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ffadc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x005ffae0: lbu $v1, 0xbbb($a0)
    if (v1 != 0) goto label_0x5ffbb0;                           // 0x005ffae4: bnez $v1, 0x5ffbb0
    s0 = a0;                                                    // 0x005ffae8: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xce3);                             // 0x005ffaec: lbu $v1, 0xce3($s0)
    if (v1 != 0) goto label_0x5ffbb0;                           // 0x005ffaf0: bnez $v1, 0x5ffbb0
    /* nop */                                                   // 0x005ffaf4: nop 
    a0 = *(uint8_t*)((s0) + 0xcda);                             // 0x005ffaf8: lbu $a0, 0xcda($s0)
    v1 = 1;                                                     // 0x005ffafc: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5ffbb0;                          // 0x005ffb00: bne $a0, $v1, 0x5ffbb0
    /* nop */                                                   // 0x005ffb04: nop 
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005ffb08: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x005ffb0c: sltiu $at, $v1, 0xb
    if (at == 0) goto label_0x5ffbb0;                           // 0x005ffb10: beqz $at, 0x5ffbb0
    a0 = 0x75 << 16;                                            // 0x005ffb14: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005ffb18: sll $v1, $v1, 2
    a0 = 0x00752a90;  // a0 + 0x2a90                            // 0x005ffb1c: addiu $a0, $a0, 0x2a90
    v1 = v1 + a0;                                               // 0x005ffb20: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005ffb24: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ffb28: jr $v1
    /* nop */                                                   // 0x005ffb2c: nop 
label_0x5ffb30:
    a0 = s0 + 0xcc8;                                            // 0x005ffb30: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x005ffb34: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x005ffb38: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x005ffb3c: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x005ffb40: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x005ffb44: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x005ffb48: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005ffb4c: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ffb50: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ffb54: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ffb58: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x005ffb5c: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x5ffb80;                          // 0x005ffb60: bc1t 0x5ffb80
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005ffb64: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x005ffb68: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ffb6c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ffb70: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ffb74: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ffb88;                          // 0x005ffb78: bc1t 0x5ffb88
    v0 = 0x4348 << 16;                                          // 0x005ffb7c: lui $v0, 0x4348
label_0x5ffb80:
    goto label_0x5ffbb0;                                        // 0x005ffb80: b 0x5ffbb0
    v0 = 0;                                                     // 0x005ffb84: move $v0, $zero
label_0x5ffb88:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ffb88: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ffb8c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ffb90: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ffba4;                         // 0x005ffb94: bc1f 0x5ffba4
    /* nop */                                                   // 0x005ffb98: nop 
    goto label_0x5ffbac;                                        // 0x005ffb9c: b 0x5ffbac
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x005ffba0: sb $zero, 0xce2($s0)
label_0x5ffba4:
    v0 = 1;                                                     // 0x005ffba4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x005ffba8: sb $v0, 0xce2($s0)
label_0x5ffbac:
    v0 = 1;                                                     // 0x005ffbac: addiu $v0, $zero, 1
label_0x5ffbb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ffbb0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ffbb4: lq $s0, 0($sp)
    return;                                                     // 0x005ffbb8: jr $ra
    sp = sp + 0x20;                                             // 0x005ffbbc: addiu $sp, $sp, 0x20
}