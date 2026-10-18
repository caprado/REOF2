/** @category game/entity @status complete @author caprado */
void func_0055e930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0055e930: addiu $sp, $sp, -0x80
    v0 = a1 & 0xffff;                                           // 0x0055e934: andi $v0, $a1, 0xffff
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0055e938: sd $ra, 0x60($sp)
    v0 = v0 << 5;                                               // 0x0055e93c: sll $v0, $v0, 5
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0055e940: sq $s4, 0x50($sp)
    v1 = a0 + v0;                                               // 0x0055e944: addu $v1, $a0, $v0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0055e948: sq $s3, 0x40($sp)
    at = 0x31 << 16;                                            // 0x0055e94c: lui $at, 0x31
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0055e950: sq $s2, 0x30($sp)
    s4 = a0;                                                    // 0x0055e954: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055e958: sq $s1, 0x20($sp)
    s3 = a1;                                                    // 0x0055e95c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055e960: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055e964: swc1 $f20, 0($sp)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055e968: lbu $v0, 0x37ac($at)
    s2 = *(int32_t*)((a0) + 0x34);                              // 0x0055e96c: lw $s2, 0x34($a0)
    if (v0 == 0) goto label_0x55e988;                           // 0x0055e970: beqz $v0, 0x55e988
    s1 = v1 + 0x1e4;                                            // 0x0055e974: addiu $s1, $v1, 0x1e4
    v0 = 0x4000 << 16;                                          // 0x0055e978: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055e97c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055e980: nop 
    FPU_F12 = FPU_F12 * FPU_F0;                                 // 0x0055e984: mul.s $f12, $f12, $f0
label_0x55e988:
    FPU_F20 = *(float*)(s1);  // Load float                     // 0x0055e988: lwc1 $f20, 0($s1)
    func_0055e750();  // 55e750                                 // 0x0055e98c: jal 0x55e750
    a0 = s1;                                                    // 0x0055e990: move $a0, $s1
    s0 = (int64_t)v0 << 0x38;                                   // 0x0055e994: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0055e998: dsra32 $s0, $s0, 0x18
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x0055e99c: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x55eaa0;                           // 0x0055e9a0: bnez $v0, 0x55eaa0
    /* nop */                                                   // 0x0055e9a4: nop 
    v0 = s3 & 0xffff;                                           // 0x0055e9a8: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x55eaa0;                           // 0x0055e9ac: bnez $v0, 0x55eaa0
    /* nop */                                                   // 0x0055e9b0: nop 
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x0055e9b4: lwc1 $f12, 0($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055e9b8: mtc1 $zero, $f0
    /* nop */                                                   // 0x0055e9bc: nop 
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x0055e9c0: c.eq.s $f0, $f12
    if (FPU_cond) goto label_0x55ea94;                          // 0x0055e9c4: bc1t 0x55ea94
    /* nop */                                                   // 0x0055e9c8: nop 
    v0 = *(int32_t*)(s2);                                       // 0x0055e9cc: lw $v0, 0($s2)
    a0 = *(int32_t*)(v0);                                       // 0x0055e9d0: lw $a0, 0($v0)
    func_00192fb0();  // 192fb0                                 // 0x0055e9d4: jal 0x192fb0
    a1 = s3;                                                    // 0x0055e9d8: move $a1, $s3
    v0 = *(int32_t*)(s2);                                       // 0x0055e9dc: lw $v0, 0($s2)
    FPU_F13 = *(float*)((s1) + 4);  // Load float               // 0x0055e9e0: lwc1 $f13, 4($s1)
    FPU_F12 = FPU_F20;                                          // 0x0055e9e4: mov.s $f12, $f20
    a1 = *(int32_t*)((v0) + 4);                                 // 0x0055e9e8: lw $a1, 4($v0)
    func_00192370();  // 192370                                 // 0x0055e9ec: jal 0x192370
    a0 = sp + 0x70;                                             // 0x0055e9f0: addiu $a0, $sp, 0x70
    v0 = *(int32_t*)(s2);                                       // 0x0055e9f4: lw $v0, 0($s2)
    FPU_F12 = *(float*)((s1) + 8);  // Load float               // 0x0055e9f8: lwc1 $f12, 8($s1)
    FPU_F13 = *(float*)(s1);  // Load float                     // 0x0055e9fc: lwc1 $f13, 0($s1)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x0055ea00: lw $a1, 4($v0)
    func_00192370();  // 192370                                 // 0x0055ea04: jal 0x192370
    a0 = s4 + 0x4e4;                                            // 0x0055ea08: addiu $a0, $s4, 0x4e4
    FPU_F1 = *(float*)((s4) + 0x4e4);  // Load float            // 0x0055ea0c: lwc1 $f1, 0x4e4($s4)
    a1 = s3;                                                    // 0x0055ea10: move $a1, $s3
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x0055ea14: lwc1 $f0, 0x70($sp)
    a0 = s4;                                                    // 0x0055ea18: move $a0, $s4
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055ea1c: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x4e4) = FPU_F0;  // Store float           // 0x0055ea20: swc1 $f0, 0x4e4($s4)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x0055ea24: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((s4) + 0x4e8);  // Load float            // 0x0055ea28: lwc1 $f0, 0x4e8($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055ea2c: add.s $f0, $f0, $f1
    *(float*)((s4) + 0x4e8) = FPU_F0;  // Store float           // 0x0055ea30: swc1 $f0, 0x4e8($s4)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x0055ea34: lwc1 $f1, 0x78($sp)
    FPU_F0 = *(float*)((s4) + 0x4ec);  // Load float            // 0x0055ea38: lwc1 $f0, 0x4ec($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055ea3c: add.s $f0, $f0, $f1
    *(float*)((s4) + 0x4ec) = FPU_F0;  // Store float           // 0x0055ea40: swc1 $f0, 0x4ec($s4)
    v0 = *(int32_t*)(s2);                                       // 0x0055ea44: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0055ea48: lw $v0, 4($v0)
    FPU_F2 = *(float*)((v0) + 0x70);  // Load float             // 0x0055ea4c: lwc1 $f2, 0x70($v0)
    FPU_F1 = *(float*)((v0) + 0x74);  // Load float             // 0x0055ea50: lwc1 $f1, 0x74($v0)
    FPU_F0 = *(float*)((v0) + 0x78);  // Load float             // 0x0055ea54: lwc1 $f0, 0x78($v0)
    *(float*)((s4) + 0x508) = FPU_F2;  // Store float           // 0x0055ea58: swc1 $f2, 0x508($s4)
    *(float*)((s4) + 0x50c) = FPU_F1;  // Store float           // 0x0055ea5c: swc1 $f1, 0x50c($s4)
    *(float*)((s4) + 0x510) = FPU_F0;  // Store float           // 0x0055ea60: swc1 $f0, 0x510($s4)
    v0 = *(int32_t*)(s2);                                       // 0x0055ea64: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0055ea68: lw $v0, 4($v0)
    *(uint32_t*)((v0) + 0x70) = 0;                              // 0x0055ea6c: sw $zero, 0x70($v0)
    v0 = *(int32_t*)(s2);                                       // 0x0055ea70: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0055ea74: lw $v0, 4($v0)
    *(uint32_t*)((v0) + 0x74) = 0;                              // 0x0055ea78: sw $zero, 0x74($v0)
    v0 = *(int32_t*)(s2);                                       // 0x0055ea7c: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0055ea80: lw $v0, 4($v0)
    func_0055ec60();  // 55ec60                                 // 0x0055ea84: jal 0x55ec60
    *(uint32_t*)((v0) + 0x78) = 0;                              // 0x0055ea88: sw $zero, 0x78($v0)
    goto label_0x55eadc;                                        // 0x0055ea8c: b 0x55eadc
    v0 = s0;                                                    // 0x0055ea90: move $v0, $s0
