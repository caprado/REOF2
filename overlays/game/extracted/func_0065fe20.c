/** @category game/state @status complete @author caprado */
void func_0065fe20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0065fe20: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0065fe24: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0065fe28: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0065fe2c: sq $s1, 0x20($sp)
    s2 = 0;                                                     // 0x0065fe30: move $s2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0065fe34: sq $s0, 0x10($sp)
    s1 = sp + 0x54;                                             // 0x0065fe38: addiu $s1, $sp, 0x54
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0065fe3c: swc1 $f20, 0($sp)
    goto label_0x660068;                                        // 0x0065fe40: b 0x660068
    *(uint8_t*)(s1) = 0;                                        // 0x0065fe44: sb $zero, 0($s1)
label_0x65fe48:
    a0 = s2 << 1;                                               // 0x0065fe48: sll $a0, $s2, 1
    v1 = v1 + 0x47e0;                                           // 0x0065fe4c: addiu $v1, $v1, 0x47e0
    a0 = v1 + a0;                                               // 0x0065fe50: addu $a0, $v1, $a0
    a0 = *(int16_t*)((a0) + 0x4f00);                            // 0x0065fe54: lh $a0, 0x4f00($a0)
    v1 = 0x3f80 << 16;                                          // 0x0065fe58: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065fe5c: mtc1 $v1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0065fe60: mtc1 $a0, $f1
    /* nop */                                                   // 0x0065fe64: nop 
    FPU_F20 = (float)(int32_t)FPU_F1;  // int -> float          // 0x0065fe68: cvt.s.w $f20, $f1
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0065fe6c: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x660064;                          // 0x0065fe70: bc1t 0x660064
    at = 0x31 << 16;                                            // 0x0065fe74: lui $at, 0x31
    v1 = 1;                                                     // 0x0065fe78: addiu $v1, $zero, 1
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x0065fe7c: lhu $a1, 0x37bc($at)
    s0 = v1 << s2;                                              // 0x0065fe80: sllv $s0, $v1, $s2
    v1 = 0x49 << 16;                                            // 0x0065fe84: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x0065fe88: addiu $v1, $v1, -0x190
    a0 = a1 << 1;                                               // 0x0065fe8c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0065fe90: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0065fe94: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0065fe98: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 0x3a4);                            // 0x0065fe9c: lhu $v1, 0x3a4($v1)
    v1 = v1 & s0;                                               // 0x0065fea0: and $v1, $v1, $s0
    if (v1 != 0) goto label_0x65ff50;                           // 0x0065fea4: bnez $v1, 0x65ff50
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x0065fea8: cvt.w.s $f0, $f20
    a0 = a1 & 0xff;                                             // 0x0065feac: andi $a0, $a1, 0xff
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065feb0: mfc1 $a2, $f0
    func_00543a60();  // 543a60                                 // 0x0065feb4: jal 0x543a60
    a1 = s2 & 0xff;                                             // 0x0065feb8: andi $a1, $s2, 0xff
    at = 0x31 << 16;                                            // 0x0065febc: lui $at, 0x31
    v1 = 0x49 << 16;                                            // 0x0065fec0: lui $v1, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0065fec4: lhu $a0, 0x37bc($at)
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x0065fec8: addiu $v1, $v1, -0x190
    a1 = a0 << 1;                                               // 0x0065fecc: sll $a1, $a0, 1
    a1 = a1 + a0;                                               // 0x0065fed0: addu $a1, $a1, $a0
    a1 = a1 << 2;                                               // 0x0065fed4: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0065fed8: addu $v1, $v1, $a1
    v1 = *(uint16_t*)((v1) + 0x3a4);                            // 0x0065fedc: lhu $v1, 0x3a4($v1)
    v1 = v1 & s0;                                               // 0x0065fee0: and $v1, $v1, $s0
    if (v1 != 0) goto label_0x65ff48;                           // 0x0065fee4: bnez $v1, 0x65ff48
    a1 = s2;                                                    // 0x0065fee8: move $a1, $s2
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x0065feec: cvt.w.s $f0, $f20
    v1 = *(uint8_t*)(s1);                                       // 0x0065fef0: lbu $v1, 0($s1)
    v1 = v1 << 2;                                               // 0x0065fef4: sll $v1, $v1, 2
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065fef8: mfc1 $a1, $f0
    v1 = v1 + sp;                                               // 0x0065fefc: addu $v1, $v1, $sp
    *(uint16_t*)((v1) + 0x5a) = a1;                             // 0x0065ff00: sh $a1, 0x5a($v1)
    v1 = *(uint8_t*)(s1);                                       // 0x0065ff04: lbu $v1, 0($s1)
    v1 = v1 << 2;                                               // 0x0065ff08: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x0065ff0c: addu $v1, $v1, $sp
    *(uint8_t*)((v1) + 0x59) = s2;                              // 0x0065ff10: sb $s2, 0x59($v1)
    v1 = *(uint8_t*)(s1);                                       // 0x0065ff14: lbu $v1, 0($s1)
    v1 = v1 << 2;                                               // 0x0065ff18: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x0065ff1c: addu $v1, $v1, $sp
    *(uint8_t*)((v1) + 0x58) = a0;                              // 0x0065ff20: sb $a0, 0x58($v1)
    v1 = *(uint8_t*)(s1);                                       // 0x0065ff24: lbu $v1, 0($s1)
    v1 = v1 + 1;                                                // 0x0065ff28: addiu $v1, $v1, 1
    *(uint8_t*)(s1) = v1;                                       // 0x0065ff2c: sb $v1, 0($s1)
    v1 = *(uint8_t*)(s1);                                       // 0x0065ff30: lbu $v1, 0($s1)
    v1 = (v1 < 0xa) ? 1 : 0;                                    // 0x0065ff34: slti $v1, $v1, 0xa
    if (v1 != 0) goto label_0x65ff54;                           // 0x0065ff38: bnez $v1, 0x65ff54
    at = (s2 < 0x10) ? 1 : 0;                                   // 0x0065ff3c: slti $at, $s2, 0x10
    goto label_0x660078;                                        // 0x0065ff40: b 0x660078
    v1 = *(uint8_t*)(s1);                                       // 0x0065ff44: lbu $v1, 0($s1)
