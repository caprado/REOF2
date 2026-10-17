void func_005dfc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dfc50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005dfc54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dfc58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dfc5c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005dfc60: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x005dfc64: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x5dfd18;                          // 0x005dfc68: bne $a0, $v1, 0x5dfd18
    v0 = 0;                                                     // 0x005dfc6c: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005dfc70: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x005dfc74: sltiu $at, $v1, 8
    if (at == 0) goto label_0x5dfd18;                           // 0x005dfc78: beqz $at, 0x5dfd18
    a0 = 0x75 << 16;                                            // 0x005dfc7c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005dfc80: sll $v1, $v1, 2
    a0 = 0x00752850;  // a0 + 0x2850                            // 0x005dfc84: addiu $a0, $a0, 0x2850
    v1 = v1 + a0;                                               // 0x005dfc88: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005dfc8c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005dfc90: jr $v1
    /* nop */                                                   // 0x005dfc94: nop 
    a0 = s0 + 0xcc8;                                            // 0x005dfc98: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x005dfc9c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x005dfca0: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x005dfca4: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x005dfca8: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x005dfcac: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x005dfcb0: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005dfcb4: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005dfcb8: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005dfcbc: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005dfcc0: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x005dfcc4: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x5dfce8;                          // 0x005dfcc8: bc1t 0x5dfce8
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005dfccc: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x005dfcd0: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005dfcd4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005dfcd8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005dfcdc: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5dfcf0;                          // 0x005dfce0: bc1t 0x5dfcf0
    v0 = 0x4348 << 16;                                          // 0x005dfce4: lui $v0, 0x4348
label_0x5dfce8:
    goto label_0x5dfd18;                                        // 0x005dfce8: b 0x5dfd18
    v0 = 0;                                                     // 0x005dfcec: move $v0, $zero
label_0x5dfcf0:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005dfcf0: mtc1 $v0, $f1
    /* nop */                                                   // 0x005dfcf4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005dfcf8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5dfd0c;                         // 0x005dfcfc: bc1f 0x5dfd0c
    /* nop */                                                   // 0x005dfd00: nop 
    goto label_0x5dfd14;                                        // 0x005dfd04: b 0x5dfd14
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x005dfd08: sb $zero, 0xce2($s0)
label_0x5dfd0c:
    v0 = 1;                                                     // 0x005dfd0c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x005dfd10: sb $v0, 0xce2($s0)
label_0x5dfd14:
    v0 = 1;                                                     // 0x005dfd14: addiu $v0, $zero, 1
label_0x5dfd18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dfd18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dfd1c: lq $s0, 0($sp)
    return;                                                     // 0x005dfd20: jr $ra
    sp = sp + 0x20;                                             // 0x005dfd24: addiu $sp, $sp, 0x20
}