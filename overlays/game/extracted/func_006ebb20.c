void func_006ebb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ebb20: addiu $sp, $sp, -0xa0
    a2 = 0;                                                     // 0x006ebb24: move $a2, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ebb28: sd $ra, 0x40($sp)
    a3 = sp + 0x9f;                                             // 0x006ebb2c: addiu $a3, $sp, 0x9f
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ebb30: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ebb34: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ebb38: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ebb3c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ebb40: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006ebb44: sq $s0, 0($sp)
    a1 = s2 + 0xc;                                              // 0x006ebb48: addiu $a1, $s2, 0xc
    a0 = sp + 0x90;                                             // 0x006ebb4c: addiu $a0, $sp, 0x90
    func_006f0260();  // 6f0260                                 // 0x006ebb50: jal 0x6f0260
    *(uint8_t*)((sp) + 0x9f) = 0;                               // 0x006ebb54: sb $zero, 0x9f($sp)
    a2 = *(int8_t*)((sp) + 0x9f);                               // 0x006ebb58: lb $a2, 0x9f($sp)
    a1 = v0;                                                    // 0x006ebb5c: move $a1, $v0
    a0 = sp + 0x50;                                             // 0x006ebb60: addiu $a0, $sp, 0x50
    a3 = 4;                                                     // 0x006ebb64: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006ebb68: jal 0x6f00c0
    t0 = sp + 0x9f;                                             // 0x006ebb6c: addiu $t0, $sp, 0x9f
    v0 = *(int32_t*)((sp) + 0x90);                              // 0x006ebb70: lw $v0, 0x90($sp)
    s1 = sp + 0x94;                                             // 0x006ebb74: addiu $s1, $sp, 0x94
    s0 = sp + 0x98;                                             // 0x006ebb78: addiu $s0, $sp, 0x98
    a0 = s3;                                                    // 0x006ebb7c: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006ebb80: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006ebb84: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006ebb88: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006ebb8c: lw $v0, 0($s0)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006ebb90: sw $v0, 0x18($s3)
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006ebb94: lw $v0, 0x50($sp)
    *(uint8_t*)((s3) + 0x20) = v0;                              // 0x006ebb98: sb $v0, 0x20($s3)
    v0 = *(int16_t*)((s2) + 8);                                 // 0x006ebb9c: lh $v0, 8($s2)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006ebba0: sw $v0, 0xc($s3)
    v0 = *(int16_t*)((s2) + 0xa);                               // 0x006ebba4: lh $v0, 0xa($s2)
    *(uint16_t*)((s3) + 0x1c) = v0;                             // 0x006ebba8: sh $v0, 0x1c($s3)
    v0 = *(uint8_t*)((s2) + 0x14);                              // 0x006ebbac: lbu $v0, 0x14($s2)
    *(uint8_t*)((s3) + 0x43) = v0;                              // 0x006ebbb0: sb $v0, 0x43($s3)
    v0 = *(uint8_t*)((s2) + 0x15);                              // 0x006ebbb4: lbu $v0, 0x15($s2)
    func_006efe00();  // 6efe00                                 // 0x006ebbb8: jal 0x6efe00
    *(uint8_t*)((s3) + 0x45) = v0;                              // 0x006ebbbc: sb $v0, 0x45($s3)
    if (v0 != 0) goto label_0x6ebbd0;                           // 0x006ebbc0: bnez $v0, 0x6ebbd0
    /* nop */                                                   // 0x006ebbc4: nop 
    goto label_0x6ebc58;                                        // 0x006ebbc8: b 0x6ebc58
    v0 = 0;                                                     // 0x006ebbcc: move $v0, $zero
label_0x6ebbd0:
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x006ebbd0: lwc1 $f0, 0x90($sp)
    a2 = 0;                                                     // 0x006ebbd4: move $a2, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ebbd8: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006ebbdc: swc1 $f0, 0x38($v0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006ebbe0: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ebbe4: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006ebbe8: swc1 $f0, 0x3c($v0)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006ebbec: lwc1 $f0, 0($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ebbf0: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006ebbf4: swc1 $f0, 0x40($v0)
    v1 = *(int16_t*)((s2) + 8);                                 // 0x006ebbf8: lh $v1, 8($s2)
    *(uint16_t*)((v0) + 0x92) = v1;                             // 0x006ebbfc: sh $v1, 0x92($v0)
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x006ebc00: lh $v1, 0xa($s2)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006ebc04: sh $v1, 0x540($v0)
label_0x6ebc08:
    a0 = a2 & 0xffff;                                           // 0x006ebc08: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006ebc0c: addiu $v1, $a2, 1
    a2 = v1 & 0xffff;                                           // 0x006ebc10: andi $a2, $v1, 0xffff
    v1 = s2 + a0;                                               // 0x006ebc14: addu $v1, $s2, $a0
    a1 = *(uint8_t*)(v1);                                       // 0x006ebc18: lbu $a1, 0($v1)
    a0 = v0 + a0;                                               // 0x006ebc1c: addu $a0, $v0, $a0
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x006ebc20: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x6ebc08;                           // 0x006ebc24: bnez $v1, 0x6ebc08
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006ebc28: sb $a1, 8($a0)
    a2 = 0;                                                     // 0x006ebc2c: move $a2, $zero
label_0x6ebc30:
    a0 = a2 & 0xffff;                                           // 0x006ebc30: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006ebc34: addiu $v1, $a2, 1
    a0 = a0 << 1;                                               // 0x006ebc38: sll $a0, $a0, 1
    a2 = v1 & 0xffff;                                           // 0x006ebc3c: andi $a2, $v1, 0xffff
    v1 = s2 + a0;                                               // 0x006ebc40: addu $v1, $s2, $a0
    a1 = *(int16_t*)((v1) + 4);                                 // 0x006ebc44: lh $a1, 4($v1)
    a0 = v0 + a0;                                               // 0x006ebc48: addu $a0, $v0, $a0
    v1 = (a2 < 2) ? 1 : 0;                                      // 0x006ebc4c: slti $v1, $a2, 2
    if (v1 != 0) goto label_0x6ebc30;                           // 0x006ebc50: bnez $v1, 0x6ebc30
    *(uint16_t*)((a0) + 0xc) = a1;                              // 0x006ebc54: sh $a1, 0xc($a0)
label_0x6ebc58:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ebc58: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ebc5c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ebc60: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ebc64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ebc68: lq $s0, 0($sp)
    return;                                                     // 0x006ebc6c: jr $ra
    sp = sp + 0xa0;                                             // 0x006ebc70: addiu $sp, $sp, 0xa0
}