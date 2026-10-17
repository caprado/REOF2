void func_005e9b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e9b10: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e9b14: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e9b18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e9b1c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005e9b20: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x005e9b24: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x5e9be0;                          // 0x005e9b28: bne $a0, $v1, 0x5e9be0
    v0 = 0;                                                     // 0x005e9b2c: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005e9b30: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005e9b34: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5e9be0;                           // 0x005e9b38: beqz $at, 0x5e9be0
    a0 = 0x75 << 16;                                            // 0x005e9b3c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005e9b40: sll $v1, $v1, 2
    a0 = 0x00752940;  // a0 + 0x2940                            // 0x005e9b44: addiu $a0, $a0, 0x2940
    v1 = v1 + a0;                                               // 0x005e9b48: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005e9b4c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005e9b50: jr $v1
    /* nop */                                                   // 0x005e9b54: nop 
label_0x5e9b58:
    a0 = s0 + 0xcc8;                                            // 0x005e9b58: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x005e9b5c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x005e9b60: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x005e9b64: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x005e9b68: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x005e9b6c: addiu $a0, $s0, 0xcc8
    v0 = 0x43fa << 16;                                          // 0x005e9b70: lui $v0, 0x43fa
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005e9b74: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e9b78: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e9b7c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005e9b80: c.lt.s $f0, $f1
    v0 = v1 - v0;                                               // 0x005e9b84: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x5e9b98;                          // 0x005e9b88: bc1t 0x5e9b98
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005e9b8c: sh $v0, 0xcd8($s0)
    goto label_0x5e9be0;                                        // 0x005e9b90: b 0x5e9be0
    v0 = 0;                                                     // 0x005e9b94: move $v0, $zero
label_0x5e9b98:
    v0 = 0x42c8 << 16;                                          // 0x005e9b98: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e9b9c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e9ba0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005e9ba4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5e9bb8;                         // 0x005e9ba8: bc1f 0x5e9bb8
    v0 = 0x4348 << 16;                                          // 0x005e9bac: lui $v0, 0x4348
    goto label_0x5e9be0;                                        // 0x005e9bb0: b 0x5e9be0
    v0 = 0;                                                     // 0x005e9bb4: move $v0, $zero
label_0x5e9bb8:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e9bb8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e9bbc: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005e9bc0: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5e9bd4;                         // 0x005e9bc4: bc1f 0x5e9bd4
    /* nop */                                                   // 0x005e9bc8: nop 
    goto label_0x5e9bdc;                                        // 0x005e9bcc: b 0x5e9bdc
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x005e9bd0: sb $zero, 0xce2($s0)
label_0x5e9bd4:
    v0 = 1;                                                     // 0x005e9bd4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x005e9bd8: sb $v0, 0xce2($s0)
label_0x5e9bdc:
    v0 = 1;                                                     // 0x005e9bdc: addiu $v0, $zero, 1
label_0x5e9be0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e9be0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e9be4: lq $s0, 0($sp)
    return;                                                     // 0x005e9be8: jr $ra
    sp = sp + 0x20;                                             // 0x005e9bec: addiu $sp, $sp, 0x20
}