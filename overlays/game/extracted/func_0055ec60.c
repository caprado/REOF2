/** @category game/entity @status complete @author caprado */
void func_0055ec60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0055ec60: addiu $sp, $sp, -0x70
    v0 = a1 & 0xffff;                                           // 0x0055ec64: andi $v0, $a1, 0xffff
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0055ec68: sd $ra, 0x60($sp)
    v0 = v0 << 5;                                               // 0x0055ec6c: sll $v0, $v0, 5
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0055ec70: sq $s4, 0x50($sp)
    v1 = v0 + a0;                                               // 0x0055ec74: addu $v1, $v0, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0055ec78: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0055ec7c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0055ec80: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055ec84: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055ec88: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055ec8c: swc1 $f20, 0($sp)
    v0 = *(int8_t*)((v1) + 0x1f1);                              // 0x0055ec90: lb $v0, 0x1f1($v1)
    v0 = v0 & 8;                                                // 0x0055ec94: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x55eca8;                           // 0x0055ec98: bnez $v0, 0x55eca8
    s2 = a1;                                                    // 0x0055ec9c: move $s2, $a1
    goto label_0x55ee70;                                        // 0x0055eca0: b 0x55ee70
    v0 = 0;                                                     // 0x0055eca4: move $v0, $zero
label_0x55eca8:
    v0 = *(uint16_t*)((v1) + 0x1fc);                            // 0x0055eca8: lhu $v0, 0x1fc($v1)
    s1 = *(int32_t*)((s3) + 0x34);                              // 0x0055ecac: lw $s1, 0x34($s3)
    if (v0 != 0) goto label_0x55ecc0;                           // 0x0055ecb0: bnez $v0, 0x55ecc0
    s0 = v1 + 0x1e4;                                            // 0x0055ecb4: addiu $s0, $v1, 0x1e4
    goto label_0x55ee70;                                        // 0x0055ecb8: b 0x55ee70
    v0 = 0;                                                     // 0x0055ecbc: move $v0, $zero
label_0x55ecc0:
    FPU_F1 = *(float*)((s0) + 0x10);  // Load float             // 0x0055ecc0: lwc1 $f1, 0x10($s0)
    v0 = 0x3f80 << 16;                                          // 0x0055ecc4: lui $v0, 0x3f80
    FPU_F0 = *(float*)((s0) + 0x14);  // Load float             // 0x0055ecc8: lwc1 $f0, 0x14($s0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0055eccc: mtc1 $zero, $f13
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0055ecd0: mtc1 $v0, $f15
    FPU_F14 = FPU_F13;                                          // 0x0055ecd4: mov.s $f14, $f13
    FPU_F18 = FPU_F13;                                          // 0x0055ecd8: mov.s $f18, $f13
    FPU_F16 = FPU_F15;                                          // 0x0055ecdc: mov.s $f16, $f15
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055ece0: add.s $f0, $f0, $f1
    FPU_F17 = FPU_F15;                                          // 0x0055ece4: mov.s $f17, $f15
    *(float*)((s0) + 0x14) = FPU_F0;  // Store float            // 0x0055ece8: swc1 $f0, 0x14($s0)
    func_001a49d0();  // 1a49d0                                 // 0x0055ecec: jal 0x1a49d0
    FPU_F12 = FPU_F0;                                           // 0x0055ecf0: mov.s $f12, $f0
    FPU_F20 = FPU_F0;                                           // 0x0055ecf4: mov.s $f20, $f0
    v0 = 0x3ff0 << 16;                                          // 0x0055ecf8: lui $v0, 0x3ff0
    s4 = (int64_t)v0 << 0x20;                                   // 0x0055ecfc: dsll32 $s4, $v0, 0
    func_00111560();  // 111560                                 // 0x0055ed00: jal 0x111560
    FPU_F12 = FPU_F20;                                          // 0x0055ed04: mov.s $f12, $f20
    a0 = s4;                                                    // 0x0055ed08: move $a0, $s4
    func_001119f0();  // 1119f0                                 // 0x0055ed0c: jal 0x1119f0
    a1 = v0;                                                    // 0x0055ed10: move $a1, $v0
    func_00112118();  // 112118                                 // 0x0055ed14: jal 0x112118
    a0 = v0;                                                    // 0x0055ed18: move $a0, $v0
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055ed1c: lw $v0, 4($s1)
    a1 = *(int32_t*)(v0);                                       // 0x0055ed20: lw $a1, 0($v0)
    if (a1 == 0) goto label_0x55ed44;                           // 0x0055ed24: beqz $a1, 0x55ed44
    /* nop */                                                   // 0x0055ed28: nop 
    v0 = *(int32_t*)(s1);                                       // 0x0055ed2c: lw $v0, 0($s1)
    FPU_F12 = FPU_F20;                                          // 0x0055ed30: mov.s $f12, $f20
    FPU_F13 = FPU_F0;                                           // 0x0055ed34: mov.s $f13, $f0
    a0 = *(int32_t*)(v0);                                       // 0x0055ed38: lw $a0, 0($v0)
    func_00192440();  // 192440                                 // 0x0055ed3c: jal 0x192440
    a2 = s2;                                                    // 0x0055ed40: move $a2, $s2
