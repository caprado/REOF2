void func_005cd900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005cd900: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005cd904: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005cd908: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005cd90c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x005cd910: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005cd914: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005cd918: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005cd91c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005cd920: swc1 $f20, 0($sp)
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd924: lhu $v0, 2($a0)
    if (v0 < 0) goto label_0x5cd93c;                            // 0x005cd928: bltz $v0, 0x5cd93c
    s3 = a1;                                                    // 0x005cd92c: move $s3, $a1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005cd930: mtc1 $v0, $f0
    goto label_0x5cd958;                                        // 0x005cd934: b 0x5cd958
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005cd938: cvt.s.w $f20, $f0
label_0x5cd93c:
    v1 = (unsigned)v0 >> 1;                                     // 0x005cd93c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005cd940: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005cd944: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005cd948: mtc1 $v1, $f0
    /* nop */                                                   // 0x005cd94c: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005cd950: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x005cd954: add.s $f20, $f20, $f20
label_0x5cd958:
    s2 = 0x48 << 16;                                            // 0x005cd958: lui $s2, 0x48
    s0 = 0;                                                     // 0x005cd95c: move $s0, $zero
    s2 = 0x0047bd30;  // s2 + -0x42d0                           // 0x005cd960: addiu $s2, $s2, -0x42d0
    s1 = 0;                                                     // 0x005cd964: move $s1, $zero
label_0x5cd968:
    v1 = *(int8_t*)(s2);                                        // 0x005cd968: lb $v1, 0($s2)
    v0 = *(int8_t*)((s2) + 1);                                  // 0x005cd96c: lb $v0, 1($s2)
    v0 = v1 & v0;                                               // 0x005cd970: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5cda60;                           // 0x005cd974: beqz $v0, 0x5cda60
    /* nop */                                                   // 0x005cd978: nop 
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x005cd97c: lbu $v0, 2($s3)
    if (v0 != 0) goto label_0x5cd990;                           // 0x005cd980: bnez $v0, 0x5cd990
    /* nop */                                                   // 0x005cd984: nop 
    if (s2 == s3) goto label_0x5cda60;                          // 0x005cd988: beq $s2, $s3, 0x5cda60
    /* nop */                                                   // 0x005cd98c: nop 
label_0x5cd990:
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x005cd990: lhu $v1, 0x1e2($s3)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x005cd994: lhu $v0, 0x1e2($s2)
    if (v1 != v0) goto label_0x5cda60;                          // 0x005cd998: bne $v1, $v0, 0x5cda60
    /* nop */                                                   // 0x005cd99c: nop 
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x005cd9a0: lwc1 $f3, 0x38($s2)
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x005cd9a4: lwc1 $f2, 0x38($s3)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x005cd9a8: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x005cd9ac: lwc1 $f0, 0x40($s3)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005cd9b0: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005cd9b4: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005cd9b8: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005cd9bc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005cd9c0: madd.s $f12, $f0, $f0
    v0 = *(uint8_t*)((s4) + 1);                                 // 0x005cd9c4: lbu $v0, 1($s4)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cd9c8: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cda60;                           // 0x005cd9cc: beqz $at, 0x5cda60
    v1 = 0x75 << 16;                                            // 0x005cd9d0: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cd9d4: sll $v0, $v0, 2
    v1 = 0x00752360;  // v1 + 0x2360                            // 0x005cd9d8: addiu $v1, $v1, 0x2360
    v0 = v0 + v1;                                               // 0x005cd9dc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cd9e0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cd9e4: jr $v0
    /* nop */                                                   // 0x005cd9e8: nop 
label_0x5cd9ec:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005cd9ec: c.le.s $f0, $f20
    if (!FPU_cond) goto label_0x5cda60;                         // 0x005cd9f0: bc1f 0x5cda60
    /* nop */                                                   // 0x005cd9f4: nop 
    goto label_0x5cda60;                                        // 0x005cd9f8: b 0x5cda60
    s0 = 1;                                                     // 0x005cd9fc: addiu $s0, $zero, 1
label_0x5cda00:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005cda00: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x5cda60;                          // 0x005cda04: bc1t 0x5cda60
    /* nop */                                                   // 0x005cda08: nop 
    goto label_0x5cda60;                                        // 0x005cda0c: b 0x5cda60
    s0 = 1;                                                     // 0x005cda10: addiu $s0, $zero, 1
label_0x5cda14:
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005cda14: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5cda60;                         // 0x005cda18: bc1f 0x5cda60
    /* nop */                                                   // 0x005cda1c: nop 
    goto label_0x5cda60;                                        // 0x005cda20: b 0x5cda60
    s0 = 1;                                                     // 0x005cda24: addiu $s0, $zero, 1
label_0x5cda28:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005cda28: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x5cda60;                          // 0x005cda2c: bc1t 0x5cda60
    /* nop */                                                   // 0x005cda30: nop 
    goto label_0x5cda60;                                        // 0x005cda34: b 0x5cda60
    s0 = 1;                                                     // 0x005cda38: addiu $s0, $zero, 1
label_0x5cda3c:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005cda3c: c.le.s $f0, $f20
    if (!FPU_cond) goto label_0x5cda60;                         // 0x005cda40: bc1f 0x5cda60
    /* nop */                                                   // 0x005cda44: nop 
    goto label_0x5cda60;                                        // 0x005cda48: b 0x5cda60
    s0 = 1;                                                     // 0x005cda4c: addiu $s0, $zero, 1
label_0x5cda50:
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005cda50: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x5cda60;                          // 0x005cda54: bc1t 0x5cda60
    /* nop */                                                   // 0x005cda58: nop 
    s0 = 1;                                                     // 0x005cda5c: addiu $s0, $zero, 1
label_0x5cda60:
    s1 = s1 + 1;                                                // 0x005cda60: addiu $s1, $s1, 1
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x005cda64: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x5cd968;                           // 0x005cda68: bnez $v0, 0x5cd968
    s2 = s2 + 0x1100;                                           // 0x005cda6c: addiu $s2, $s2, 0x1100
    v0 = *(int32_t*)((s4) + 4);                                 // 0x005cda70: lw $v0, 4($s4)
    if (v0 != 0) goto label_0x5cda84;                           // 0x005cda74: bnez $v0, 0x5cda84
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005cda78: sltu $v0, $zero, $s0
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005cda7c: sltu $v0, $zero, $s0
    v0 = v0 ^ 1;                                                // 0x005cda80: xori $v0, $v0, 1
label_0x5cda84:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005cda84: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005cda88: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005cda8c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005cda90: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005cda94: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005cda98: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005cda9c: lq $s0, 0x10($sp)
    return;                                                     // 0x005cdaa0: jr $ra
    sp = sp + 0x70;                                             // 0x005cdaa4: addiu $sp, $sp, 0x70
}