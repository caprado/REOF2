void func_00652b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00652b70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00652b74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00652b78: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0xb54);                             // 0x00652b7c: lw $a2, 0xb54($a0)
    v1 = a2 & 4;                                                // 0x00652b80: andi $v1, $a2, 4
    if (v1 == 0) goto label_0x652be4;                           // 0x00652b84: beqz $v1, 0x652be4
    s0 = a0;                                                    // 0x00652b88: move $s0, $a0
    a1 = -5;                                                    // 0x00652b8c: addiu $a1, $zero, -5
    v1 = 2;                                                     // 0x00652b90: addiu $v1, $zero, 2
    a1 = a2 & a1;                                               // 0x00652b94: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xb54) = a1;                            // 0x00652b98: sw $a1, 0xb54($s0)
    a1 = *(int32_t*)((s0) + 0xb60);                             // 0x00652b9c: lw $a1, 0xb60($s0)
    if (a1 != v1) goto label_0x652bb8;                          // 0x00652ba0: bne $a1, $v1, 0x652bb8
    a1 = 0;                                                     // 0x00652ba4: move $a1, $zero
    func_00635270();  // 635270                                 // 0x00652ba8: jal 0x635270
    /* nop */                                                   // 0x00652bac: nop 
    goto label_0x652c94;                                        // 0x00652bb0: b 0x652c94
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00652bb4: ld $ra, 0x10($sp)
label_0x652bb8:
    v1 = *(int32_t*)((s0) + 0xb78);                             // 0x00652bb8: lw $v1, 0xb78($s0)
    if (v1 != 0) goto label_0x652be4;                           // 0x00652bbc: bnez $v1, 0x652be4
    /* nop */                                                   // 0x00652bc0: nop 
    *(uint8_t*)((s0) + 0xbe9) = 0;                              // 0x00652bc4: sb $zero, 0xbe9($s0)
    v0 = -1;                                                    // 0x00652bc8: addiu $v0, $zero, -1
    *(uint16_t*)((s0) + 0xbea) = 0;                             // 0x00652bcc: sh $zero, 0xbea($s0)
    a1 = 4;                                                     // 0x00652bd0: addiu $a1, $zero, 4
    func_00635270();  // 635270                                 // 0x00652bd4: jal 0x635270
    *(uint32_t*)((s0) + 0xb78) = v0;                            // 0x00652bd8: sw $v0, 0xb78($s0)
    goto label_0x652c90;                                        // 0x00652bdc: b 0x652c90
    /* nop */                                                   // 0x00652be0: nop 
label_0x652be4:
    v1 = *(int32_t*)((s0) + 0xb78);                             // 0x00652be4: lw $v1, 0xb78($s0)
    if (v1 == 0) goto label_0x652c2c;                           // 0x00652be8: beqz $v1, 0x652c2c
    /* nop */                                                   // 0x00652bec: nop 
    v0 = -1;                                                    // 0x00652bf0: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x652c0c;                          // 0x00652bf4: bne $v1, $v0, 0x652c0c
    a0 = s0;                                                    // 0x00652bf8: move $a0, $s0
    func_00635270();  // 635270                                 // 0x00652bfc: jal 0x635270
    a1 = 4;                                                     // 0x00652c00: addiu $a1, $zero, 4
    goto label_0x652c90;                                        // 0x00652c04: b 0x652c90
    /* nop */                                                   // 0x00652c08: nop 
label_0x652c0c:
    *(uint8_t*)((s0) + 0xbe9) = 0;                              // 0x00652c0c: sb $zero, 0xbe9($s0)
    a0 = s0;                                                    // 0x00652c10: move $a0, $s0
    a1 = 4;                                                     // 0x00652c14: addiu $a1, $zero, 4
    func_00635270();  // 635270                                 // 0x00652c18: jal 0x635270
    *(uint16_t*)((s0) + 0xbea) = 0;                             // 0x00652c1c: sh $zero, 0xbea($s0)
    v1 = -1;                                                    // 0x00652c20: addiu $v1, $zero, -1
    goto label_0x652c90;                                        // 0x00652c24: b 0x652c90
    *(uint32_t*)((s0) + 0xb78) = v1;                            // 0x00652c28: sw $v1, 0xb78($s0)
label_0x652c2c:
    v1 = 0x4780 << 16;                                          // 0x00652c2c: lui $v1, 0x4780
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x00652c30: lw $a0, 0x34($s0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00652c34: mtc1 $v1, $f3
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00652c38: lwc1 $f0, -0x7e10($gp)
    v1 = 0x3f00 << 16;                                          // 0x00652c3c: lui $v1, 0x3f00
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00652c40: mtc1 $v1, $f2
    v1 = *(int32_t*)((a0) + 0x874);                             // 0x00652c44: lw $v1, 0x874($a0)
    FPU_F1 = *(float*)((v1) + 0x110);  // Load float            // 0x00652c48: lwc1 $f1, 0x110($v1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00652c4c: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00652c50: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00652c54: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00652c58: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00652c5c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00652c60: nop 
    *(uint16_t*)((s0) + 0xbf0) = v1;                            // 0x00652c64: sh $v1, 0xbf0($s0)
    v1 = *(int32_t*)((a0) + 0x874);                             // 0x00652c68: lw $v1, 0x874($a0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00652c6c: lwc1 $f0, -0x7e10($gp)
    FPU_F1 = *(float*)((v1) + 0x114);  // Load float            // 0x00652c70: lwc1 $f1, 0x114($v1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00652c74: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00652c78: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00652c7c: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00652c80: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00652c84: mfc1 $v1, $f0
    /* nop */                                                   // 0x00652c88: nop 
    *(uint16_t*)((s0) + 0xbf2) = v1;                            // 0x00652c8c: sh $v1, 0xbf2($s0)
label_0x652c90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00652c90: ld $ra, 0x10($sp)
label_0x652c94:
    s0 = *(vec128_t*)(sp);                                      // 0x00652c94: lq $s0, 0($sp)
    return;                                                     // 0x00652c98: jr $ra
    sp = sp + 0x20;                                             // 0x00652c9c: addiu $sp, $sp, 0x20
}