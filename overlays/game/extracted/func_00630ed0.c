void func_00630ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00630ed0: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x00630ed4: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00630ed8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00630edc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x00630ee0: lb $v1, 1($a0)
    if (v1 != 0) goto label_0x630ef4;                           // 0x00630ee4: bnez $v1, 0x630ef4
    s0 = a0;                                                    // 0x00630ee8: move $s0, $a0
    goto label_0x630fc8;                                        // 0x00630eec: b 0x630fc8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00630ef0: ld $ra, 0x10($sp)
label_0x630ef4:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00630ef4: lbu $v1, 0xbbb($s0)
    if (v1 != 0) goto label_0x630fc4;                           // 0x00630ef8: bnez $v1, 0x630fc4
    /* nop */                                                   // 0x00630efc: nop 
    v1 = *(uint8_t*)((s0) + 0xce3);                             // 0x00630f00: lbu $v1, 0xce3($s0)
    if (v1 != 0) goto label_0x630fc4;                           // 0x00630f04: bnez $v1, 0x630fc4
    /* nop */                                                   // 0x00630f08: nop 
    a0 = *(uint8_t*)((s0) + 0xcda);                             // 0x00630f0c: lbu $a0, 0xcda($s0)
    v1 = 1;                                                     // 0x00630f10: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x630fc4;                          // 0x00630f14: bne $a0, $v1, 0x630fc4
    /* nop */                                                   // 0x00630f18: nop 
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x00630f1c: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x00630f20: sltiu $at, $v1, 9
    if (at == 0) goto label_0x630fc4;                           // 0x00630f24: beqz $at, 0x630fc4
    a0 = 0x75 << 16;                                            // 0x00630f28: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00630f2c: sll $v1, $v1, 2
    a0 = 0x00753250;  // a0 + 0x3250                            // 0x00630f30: addiu $a0, $a0, 0x3250
    v1 = v1 + a0;                                               // 0x00630f34: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00630f38: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00630f3c: jr $v1
    /* nop */                                                   // 0x00630f40: nop 
label_0x630f44:
    a0 = s0 + 0xcc8;                                            // 0x00630f44: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x00630f48: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x00630f4c: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x00630f50: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x00630f54: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x00630f58: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x00630f5c: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x00630f60: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00630f64: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00630f68: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00630f6c: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x00630f70: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x630f94;                          // 0x00630f74: bc1t 0x630f94
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x00630f78: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x00630f7c: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00630f80: mtc1 $v0, $f1
    /* nop */                                                   // 0x00630f84: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00630f88: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x630f9c;                          // 0x00630f8c: bc1t 0x630f9c
    v0 = 0x4348 << 16;                                          // 0x00630f90: lui $v0, 0x4348
label_0x630f94:
    goto label_0x630fc4;                                        // 0x00630f94: b 0x630fc4
    v0 = 0;                                                     // 0x00630f98: move $v0, $zero
label_0x630f9c:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00630f9c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00630fa0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00630fa4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x630fb8;                         // 0x00630fa8: bc1f 0x630fb8
    /* nop */                                                   // 0x00630fac: nop 
    goto label_0x630fc0;                                        // 0x00630fb0: b 0x630fc0
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x00630fb4: sb $zero, 0xce2($s0)
label_0x630fb8:
    v0 = 1;                                                     // 0x00630fb8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x00630fbc: sb $v0, 0xce2($s0)
label_0x630fc0:
    v0 = 1;                                                     // 0x00630fc0: addiu $v0, $zero, 1
label_0x630fc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00630fc4: ld $ra, 0x10($sp)
label_0x630fc8:
    s0 = *(vec128_t*)(sp);                                      // 0x00630fc8: lq $s0, 0($sp)
    return;                                                     // 0x00630fcc: jr $ra
    sp = sp + 0x20;                                             // 0x00630fd0: addiu $sp, $sp, 0x20
}