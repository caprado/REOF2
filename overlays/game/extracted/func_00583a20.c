void func_00583a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00583a20: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00583a24: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00583a28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00583a2c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00583a30: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x00583a34: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x583ae8;                          // 0x00583a38: bne $a0, $v1, 0x583ae8
    v0 = 0;                                                     // 0x00583a3c: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x00583a40: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x00583a44: sltiu $at, $v1, 7
    if (at == 0) goto label_0x583ae8;                           // 0x00583a48: beqz $at, 0x583ae8
    a0 = 0x75 << 16;                                            // 0x00583a4c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00583a50: sll $v1, $v1, 2
    a0 = 0x00751660;  // a0 + 0x1660                            // 0x00583a54: addiu $a0, $a0, 0x1660
    v1 = v1 + a0;                                               // 0x00583a58: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00583a5c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00583a60: jr $v1
    /* nop */                                                   // 0x00583a64: nop 
label_0x583a68:
    a0 = s0 + 0xcc8;                                            // 0x00583a68: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x00583a6c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x00583a70: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x00583a74: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x00583a78: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x00583a7c: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x00583a80: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x00583a84: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00583a88: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00583a8c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00583a90: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x00583a94: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x583ab8;                          // 0x00583a98: bc1t 0x583ab8
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x00583a9c: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x00583aa0: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00583aa4: mtc1 $v0, $f1
    /* nop */                                                   // 0x00583aa8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00583aac: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x583ac0;                          // 0x00583ab0: bc1t 0x583ac0
    v0 = 0x4348 << 16;                                          // 0x00583ab4: lui $v0, 0x4348
label_0x583ab8:
    goto label_0x583ae8;                                        // 0x00583ab8: b 0x583ae8
    v0 = 0;                                                     // 0x00583abc: move $v0, $zero
label_0x583ac0:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00583ac0: mtc1 $v0, $f1
    /* nop */                                                   // 0x00583ac4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00583ac8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x583adc;                         // 0x00583acc: bc1f 0x583adc
    /* nop */                                                   // 0x00583ad0: nop 
    goto label_0x583ae4;                                        // 0x00583ad4: b 0x583ae4
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x00583ad8: sb $zero, 0xce2($s0)
label_0x583adc:
    v0 = 1;                                                     // 0x00583adc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x00583ae0: sb $v0, 0xce2($s0)
label_0x583ae4:
    v0 = 1;                                                     // 0x00583ae4: addiu $v0, $zero, 1
label_0x583ae8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00583ae8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00583aec: lq $s0, 0($sp)
    return;                                                     // 0x00583af0: jr $ra
    sp = sp + 0x20;                                             // 0x00583af4: addiu $sp, $sp, 0x20
}