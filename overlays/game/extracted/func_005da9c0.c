void func_005da9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005da9c0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005da9c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005da9c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005da9cc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005da9d0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x005da9d4: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x5daa68;                          // 0x005da9d8: bne $a0, $v1, 0x5daa68
    v0 = 0;                                                     // 0x005da9dc: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005da9e0: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)0x12) ? 1 : 0;               // 0x005da9e4: sltiu $at, $v1, 0x12
    if (at == 0) goto label_0x5daa68;                           // 0x005da9e8: beqz $at, 0x5daa68
    a0 = 0x75 << 16;                                            // 0x005da9ec: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005da9f0: sll $v1, $v1, 2
    a0 = 0x007527b0;  // a0 + 0x27b0                            // 0x005da9f4: addiu $a0, $a0, 0x27b0
    v1 = v1 + a0;                                               // 0x005da9f8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005da9fc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005daa00: jr $v1
    /* nop */                                                   // 0x005daa04: nop 
label_0x5daa08:
    a0 = s0 + 0xcc8;                                            // 0x005daa08: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x005daa0c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x005daa10: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x005daa14: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x005daa18: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x005daa1c: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x005daa20: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005daa24: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005daa28: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005daa2c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005daa30: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x005daa34: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x5daa58;                          // 0x005daa38: bc1t 0x5daa58
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005daa3c: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x005daa40: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005daa44: mtc1 $v0, $f1
    /* nop */                                                   // 0x005daa48: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005daa4c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5daa60;                          // 0x005daa50: bc1t 0x5daa60
    /* nop */                                                   // 0x005daa54: nop 
label_0x5daa58:
    goto label_0x5daa68;                                        // 0x005daa58: b 0x5daa68
    v0 = 0;                                                     // 0x005daa5c: move $v0, $zero
label_0x5daa60:
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x005daa60: sb $zero, 0xce2($s0)
    v0 = 1;                                                     // 0x005daa64: addiu $v0, $zero, 1
label_0x5daa68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005daa68: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005daa6c: lq $s0, 0($sp)
    return;                                                     // 0x005daa70: jr $ra
    sp = sp + 0x20;                                             // 0x005daa74: addiu $sp, $sp, 0x20
}