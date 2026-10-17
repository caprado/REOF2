void func_005e4a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e4a60: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e4a64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e4a68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e4a6c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005e4a70: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x005e4a74: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x5e4b28;                          // 0x005e4a78: bne $a0, $v1, 0x5e4b28
    v0 = 0;                                                     // 0x005e4a7c: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005e4a80: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x005e4a84: sltiu $at, $v1, 8
    if (at == 0) goto label_0x5e4b28;                           // 0x005e4a88: beqz $at, 0x5e4b28
    a0 = 0x75 << 16;                                            // 0x005e4a8c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005e4a90: sll $v1, $v1, 2
    a0 = 0x007528f0;  // a0 + 0x28f0                            // 0x005e4a94: addiu $a0, $a0, 0x28f0
    v1 = v1 + a0;                                               // 0x005e4a98: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005e4a9c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005e4aa0: jr $v1
    /* nop */                                                   // 0x005e4aa4: nop 
    a0 = s0 + 0xcc8;                                            // 0x005e4aa8: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x005e4aac: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x005e4ab0: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x005e4ab4: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x005e4ab8: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x005e4abc: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x005e4ac0: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005e4ac4: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e4ac8: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e4acc: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005e4ad0: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x005e4ad4: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x5e4af8;                          // 0x005e4ad8: bc1t 0x5e4af8
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005e4adc: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x005e4ae0: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e4ae4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e4ae8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005e4aec: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5e4b00;                          // 0x005e4af0: bc1t 0x5e4b00
    v0 = 0x4348 << 16;                                          // 0x005e4af4: lui $v0, 0x4348
label_0x5e4af8:
    goto label_0x5e4b28;                                        // 0x005e4af8: b 0x5e4b28
    v0 = 0;                                                     // 0x005e4afc: move $v0, $zero
label_0x5e4b00:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e4b00: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e4b04: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005e4b08: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5e4b1c;                         // 0x005e4b0c: bc1f 0x5e4b1c
    /* nop */                                                   // 0x005e4b10: nop 
    goto label_0x5e4b24;                                        // 0x005e4b14: b 0x5e4b24
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x005e4b18: sb $zero, 0xce2($s0)
label_0x5e4b1c:
    v0 = 1;                                                     // 0x005e4b1c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x005e4b20: sb $v0, 0xce2($s0)
label_0x5e4b24:
    v0 = 1;                                                     // 0x005e4b24: addiu $v0, $zero, 1
label_0x5e4b28:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e4b28: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e4b2c: lq $s0, 0($sp)
    return;                                                     // 0x005e4b30: jr $ra
    sp = sp + 0x20;                                             // 0x005e4b34: addiu $sp, $sp, 0x20
}