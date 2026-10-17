void func_00663680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x36 << 16;                                            // 0x00663680: lui $v1, 0x36
    t2 = 0;                                                     // 0x00663684: move $t2, $zero
    goto label_0x66372c;                                        // 0x00663688: b 0x66372c
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x0066368c: addiu $v1, $v1, 0x2c70
label_0x663690:
    v0 = t0 << 4;                                               // 0x00663690: sll $v0, $t0, 4
    v0 = v0 - t0;                                               // 0x00663694: subu $v0, $v0, $t0
    t1 = v0 << 3;                                               // 0x00663698: sll $t1, $v0, 3
    t0 = v1 + t1;                                               // 0x0066369c: addu $t0, $v1, $t1
    v0 = *(uint16_t*)((t0) + 4);                                // 0x006636a0: lhu $v0, 4($t0)
    if (a0 != v0) goto label_0x663728;                          // 0x006636a4: bne $a0, $v0, 0x663728
    v0 = t2 + 1;                                                // 0x006636a8: addiu $v0, $t2, 1
    v0 = *(uint8_t*)((t0) + 7);                                 // 0x006636ac: lbu $v0, 7($t0)
    v0 = v0 & 1;                                                // 0x006636b0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x663724;                           // 0x006636b4: bnez $v0, 0x663724
    /* nop */                                                   // 0x006636b8: nop 
    v1 = 0x36 << 16;                                            // 0x006636bc: lui $v1, 0x36
    v0 = 0x36 << 16;                                            // 0x006636c0: lui $v0, 0x36
    v1 = 0x00362c71;  // v1 + 0x2c71                            // 0x006636c4: addiu $v1, $v1, 0x2c71
    v0 = 0x00362c78;  // v0 + 0x2c78                            // 0x006636c8: addiu $v0, $v0, 0x2c78
    v1 = v1 + t1;                                               // 0x006636cc: addu $v1, $v1, $t1
    t0 = v0 + t1;                                               // 0x006636d0: addu $t0, $v0, $t1
    *(uint8_t*)(v1) = a1;                                       // 0x006636d4: sb $a1, 0($v1)
    v0 = 0x36 << 16;                                            // 0x006636d8: lui $v0, 0x36
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006636dc: lwc1 $f2, 0($a2)
    v0 = 0x00362c84;  // v0 + 0x2c84                            // 0x006636e0: addiu $v0, $v0, 0x2c84
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x006636e4: lwc1 $f1, 4($a2)
    a0 = v0 + t1;                                               // 0x006636e8: addu $a0, $v0, $t1
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006636ec: lwc1 $f0, 8($a2)
    v0 = 0x36 << 16;                                            // 0x006636f0: lui $v0, 0x36
    v0 = 0x00362c8e;  // v0 + 0x2c8e                            // 0x006636f4: addiu $v0, $v0, 0x2c8e
    v1 = v0 + t1;                                               // 0x006636f8: addu $v1, $v0, $t1
    v0 = 0x36 << 16;                                            // 0x006636fc: lui $v0, 0x36
    v0 = 0x00362c98;  // v0 + 0x2c98                            // 0x00663700: addiu $v0, $v0, 0x2c98
    v0 = v0 + t1;                                               // 0x00663704: addu $v0, $v0, $t1
    *(float*)(t0) = FPU_F2;  // Store float                     // 0x00663708: swc1 $f2, 0($t0)
    *(float*)((t0) + 4) = FPU_F1;  // Store float               // 0x0066370c: swc1 $f1, 4($t0)
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x00663710: swc1 $f0, 8($t0)
    *(uint16_t*)(a0) = a3;                                      // 0x00663714: sh $a3, 0($a0)
    *(uint8_t*)(v1) = 0;                                        // 0x00663718: sb $zero, 0($v1)
    goto label_0x66373c;                                        // 0x0066371c: b 0x66373c
    *(uint32_t*)(v0) = 0;                                       // 0x00663720: sw $zero, 0($v0)
label_0x663724:
    v0 = t2 + 1;                                                // 0x00663724: addiu $v0, $t2, 1
label_0x663728:
    t2 = v0 & 0xff;                                             // 0x00663728: andi $t2, $v0, 0xff
label_0x66372c:
    v0 = t2 & 0xff;                                             // 0x0066372c: andi $v0, $t2, 0xff
    v0 = (v0 < 0x40) ? 1 : 0;                                   // 0x00663730: slti $v0, $v0, 0x40
    if (v0 != 0) goto label_0x663690;                           // 0x00663734: bnez $v0, 0x663690
    t0 = t2 & 0xff;                                             // 0x00663738: andi $t0, $t2, 0xff
label_0x66373c:
    return;                                                     // 0x0066373c: jr $ra
    v0 = 0;                                                     // 0x00663740: move $v0, $zero
}