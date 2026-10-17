void func_007100d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007100d0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x007100d4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007100d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007100dc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007100e0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x007100e4: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x710178;                          // 0x007100e8: bne $a0, $v1, 0x710178
    v0 = 0;                                                     // 0x007100ec: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x007100f0: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x007100f4: sltiu $at, $v1, 8
    if (at == 0) goto label_0x710178;                           // 0x007100f8: beqz $at, 0x710178
    a0 = 0x75 << 16;                                            // 0x007100fc: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00710100: sll $v1, $v1, 2
    a0 = 0x00755750;  // a0 + 0x5750                            // 0x00710104: addiu $a0, $a0, 0x5750
    v1 = v1 + a0;                                               // 0x00710108: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0071010c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00710110: jr $v1
    /* nop */                                                   // 0x00710114: nop 
    a0 = s0 + 0xcc8;                                            // 0x00710118: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x0071011c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x00710120: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x00710124: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x00710128: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x0071012c: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x00710130: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x00710134: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00710138: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0071013c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00710140: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x00710144: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x710168;                          // 0x00710148: bc1t 0x710168
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0071014c: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x00710150: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00710154: mtc1 $v0, $f1
    /* nop */                                                   // 0x00710158: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0071015c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x710170;                          // 0x00710160: bc1t 0x710170
    /* nop */                                                   // 0x00710164: nop 
label_0x710168:
    goto label_0x710178;                                        // 0x00710168: b 0x710178
    v0 = 0;                                                     // 0x0071016c: move $v0, $zero
label_0x710170:
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x00710170: sb $zero, 0xce2($s0)
    v0 = 1;                                                     // 0x00710174: addiu $v0, $zero, 1
label_0x710178:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00710178: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0071017c: lq $s0, 0($sp)
    return;                                                     // 0x00710180: jr $ra
    sp = sp + 0x20;                                             // 0x00710184: addiu $sp, $sp, 0x20
}