label_0x65ff48:
    func_005436e0();  // 5436e0                                 // 0x0065ff48: jal 0x5436e0
    a2 = 2;                                                     // 0x0065ff4c: addiu $a2, $zero, 2
label_0x65ff50:
    at = (s2 < 0x10) ? 1 : 0;                                   // 0x0065ff50: slti $at, $s2, 0x10
label_0x65ff54:
    if (at == 0) goto label_0x660064;                           // 0x0065ff54: beqz $at, 0x660064
    a0 = s2 & 0xff;                                             // 0x0065ff58: andi $a0, $s2, 0xff
    func_00550920();  // 550920                                 // 0x0065ff5c: jal 0x550920
    /* nop */                                                   // 0x0065ff60: nop 
    if (v0 == 0) goto label_0x660064;                           // 0x0065ff64: beqz $v0, 0x660064
    s0 = v0;                                                    // 0x0065ff68: move $s0, $v0
    v1 = *(uint8_t*)((s0) + 0x30);                              // 0x0065ff6c: lbu $v1, 0x30($s0)
    if (v1 != 0) goto label_0x660064;                           // 0x0065ff70: bnez $v1, 0x660064
    /* nop */                                                   // 0x0065ff74: nop 
    a2 = *(int32_t*)((s0) + 0x44);                              // 0x0065ff78: lw $a2, 0x44($s0)
    a0 = 0x49 << 16;                                            // 0x0065ff7c: lui $a0, 0x49
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x0065ff80: addiu $a0, $a0, -0x190
    a3 = *(int32_t*)((s0) + 0x48);                              // 0x0065ff84: lw $a3, 0x48($s0)
    v1 = 1;                                                     // 0x0065ff88: addiu $v1, $zero, 1
    a1 = a2 << 1;                                               // 0x0065ff8c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0065ff90: addu $a1, $a1, $a2
    v1 = v1 << a3;                                              // 0x0065ff94: sllv $v1, $v1, $a3
    a1 = a1 << 2;                                               // 0x0065ff98: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0065ff9c: addu $a0, $a0, $a1
    a0 = *(uint16_t*)((a0) + 0x3a4);                            // 0x0065ffa0: lhu $a0, 0x3a4($a0)
    v1 = a0 & v1;                                               // 0x0065ffa4: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x660064;                           // 0x0065ffa8: bnez $v1, 0x660064
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x0065ffac: cvt.w.s $f0, $f20
    a0 = a2 & 0xff;                                             // 0x0065ffb0: andi $a0, $a2, 0xff
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065ffb4: mfc1 $a2, $f0
    func_00543a60();  // 543a60                                 // 0x0065ffb8: jal 0x543a60
    a1 = a3 & 0xff;                                             // 0x0065ffbc: andi $a1, $a3, 0xff
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x0065ffc0: lw $a0, 0x44($s0)
    a2 = 0x49 << 16;                                            // 0x0065ffc4: lui $a2, 0x49
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x0065ffc8: addiu $a2, $a2, -0x190
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x0065ffcc: lw $a1, 0x48($s0)
    v1 = 1;                                                     // 0x0065ffd0: addiu $v1, $zero, 1
    a3 = a0 << 1;                                               // 0x0065ffd4: sll $a3, $a0, 1
    a3 = a3 + a0;                                               // 0x0065ffd8: addu $a3, $a3, $a0
    v1 = v1 << a1;                                              // 0x0065ffdc: sllv $v1, $v1, $a1
    a3 = a3 << 2;                                               // 0x0065ffe0: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x0065ffe4: addu $a2, $a2, $a3
    a2 = *(uint16_t*)((a2) + 0x3a4);                            // 0x0065ffe8: lhu $a2, 0x3a4($a2)
    v1 = a2 & v1;                                               // 0x0065ffec: and $v1, $a2, $v1
    if (v1 != 0) goto label_0x66005c;                           // 0x0065fff0: bnez $v1, 0x66005c
    a2 = 2;                                                     // 0x0065fff4: addiu $a2, $zero, 2
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x0065fff8: cvt.w.s $f0, $f20
    v1 = *(uint8_t*)(s1);                                       // 0x0065fffc: lbu $v1, 0($s1)
    v1 = v1 << 2;                                               // 0x00660000: sll $v1, $v1, 2
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00660004: mfc1 $a0, $f0
    v1 = v1 + sp;                                               // 0x00660008: addu $v1, $v1, $sp
    *(uint16_t*)((v1) + 0x5a) = a0;                             // 0x0066000c: sh $a0, 0x5a($v1)
    v1 = *(uint8_t*)(s1);                                       // 0x00660010: lbu $v1, 0($s1)
    a0 = *(int32_t*)((s0) + 0x48);                              // 0x00660014: lw $a0, 0x48($s0)
    v1 = v1 << 2;                                               // 0x00660018: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x0066001c: addu $v1, $v1, $sp
    *(uint8_t*)((v1) + 0x59) = a0;                              // 0x00660020: sb $a0, 0x59($v1)
    v1 = *(uint8_t*)(s1);                                       // 0x00660024: lbu $v1, 0($s1)
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x00660028: lw $a0, 0x44($s0)
    v1 = v1 << 2;                                               // 0x0066002c: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x00660030: addu $v1, $v1, $sp
    *(uint8_t*)((v1) + 0x58) = a0;                              // 0x00660034: sb $a0, 0x58($v1)
    v1 = *(uint8_t*)(s1);                                       // 0x00660038: lbu $v1, 0($s1)
    v1 = v1 + 1;                                                // 0x0066003c: addiu $v1, $v1, 1
    *(uint8_t*)(s1) = v1;                                       // 0x00660040: sb $v1, 0($s1)
    v1 = *(uint8_t*)(s1);                                       // 0x00660044: lbu $v1, 0($s1)
    v1 = (v1 < 0xa) ? 1 : 0;                                    // 0x00660048: slti $v1, $v1, 0xa
    if (v1 != 0) goto label_0x660064;                           // 0x0066004c: bnez $v1, 0x660064
    /* nop */                                                   // 0x00660050: nop 
    goto label_0x660074;                                        // 0x00660054: b 0x660074
    /* nop */                                                   // 0x00660058: nop 
