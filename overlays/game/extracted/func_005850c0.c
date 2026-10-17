void func_005850c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005850c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005850c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005850c8: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0x24);                              // 0x005850cc: lw $a2, 0x24($a0)
    if (a2 == 0) goto label_0x58522c;                           // 0x005850d0: beqz $a2, 0x58522c
    s0 = a0;                                                    // 0x005850d4: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005850d8: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x005850dc: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005850e0: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x005850e4: sb $v0, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005850e8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005850ec: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005850f0: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x005850f4: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005850f8: sb $v0, 0x115($s0)
    a1 = *(uint8_t*)((s0) + 0xc42);                             // 0x005850fc: lbu $a1, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x00585100: lbu $v0, 0xc43($s0)
    v1 = a1 << 2;                                               // 0x00585104: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x00585108: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x0058510c: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x00585110: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00585114: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x00585118: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x0058511c: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x00585120: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x58513c;                           // 0x00585124: beqz $at, 0x58513c
    /* nop */                                                   // 0x00585128: nop 
    func_00585050();  // 585050                                 // 0x0058512c: jal 0x585050
    /* nop */                                                   // 0x00585130: nop 
    goto label_0x585230;                                        // 0x00585134: b 0x585230
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585138: ld $ra, 0x10($sp)
label_0x58513c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0058513c: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x585158;                           // 0x00585140: beqz $v0, 0x585158
    v1 = 2;                                                     // 0x00585144: addiu $v1, $zero, 2
    v0 = 3;                                                     // 0x00585148: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058514c: sb $v1, 8($s0)
    goto label_0x58521c;                                        // 0x00585150: b 0x58521c
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00585154: sb $v0, 9($s0)
label_0x585158:
    v0 = *(int32_t*)((a2) + 0xbb8);                             // 0x00585158: lw $v0, 0xbb8($a2)
    v0 = v0 & 0x8dc8;                                           // 0x0058515c: andi $v0, $v0, 0x8dc8
    if (v0 != 0) goto label_0x585188;                           // 0x00585160: bnez $v0, 0x585188
    v0 = 1;                                                     // 0x00585164: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00585168: lw $v0, 0x34($s0)
    FPU_F0 = *(float*)((a2) + 0x3c);  // Load float             // 0x0058516c: lwc1 $f0, 0x3c($a2)
    v0 = *(int32_t*)((v0) + 0x858);                             // 0x00585170: lw $v0, 0x858($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x00585174: lwc1 $f1, 0x34($v0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00585178: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x585194;                         // 0x0058517c: bc1f 0x585194
    /* nop */                                                   // 0x00585180: nop 
    v0 = 1;                                                     // 0x00585184: addiu $v0, $zero, 1
label_0x585188:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00585188: sb $v0, 8($s0)
    goto label_0x58521c;                                        // 0x0058518c: b 0x58521c
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00585190: sb $zero, 9($s0)
label_0x585194:
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x00585194: lh $v0, 0xbf4($s0)
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x00585198: slti $at, $v0, 0x2000
    if (at == 0) goto label_0x585210;                           // 0x0058519c: beqz $at, 0x585210
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x005851a0: slti $at, $v0, -0x1fff
    if (at != 0) goto label_0x585214;                           // 0x005851a4: bnez $at, 0x585214
    v0 = 1;                                                     // 0x005851a8: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005851ac: lwc1 $f1, 0xbec($s0)
    v0 = 0x42c8 << 16;                                          // 0x005851b0: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005851b4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005851b8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005851bc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5851dc;                         // 0x005851c0: bc1f 0x5851dc
    v0 = 0x43c8 << 16;                                          // 0x005851c4: lui $v0, 0x43c8
    v1 = 2;                                                     // 0x005851c8: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x005851cc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005851d0: sb $v1, 8($s0)
    goto label_0x58521c;                                        // 0x005851d4: b 0x58521c
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005851d8: sb $v0, 9($s0)
label_0x5851dc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005851dc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005851e0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005851e4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x585200;                         // 0x005851e8: bc1f 0x585200
    /* nop */                                                   // 0x005851ec: nop 
    v0 = 2;                                                     // 0x005851f0: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005851f4: sb $v0, 8($s0)
    goto label_0x58521c;                                        // 0x005851f8: b 0x58521c
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005851fc: sb $zero, 9($s0)
label_0x585200:
    v0 = 1;                                                     // 0x00585200: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00585204: sb $v0, 8($s0)
    goto label_0x58521c;                                        // 0x00585208: b 0x58521c
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0058520c: sb $zero, 9($s0)
label_0x585210:
    v0 = 1;                                                     // 0x00585210: addiu $v0, $zero, 1
label_0x585214:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00585214: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00585218: sb $v0, 9($s0)
label_0x58521c:
    func_005852e0();  // 5852e0                                 // 0x0058521c: jal 0x5852e0
    a0 = s0;                                                    // 0x00585220: move $a0, $s0
    v1 = 1;                                                     // 0x00585224: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00585228: sb $v1, 0xc54($s0)
label_0x58522c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058522c: ld $ra, 0x10($sp)
label_0x585230:
    s0 = *(vec128_t*)(sp);                                      // 0x00585230: lq $s0, 0($sp)
    return;                                                     // 0x00585234: jr $ra
    sp = sp + 0x20;                                             // 0x00585238: addiu $sp, $sp, 0x20
}