label_0x55ed44:
    v1 = *(int8_t*)((s0) + 0xd);                                // 0x0055ed44: lb $v1, 0xd($s0)
    v0 = v1 & 2;                                                // 0x0055ed48: andi $v0, $v1, 2
    if (v0 != 0) goto label_0x55ee24;                           // 0x0055ed4c: bnez $v0, 0x55ee24
    v0 = s2 & 0xffff;                                           // 0x0055ed50: andi $v0, $s2, 0xffff
    if (v0 != 0) goto label_0x55ee24;                           // 0x0055ed54: bnez $v0, 0x55ee24
    /* nop */                                                   // 0x0055ed58: nop 
    v0 = v1 & 0x10;                                             // 0x0055ed5c: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x55edc8;                           // 0x0055ed60: beqz $v0, 0x55edc8
    /* nop */                                                   // 0x0055ed64: nop 
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x0055ed68: lwc1 $f4, 0x14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0055ed6c: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s3) + 0x4f0);  // Load float            // 0x0055ed70: lwc1 $f2, 0x4f0($s3)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0055ed74: mtc1 $v0, $f3
    FPU_F0 = *(float*)((s3) + 0x4fc);  // Load float            // 0x0055ed78: lwc1 $f0, 0x4fc($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x0055ed7c: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x0055ed80: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x0055ed84: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4e4) = FPU_F0;  // Store float           // 0x0055ed88: swc1 $f0, 0x4e4($s3)
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x0055ed8c: lwc1 $f4, 0x14($s0)
    FPU_F2 = *(float*)((s3) + 0x4f4);  // Load float            // 0x0055ed90: lwc1 $f2, 0x4f4($s3)
    FPU_F0 = *(float*)((s3) + 0x500);  // Load float            // 0x0055ed94: lwc1 $f0, 0x500($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x0055ed98: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x0055ed9c: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x0055eda0: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4e8) = FPU_F0;  // Store float           // 0x0055eda4: swc1 $f0, 0x4e8($s3)
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x0055eda8: lwc1 $f4, 0x14($s0)
    FPU_F2 = *(float*)((s3) + 0x4f8);  // Load float            // 0x0055edac: lwc1 $f2, 0x4f8($s3)
    FPU_F0 = *(float*)((s3) + 0x504);  // Load float            // 0x0055edb0: lwc1 $f0, 0x504($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x0055edb4: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x0055edb8: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x0055edbc: madd.s $f0, $f0, $f1
    goto label_0x55ee24;                                        // 0x0055edc0: b 0x55ee24
    *(float*)((s3) + 0x4ec) = FPU_F0;  // Store float           // 0x0055edc4: swc1 $f0, 0x4ec($s3)