label_0x66005c:
    func_005436e0();  // 5436e0                                 // 0x0066005c: jal 0x5436e0
    /* nop */                                                   // 0x00660060: nop 
label_0x660064:
    s2 = s2 + 1;                                                // 0x00660064: addiu $s2, $s2, 1
label_0x660068:
    v1 = (s2 < 0x20) ? 1 : 0;                                   // 0x00660068: slti $v1, $s2, 0x20
    if (v1 != 0) goto label_0x65fe48;                           // 0x0066006c: bnez $v1, 0x65fe48
    v1 = 0x47 << 16;                                            // 0x00660070: lui $v1, 0x47
label_0x660074:
    v1 = *(uint8_t*)(s1);                                       // 0x00660074: lbu $v1, 0($s1)
label_0x660078:
    if (v1 == 0) goto label_0x6600b8;                           // 0x00660078: beqz $v1, 0x6600b8
    /* nop */                                                   // 0x0066007c: nop 
    v0 = 4;                                                     // 0x00660080: addiu $v0, $zero, 4
    *(uint8_t*)((sp) + 0x50) = v0;                              // 0x00660084: sb $v0, 0x50($sp)
    v0 = *(uint8_t*)(s1);                                       // 0x00660088: lbu $v0, 0($s1)
    v0 = v0 << 2;                                               // 0x0066008c: sll $v0, $v0, 2
    v0 = v0 + 8;                                                // 0x00660090: addiu $v0, $v0, 8
    func_001afb50();  // 1afb50                                 // 0x00660094: jal 0x1afb50
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x00660098: sb $v0, 0x51($sp)
    v1 = 1;                                                     // 0x0066009c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6600b8;                          // 0x006600a0: bne $v0, $v1, 0x6600b8
    a0 = 5;                                                     // 0x006600a4: addiu $a0, $zero, 5
    a1 = sp + 0x50;                                             // 0x006600a8: addiu $a1, $sp, 0x50
    a2 = 0;                                                     // 0x006600ac: move $a2, $zero
    func_001af640();  // 1af640                                 // 0x006600b0: jal 0x1af640
    a3 = 2;                                                     // 0x006600b4: addiu $a3, $zero, 2
label_0x6600b8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006600b8: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006600bc: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006600c0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006600c4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006600c8: lq $s0, 0x10($sp)
    return;                                                     // 0x006600cc: jr $ra
    sp = sp + 0x80;                                             // 0x006600d0: addiu $sp, $sp, 0x80
}