label_0x55ea94:
    *(float*)((s4) + 0x508) = FPU_F0;  // Store float           // 0x0055ea94: swc1 $f0, 0x508($s4)
    *(float*)((s4) + 0x50c) = FPU_F0;  // Store float           // 0x0055ea98: swc1 $f0, 0x50c($s4)
    *(float*)((s4) + 0x510) = FPU_F0;  // Store float           // 0x0055ea9c: swc1 $f0, 0x510($s4)
label_0x55eaa0:
    v0 = *(int32_t*)(s2);                                       // 0x0055eaa0: lw $v0, 0($s2)
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x0055eaa4: lwc1 $f12, 0($s1)
    a0 = *(int32_t*)(v0);                                       // 0x0055eaa8: lw $a0, 0($v0)
    func_00192fb0();  // 192fb0                                 // 0x0055eaac: jal 0x192fb0
    a1 = s3;                                                    // 0x0055eab0: move $a1, $s3
    v0 = s3 & 0xffff;                                           // 0x0055eab4: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x55ead0;                           // 0x0055eab8: bnez $v0, 0x55ead0
    a0 = s4;                                                    // 0x0055eabc: move $a0, $s4
    a1 = *(int32_t*)(s2);                                       // 0x0055eac0: lw $a1, 0($s2)
    func_0055eea0();  // 55eea0                                 // 0x0055eac4: jal 0x55eea0
    a0 = s4;                                                    // 0x0055eac8: move $a0, $s4
    a0 = s4;                                                    // 0x0055eacc: move $a0, $s4
label_0x55ead0:
    func_0055ec60();  // 55ec60                                 // 0x0055ead0: jal 0x55ec60
    a1 = s3;                                                    // 0x0055ead4: move $a1, $s3
    v0 = s0;                                                    // 0x0055ead8: move $v0, $s0
label_0x55eadc:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055eadc: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055eae0: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0055eae4: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0055eae8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0055eaec: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055eaf0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055eaf4: lq $s0, 0x10($sp)
    return;                                                     // 0x0055eaf8: jr $ra
    sp = sp + 0x80;                                             // 0x0055eafc: addiu $sp, $sp, 0x80
}