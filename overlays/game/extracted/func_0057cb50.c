void func_0057cb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0057cb50: addiu $sp, $sp, -0x70
    v1 = 0x73 << 16;                                            // 0x0057cb54: lui $v1, 0x73
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0057cb58: sd $ra, 0x50($sp)
    v1 = 0x00734f20;  // v1 + 0x4f20                            // 0x0057cb5c: addiu $v1, $v1, 0x4f20
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0057cb60: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0057cb64: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057cb68: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x0057cb6c: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057cb70: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0057cb74: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057cb78: swc1 $f20, 0($sp)
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0057cb7c: lbu $a0, 3($a0)
    FPU_F21 = FPU_F12;                                          // 0x0057cb80: mov.s $f21, $f12
    a0 = a0 << 2;                                               // 0x0057cb84: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0057cb88: addu $v1, $v1, $a0
    a2 = *(int32_t*)(v1);                                       // 0x0057cb8c: lw $a2, 0($v1)
    if (a2 == 0) goto label_0x57cc30;                           // 0x0057cb90: beqz $a2, 0x57cc30
    FPU_F20 = FPU_F13;                                          // 0x0057cb94: mov.s $f20, $f13
    a0 = (int64_t)a1 << 0x30;                                   // 0x0057cb98: dsll32 $a0, $a1, 0x10
    s1 = 0;                                                     // 0x0057cb9c: move $s1, $zero
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057cba0: dsra32 $a0, $a0, 0x10
    v1 = a0 << 1;                                               // 0x0057cba4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0057cba8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0057cbac: sll $v1, $v1, 2
    a0 = a2 + v1;                                               // 0x0057cbb0: addu $a0, $a2, $v1
    v1 = *(int8_t*)(a0);                                        // 0x0057cbb4: lb $v1, 0($a0)
    v1 = v1 << 2;                                               // 0x0057cbb8: sll $v1, $v1, 2
    v1 = v1 + s2;                                               // 0x0057cbbc: addu $v1, $v1, $s2
    s0 = *(int32_t*)((v1) + 0x514);                             // 0x0057cbc0: lw $s0, 0x514($v1)
    *(uint16_t*)((s2) + 0x520) = a1;                            // 0x0057cbc4: sh $a1, 0x520($s2)
    v1 = *(int16_t*)((a0) + 8);                                 // 0x0057cbc8: lh $v1, 8($a0)
    *(uint32_t*)((sp) + 0x68) = v1;                             // 0x0057cbcc: sw $v1, 0x68($sp)
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x0057cbd0: lh $v1, 0xa($a0)
    goto label_0x57cc20;                                        // 0x0057cbd4: b 0x57cc20
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x0057cbd8: sw $v1, 0x6c($sp)
label_0x57cbdc:
    if (at == 0) goto label_0x57cbf0;                           // 0x0057cbdc: beqz $at, 0x57cbf0
    v0 = s1 << 2;                                               // 0x0057cbe0: sll $v0, $s1, 2
    v0 = v0 + sp;                                               // 0x0057cbe4: addu $v0, $v0, $sp
    goto label_0x57cbf4;                                        // 0x0057cbe8: b 0x57cbf4
    s3 = *(int32_t*)((v0) + 0x68);                              // 0x0057cbec: lw $s3, 0x68($v0)
label_0x57cbf0:
    s3 = *(int32_t*)((sp) + 0x68);                              // 0x0057cbf0: lw $s3, 0x68($sp)
label_0x57cbf4:
    a3 = s1 & 0xffff;                                           // 0x0057cbf4: andi $a3, $s1, 0xffff
    a0 = s2;                                                    // 0x0057cbf8: move $a0, $s2
    a1 = s0;                                                    // 0x0057cbfc: move $a1, $s0
    a2 = s3;                                                    // 0x0057cc00: move $a2, $s3
    FPU_F12 = FPU_F21;                                          // 0x0057cc04: mov.s $f12, $f21
    func_0055e190();  // 55e190                                 // 0x0057cc08: jal 0x55e190
    FPU_F13 = FPU_F20;                                          // 0x0057cc0c: mov.s $f13, $f20
    v1 = s1 << 5;                                               // 0x0057cc10: sll $v1, $s1, 5
    v1 = s2 + v1;                                               // 0x0057cc14: addu $v1, $s2, $v1
    s1 = s1 + 1;                                                // 0x0057cc18: addiu $s1, $s1, 1
    *(uint16_t*)((v1) + 0x1f2) = s3;                            // 0x0057cc1c: sh $s3, 0x1f2($v1)
label_0x57cc20:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x0057cc20: lbu $v1, 1($s0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x0057cc24: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x57cbdc;                           // 0x0057cc28: bnez $v1, 0x57cbdc
    at = (s1 < 2) ? 1 : 0;                                      // 0x0057cc2c: slti $at, $s1, 2
label_0x57cc30:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057cc30: ld $ra, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0057cc34: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0057cc38: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057cc3c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0057cc40: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057cc44: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057cc48: lq $s0, 0x10($sp)
    return;                                                     // 0x0057cc4c: jr $ra
    sp = sp + 0x70;                                             // 0x0057cc50: addiu $sp, $sp, 0x70
}