label_0x55edc8:
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x0055edc8: lwc1 $f4, 0x14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0055edcc: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s3) + 0x4e4);  // Load float            // 0x0055edd0: lwc1 $f2, 0x4e4($s3)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0055edd4: mtc1 $v0, $f3
    FPU_F0 = *(float*)((s3) + 0x4fc);  // Load float            // 0x0055edd8: lwc1 $f0, 0x4fc($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x0055eddc: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x0055ede0: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x0055ede4: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4e4) = FPU_F0;  // Store float           // 0x0055ede8: swc1 $f0, 0x4e4($s3)
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x0055edec: lwc1 $f4, 0x14($s0)
    FPU_F2 = *(float*)((s3) + 0x4e8);  // Load float            // 0x0055edf0: lwc1 $f2, 0x4e8($s3)
    FPU_F0 = *(float*)((s3) + 0x500);  // Load float            // 0x0055edf4: lwc1 $f0, 0x500($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x0055edf8: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x0055edfc: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x0055ee00: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4e8) = FPU_F0;  // Store float           // 0x0055ee04: swc1 $f0, 0x4e8($s3)
    FPU_F4 = *(float*)((s0) + 0x14);  // Load float             // 0x0055ee08: lwc1 $f4, 0x14($s0)
    FPU_F2 = *(float*)((s3) + 0x4ec);  // Load float            // 0x0055ee0c: lwc1 $f2, 0x4ec($s3)
    FPU_F0 = *(float*)((s3) + 0x504);  // Load float            // 0x0055ee10: lwc1 $f0, 0x504($s3)
    FPU_F1 = FPU_F3 - FPU_F4;                                   // 0x0055ee14: sub.s $f1, $f3, $f4
    FPU_ACC = FPU_F2 * FPU_F4;                                  // 0x0055ee18: mula.s $f2, $f4
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F1;                         // 0x0055ee1c: madd.s $f0, $f0, $f1
    *(float*)((s3) + 0x4ec) = FPU_F0;  // Store float           // 0x0055ee20: swc1 $f0, 0x4ec($s3)
label_0x55ee24:
    v0 = *(uint16_t*)((s0) + 0x18);                             // 0x0055ee24: lhu $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x0055ee28: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x0055ee2c: sh $v0, 0x18($s0)
    v0 = *(uint16_t*)((s0) + 0x18);                             // 0x0055ee30: lhu $v0, 0x18($s0)
    if (v0 != 0) goto label_0x55ee6c;                           // 0x0055ee34: bnez $v0, 0x55ee6c
    /* nop */                                                   // 0x0055ee38: nop 
    a1 = *(int8_t*)((s0) + 0xd);                                // 0x0055ee3c: lb $a1, 0xd($s0)
    a0 = -9;                                                    // 0x0055ee40: addiu $a0, $zero, -9
    v1 = -0x11;                                                 // 0x0055ee44: addiu $v1, $zero, -0x11
    v0 = -3;                                                    // 0x0055ee48: addiu $v0, $zero, -3
    a0 = a1 & a0;                                               // 0x0055ee4c: and $a0, $a1, $a0
    *(uint8_t*)((s0) + 0xd) = a0;                               // 0x0055ee50: sb $a0, 0xd($s0)
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x0055ee54: lb $a0, 0xd($s0)
    v1 = a0 & v1;                                               // 0x0055ee58: and $v1, $a0, $v1
    *(uint8_t*)((s0) + 0xd) = v1;                               // 0x0055ee5c: sb $v1, 0xd($s0)
    v1 = *(int8_t*)((s0) + 0xd);                                // 0x0055ee60: lb $v1, 0xd($s0)
    v0 = v1 & v0;                                               // 0x0055ee64: and $v0, $v1, $v0
    *(uint8_t*)((s0) + 0xd) = v0;                               // 0x0055ee68: sb $v0, 0xd($s0)
label_0x55ee6c:
    v0 = *(uint8_t*)((s0) + 0x18);                              // 0x0055ee6c: lbu $v0, 0x18($s0)
label_0x55ee70:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055ee70: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055ee74: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0055ee78: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0055ee7c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0055ee80: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055ee84: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ee88: lq $s0, 0x10($sp)
    return;                                                     // 0x0055ee8c: jr $ra
    sp = sp + 0x70;                                             // 0x0055ee90: addiu $sp, $sp, 0x70
}